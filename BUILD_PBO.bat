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

if not exist "%OUTPUT_DIR%" mkdir "%OUTPUT_DIR%"

echo Building Casper PBO...
"%ADDON_BUILDER%" "%SOURCE_DIR%" "%OUTPUT_DIR%" -prefix=Casper

if errorlevel 1 (
    echo ERROR: AddonBuilder reported a build failure.
    exit /b 5
)

echo.
echo Build command completed. Check the output directory:
echo %OUTPUT_DIR%
endlocal
