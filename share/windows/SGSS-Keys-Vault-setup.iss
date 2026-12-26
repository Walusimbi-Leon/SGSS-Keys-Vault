; Inno Setup script for SGSS Keys Vault
#define MyAppName "SGSS Keys Vault"
#define MyAppExeName "KeePassXC.exe"
#define MyAppPublisher "SGSS"
#define MyAppURL "https://github.com/English-Hub1/SGSS-Keys-Vault"
#define MyAppDonateURL "https://donate-to-sgss.pages.dev/"
#ifndef MyAppVersion
  #define MyAppVersion "2.8.0"
#endif
#ifndef AppFilesDir
  #define AppFilesDir "..\..\dist"
#endif

[Setup]
AppId={{8DF6E031-2F22-4AD9-A49C-26FFC458158B}
AppName={#MyAppName}
AppVersion={#MyAppVersion}
AppVerName={#MyAppName} {#MyAppVersion}
AppPublisher={#MyAppPublisher}
AppPublisherURL={#MyAppURL}
AppSupportURL={#MyAppDonateURL}
AppUpdatesURL={#MyAppURL}/releases
DefaultDirName={autopf}\{#MyAppName}
DefaultGroupName={#MyAppName}
AllowNoIcons=yes
LicenseFile=..\..\LICENSE.GPL-2
OutputDir=..\..\Output
OutputBaseFilename=SGSS-Keys-Vault-Setup
SetupIconFile=keepassxc.ico
Compression=lzma2/max
SolidCompression=yes
WizardStyle=modern
ArchitecturesAllowed=x64compatible
ArchitecturesInstallIn64BitMode=x64compatible
UninstallDisplayIcon={app}\{#MyAppExeName}
ChangesAssociations=yes
PrivilegesRequiredOverridesAllowed=dialog

[Languages]
Name: "english"; MessagesFile: "compiler:Default.isl"

[Tasks]
Name: "desktopicon"; Description: "{cm:CreateDesktopIcon}"; GroupDescription: "{cm:AdditionalIcons}"; Flags: unchecked
Name: "associate_kdbx"; Description: "Associate .kdbx database files with {#MyAppName}"; GroupDescription: "File Associations:"

[Files]
Source: "{#AppFilesDir}\*"; DestDir: "{app}"; Flags: ignoreversion recursesubdirs createallsubdirs

[Icons]
Name: "{group}\{#MyAppName}"; Filename: "{app}\{#MyAppExeName}"; IconFilename: "{app}\{#MyAppExeName}"
Name: "{group}\Uninstall {#MyAppName}"; Filename: "{uninstallexe}"
Name: "{autodesktop}\{#MyAppName}"; Filename: "{app}\{#MyAppExeName}"; Tasks: desktopicon; IconFilename: "{app}\{#MyAppExeName}"

[Registry]
Root: HKA; Subkey: "Software\Classes\.kdbx\OpenWithProgids"; ValueType: string; ValueName: "SGSSKeysVault.kdbx"; ValueData: ""; Flags: uninsdeletevalue; Tasks: associate_kdbx
Root: HKA; Subkey: "Software\Classes\SGSSKeysVault.kdbx"; ValueType: string; ValueName: ""; ValueData: "SGSS Keys Vault Database"; Flags: uninsdeletekey; Tasks: associate_kdbx
Root: HKA; Subkey: "Software\Classes\SGSSKeysVault.kdbx\DefaultIcon"; ValueType: string; ValueName: ""; ValueData: "{app}\{#MyAppExeName},1"; Tasks: associate_kdbx
Root: HKA; Subkey: "Software\Classes\SGSSKeysVault.kdbx\shell\open\command"; ValueType: string; ValueName: ""; ValueData: """{app}\{#MyAppExeName}"" ""%1"""; Tasks: associate_kdbx

[Run]
Filename: "{app}\{#MyAppExeName}"; Description: "{cm:LaunchProgram,{#StringChange(MyAppName, '&', '&&')}}"; Flags: nowait postinstall skipifsilent
