//  THE LOGIC -- Decides which extension goes here
#include <windows.h>
#include <string.h>
#include <stdio.h>
#include "organizer.h"

void move_file_to_folder(char *source_folder, char *fileName, char *target_folder)
{
    char source[MAX_PATH];
    char destination[MAX_PATH];
    // 1. Check/create folder
    // If there is no destination folder present, create one
    DWORD attribs = GetFileAttributes(target_folder);
    if (attribs == INVALID_FILE_ATTRIBUTES)
    {

        if (CreateDirectory(target_folder, NULL))
        {
            printf("Folder created: %s\n", target_folder);
        }
        else
        {
            printf("Failed to create folder: %s\n", target_folder);
        }
    }
    // Create Source & Destination path
    snprintf(source, MAX_PATH, "%s\\%s", source_folder, fileName);
    snprintf(destination, MAX_PATH, "%s\\%s", target_folder, fileName);

    // MoveFile() and print success/failure
    if (MoveFile(source, destination))
    {
        printf("File: %s moved successfully\n", fileName);
    }
    else
    {
        printf("File transfer failed...\n");
    }
}