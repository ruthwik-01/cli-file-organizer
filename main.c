#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>
#include "organizer.h"

int main(int argc, char *argv[])
{
    // SAFETY CHECK
    // Did user provide all the arguments
    if (argc < 2)
    {
        printf("Usage: organizer.exe <folder_path>\n");
        return 1; // Exit the program with error
    }
    printf("Organizing the folder: %s\n", argv[1]);

    // 1. It should the read the folder. In our case the downloads folder
    WIN32_FIND_DATA findFileData;
    HANDLE hFind;
    char searchPath[MAX_PATH];
    char destFolder[MAX_PATH];
    char *userProfile = getenv("USERPROFILE");

    if (userProfile == NULL)
    {
        printf("Error: Could not find user profile.\n");
        return 1;
    }

    // The path where we want to scan an entire folder
    snprintf(searchPath, MAX_PATH, "%s\\*", argv[1]);

    // FindFirstFile -> Searches the entire folder
    // hFind = FindFirstFile("C:\\Users\\ruthw\\Downloads\\*", &findFileData);
    hFind = FindFirstFile(searchPath, &findFileData);
    if (hFind == INVALID_HANDLE_VALUE)
    {
        printf("Error opening directory\n");
        return 1;
    }
    do
    {

        // 2. It should check the extensions -> .pdf, .jpg
        char *ext = strrchr(findFileData.cFileName, '.');
        if (ext != NULL)
        {
            if (stricmp(ext, ".pdf") == 0)
            {

                snprintf(destFolder, MAX_PATH, "%s\\Documents\\PDFs", userProfile);

                move_file_to_folder(argv[1], findFileData.cFileName, destFolder);
            }
            else if (stricmp(ext, ".docx") == 0)
            {

                snprintf(destFolder, MAX_PATH, "%s\\Documents\\Word", userProfile);
                move_file_to_folder(argv[1], findFileData.cFileName, destFolder);
            }

            else if (stricmp(ext, ".jpg") == 0 || stricmp(ext, ".png") == 0)
            {

                snprintf(destFolder, MAX_PATH, "%s\\Pictures\\Images", userProfile);
                move_file_to_folder(argv[1], findFileData.cFileName, destFolder);
            }
            else if (stricmp(ext, ".mp3") == 0 || stricmp(ext, ".wav") == 0)
            {
                snprintf(destFolder, MAX_PATH, "%s\\Music", userProfile);
                move_file_to_folder(argv[1], findFileData.cFileName, destFolder);
            }
            else if (stricmp(ext, ".mp4") == 0 || stricmp(ext, ".mov") == 0)
            {
                snprintf(destFolder, MAX_PATH, "%s\\Videos", userProfile);
                move_file_to_folder(argv[1], findFileData.cFileName, destFolder);
            }
        }

        // FindNextFile() -> Gets the next file
    } while (FindNextFile(hFind, &findFileData));
    // FindClose() -> Closes the search handle
    FindClose(hFind);

    return 0;
}