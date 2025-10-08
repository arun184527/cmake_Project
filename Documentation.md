Static architecture of the project:
MyProject
--> src
--> include
-->CMakeLists.txt

Build directory is created with below command:
 D:/Git_projects/Myproject # cmake -S . -B build -G "MinGW Makefiles" - this command will create build folder and generation support.

 Compiling all the .c files in this project:
D:/Git_projects/Myproject # cmake --build build


Errors observed during the compilation:
First error 
D:/Git_projects/Myproject #  cmake --build build
[  9%] Building C object CMakeFiles/main.dir/src/advanced1.c.obj
[ 18%] Building C object CMakeFiles/main.dir/src/advanced2.c.obj
[ 27%] Building C object CMakeFiles/main.dir/src/division.c.obj
[ 36%] Building C object CMakeFiles/main.dir/src/loganithm.c.obj
D:\Git_projects\Myproject\src\loganithm.c:2:10: fatal error: ../include/logarithm.h: No such file or directory
    2 | #include "../include/logarithm.h"
      |          ^~~~~~~~~~~~~~~~~~~~~~~~
compilation terminated.

in above error - D:\Git_projects\Myproject\src\loganithm.c:2:10 this indicates the error is at line number 2 of loganithm.c .c file

D:/Git_projects/Myproject #  cmake --build build
[  9%] Building C object CMakeFiles/main.dir/src/loganithm.c.obj
[ 18%] Building C object CMakeFiles/main.dir/src/multiplication.c.obj
[ 27%] Building C object CMakeFiles/main.dir/src/power.c.obj
[ 36%] Building C object CMakeFiles/main.dir/src/subtraction.c.obj
[ 45%] Building C object CMakeFiles/main.dir/src/trigonometry.c.obj
[ 54%] Linking C executable main.exe
[100%] Built target main
 Now 100% built

 After that add getchar(); in main.c 

 Output
Add: 8
Subtract: 2
Multiply: 15
Divide: 1
Power: 8
Factorial: 120
Modulo: 1
GCD: 6
LCM: 36
Sin(0.5): 0.48
Cos(0.5): 0.88
Tan(0.5): 0.55
Log10(100): 2.00
Ln(2.71828): 1.00


After Changeing the values again if you want to execute the you face this problem.


D:/Git_projects/Myproject $ cmake --build build
[  9%] Linking C executable main.exe
D:/Tools/w64devkit/bin/ld.exe: cannot open output file main.exe: Permission denied
collect2.exe: error: ld returned 1 exit status
make[2]: *** [CMakeFiles\main.dir\build.make:255: main.exe] Error 1
make[1]: *** [CMakeFiles\Makefile2:86: CMakeFiles/main.dir/all] Error 2
make: *** [Makefile:90: all] Error 2

then here is the soultion. 

PS C:\WINDOWS\System32> tasklist | findstr main.exe
main.exe                     11964 Console                   14      1,536 K
PS C:\WINDOWS\System32> taskkill /F /IM main.exe
SUCCESS: The process "main.exe" with PID 11964 has been terminated.

After this again go to w64devkit

D:/Git_projects/Myproject $ cd D:/Git_projects/Myproject
D:/Git_projects/Myproject $ cmake -S . -B build -G "MinGW Makefiles"
-- Configuring done (0.0s)
-- Generating done (0.0s)
-- Build files have been written to: D:/Git_projects/Myproject/build
D:/Git_projects/Myproject $ cmake --build build
[  9%] Linking C executable main.exe
[100%] Built target main


