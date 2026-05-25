# Introduction
DotnetRuntime it's not a real Dotnet runtime or a recreation, it's a wrapper to execute C# programs or script without install dotnet using a hidden function inside the PS code.

That allows you to execute any C# script in much Windows PCs without problems, included Windows 10, 11 and some previous versions.

# Building from source code
MSVC dynamic:
```msvc
cl /LD cs_runner.cpp /Fe:cs_runner.dll
```

MSVC static:
```msvc
cl /c cs_runner.cpp
lib cs_runner.obj /OUT:cs_runner_static.lib
```


MinGW DLL:
```cmd
g++ -shared cs_runner.cpp -o cs_runner.dll
```

MinGW dynamic:
```cmd
g++ -shared cs_runner.cpp -o cs_runner.dll -Wl,--out-implib,libcs_runner.dll.a
```

MinGW static:
```cmd
g++ -c cs_runner.cpp
ar rcs libcs_runner.a cs_runner.o
```

# License
This library it's under the BSL 1.0 (Boost) license, that allows you to distribute any app without keeping the license in the binaries, only in the source code distributions.
