#include "cs_runner.h"
#include <windows.h>

void RunCSharpScript(const std::string& ps1Path, const std::string& csharpscript) {

    std::string command =
        "powershell.exe -NoProfile -ExecutionPolicy Bypass "
        "-File \"" + ps1Path + "\" \"" + csharpscript + "\"";

    STARTUPINFOA si = { sizeof(si) };
    PROCESS_INFORMATION pi;

    if (CreateProcessA(
        NULL,
        command.data(),
        NULL,
        NULL,
        FALSE,
        0,
        NULL,
        NULL,
        &si,
        &pi))
    {
        WaitForSingleObject(pi.hProcess, INFINITE);

        CloseHandle(pi.hProcess);
        CloseHandle(pi.hThread);
    }
}
