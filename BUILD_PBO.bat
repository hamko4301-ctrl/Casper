@echo off
setlocal

if "%~1"=="" (
    echo Usage:
    echo   BUILD_PBO.bat "FULL_PATH_TO_AddonBuilder.exe" "OUTPUT_DIRECTORY"
    exit /b 2
)

if "%~2"=="" (
    echo ERROR: output directory was not supplied.
    echo Usage:
    echo   BUILD_PBO.bat "FULL_PATH_TO_AddonBuilder.exe" "OUTPUT_DIRECTORY"
    exit /b 2
)

set "ADDON_BUILDER=%~1"
set "OUTPUT_DIR=%~2"
set "SOURCE_DIR=%~dp0Casper"

if not exist "%ADDON_BUILDER%" (
    echo ERROR: AddonBuilder.exe was not found:
    echo %ADDON_BUILDER%
    exit /b 3
)

if not exist "%SOURCE_DIR%\config.cpp" (
    echo ERROR: addon source folder is missing config.cpp:
    echo %SOURCE_DIR%
    exit /b 4
)

rem Verify every asset referenced by config.cpp before starting AddonBuilder.
for %%F in (
    "Model\200.p3d"
    "Model\400.p3d"
    "Model\600.p3d"
    "Model\800.p3d"
    "Model\1000.p3d"
    "textures\Case_mini_BaseColor.200.paa"
    "textures\Case_mini_BaseColor.400.paa"
    "textures\Case_mini_BaseColor.600.paa"
    "textures\Case_mini_BaseColor.800.paa"
    "textures\Case_mini_BaseColor.1000.paa"
    "textures\case_mini_BaseColor.200.rvmat"
    "textures\case_mini_BaseColor.400.rvmat"
    "textures\case_mini_BaseColor.600.rvmat"
    "textures\case_mini_BaseColor.800.rvmat"
    "textures\case_mini_BaseColor.1000.rvmat"
    "scripts\4_World\Casper\CasperContainers.c"
) do (
    if not exist "%SOURCE_DIR%\%%~F" (
        echo ERROR: required addon file is missing:
        echo %SOURCE_DIR%\%%~F
        exit /b 6
    )
)

if not exist "%OUTPUT_DIR%" mkdir "%OUTPUT_DIR%"

echo Building Casper PBO...
"%ADDON_BUILDER%" "%SOURCE_DIR%" "%OUTPUT_DIR%" -prefix=Casper

if errorlevel 1 (
    echo ERROR: AddonBuilder reported a build failure.
    exit /b 5
)

echo.
echo Build command completed. Verify the PBO contents and test in DayZ.
echo Output directory: %OUTPUT_DIR%
endlocal
