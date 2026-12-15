@echo off
rem Build the recovered-layout menu preview.
rem
rem Compiles the preview against imgui 1.90 WIP (18995) -- the revision the
rem payload names in its own version string -- with the MSVC 14.44 toolset the
rem payload was built with. Output is menu-preview.exe next to this script.
rem
rem   cmd /c build.cmd
rem
rem Requires menu_data.h, which `python tools/gen_menu_data.py` generates from
rem analysis/ui-pages.csv and analysis/ui-widgets.csv.

setlocal

set "VCVARS=C:\Program Files (x86)\Microsoft Visual Studio\2022\BuildTools\VC\Auxiliary\Build\vcvars64.bat"
if not exist "%VCVARS%" (
  echo missing vcvars64.bat at "%VCVARS%" 1>&2
  exit /b 1
)
call "%VCVARS%" >nul || exit /b 1

set "HERE=%~dp0"
set "IMGUI=%~dp0..\..\..\..\kirkware\source\third_party\imgui-1.90-wip-18995"

if not exist "%IMGUI%\imgui.h" (
  echo missing imgui tree at "%IMGUI%" 1>&2
  exit /b 1
)
if not exist "%HERE%menu_data.h" (
  echo missing menu_data.h -- run: python tools\gen_menu_data.py 1>&2
  exit /b 1
)

pushd "%HERE%"
cl /nologo /std:c++17 /EHsc /O2 /W4 /WX /MD ^
   /I"%IMGUI%" /I"%IMGUI%\backends" ^
   main.cpp ^
   "%IMGUI%\imgui.cpp" ^
   "%IMGUI%\imgui_draw.cpp" ^
   "%IMGUI%\imgui_tables.cpp" ^
   "%IMGUI%\imgui_widgets.cpp" ^
   "%IMGUI%\backends\imgui_impl_win32.cpp" ^
   "%IMGUI%\backends\imgui_impl_dx9.cpp" ^
   /link /SUBSYSTEM:WINDOWS /OUT:menu-preview.exe d3d9.lib
set "STATUS=%ERRORLEVEL%"
popd

exit /b %STATUS%
