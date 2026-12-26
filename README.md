<p align="center">
  <img src="share/sgss-keys-vault-icon.png" alt="SGSS Keys Vault Icon" width="128" height="128" />
</p>

<h1 align="center">SGSS Keys Vault</h1>

<p align="center">
  A free, secure, offline, cross-platform open-source password manager and encrypted keys vault for Windows (`.kdbx` compatible).
</p>

<p align="center">
  <a href="https://github.com/Walusimbi-Leon/SGSS-Keys-Vault/releases/latest"><strong>Download Latest Windows Installer (.exe)</strong></a> ·
  <a href="https://donate-to-sgss.pages.dev/"><strong>Donate / Support SGSS</strong></a> ·
  <a href="https://discord.gg/sRdgEJmDwp"><strong>Discord Community</strong></a>
</p>

---

## Overview

**SGSS Keys Vault** stores all your passwords, passkeys, API tokens, SSH keys, TOTP secrets, and secure notes inside an encrypted database file locked with industry-standard cryptography. Your vault stays completely offline on your own device with zero telemetry, zero ads, and full compatibility with standard `.kdbx` databases (KDBX 3.1 and KDBX 4).

- **Unique Installer ID / Upgrade GUID:** `{8DF6E031-2F22-4AD9-A49C-26FFC458158B}`
- **Platform:** Windows x64 (`SGSS-Keys-Vault-Version-*.exe` installer)
- **License:** GNU General Public License v2 or v3 (GPL-2.0 / GPL-3.0)

---

## Key Features

### Strong Encryption & Security
- **Authenticated Encryption:** Protects databases with AES-256, Twofish, or ChaCha20 ciphers and Argon2d / Argon2id / AES-KDF key derivation.
- **Composite Master Keys:** Combine a master password, key file, and/or hardware security key for layered protection.
- **Quick Unlock:** Unlock quickly using Windows Hello while keeping your database encrypted on disk.
- **Memory & Screen Protection:** Clears sensitive data from RAM and clipboard automatically, blocks screenshots on Windows when enabled, and locks automatically on idle, minimize, or system lock.

### Password & Secret Management
- **Organize Everything:** Group entries with folders, tags, custom icons, colors, expiry dates, and file attachments.
- **Built-In Password & Passphrase Generator:** Create strong random passwords or memorable diceware passphrases with live entropy estimation.
- **Integrated TOTP (2FA):** Generate 2-step verification codes right inside each entry and view QR codes when needed.
- **Health Reports & Breach Checks:** Audit weak, reused, expired, and excluded passwords, plus optional Have I Been Pwned checks.
- **Entry History:** Keep track of previous passwords and edits with full undo/restore capability.

### Productivity & Integrations
- **Auto-Type:** Automatically type usernames, passwords, and custom key sequences into desktop applications and login windows.
- **Browser Integration & Passkeys:** Connect with companion browser extensions for seamless autofill and passkey support.
- **SSH Agent Integration:** Automatically load and remove stored SSH keys with OpenSSH / Pageant agents while your vault is unlocked.
- **Import & Export:** Import from CSV, KeePass 1/2, Bitwarden, 1Password, and other managers; export to CSV, HTML, or XML.
- **Command-Line Utility:** Includes CLI tools for scripting, inspecting, merging, and managing encrypted vaults.

---

## Download & Installation

1. Open the [Releases page](https://github.com/Walusimbi-Leon/SGSS-Keys-Vault/releases/latest).
2. Download the latest **`SGSS-Keys-Vault-Version-*.exe`** installer.
3. Run the installer and follow the setup wizard. You can optionally create a desktop shortcut and associate `.kdbx` vault files with **SGSS Keys Vault**.

> **Note on Windows SmartScreen:** Release binaries are signed with SGSS's permanent self-signed code-signing certificate (valid until May 2054). Because it is self-signed rather than issued by a commercial CA, Windows SmartScreen may display an "Unknown Publisher" prompt on first launch—click **More info → Run anyway** to continue.

---

## Building from Source & Automated Releases

### Automated Windows Release Workflow

This repository contains a single manual GitHub Actions workflow (`.github/workflows/build-release-exe.yml`) that:

1. Installs prebuilt MSYS2 MinGW64 dependencies (Qt 6, Botan, OpenSSL, minizip, qrencode, zlib, readline, CMake, Ninja).
2. Compiles **SGSS Keys Vault** in Release mode and deploys all required Qt and runtime DLLs.
3. Decodes the permanent self-signed PKCS#12 code-signing certificate (valid until May 2054) stored in encrypted GitHub Actions secrets:
   - `SIGNING_CERT_PFX_BASE64`
   - `SIGNING_CERT_PASSWORD`
4. Signs the application binary and the Inno Setup 6 Windows installer (`.exe`) with `signtool`.
5. Publishes **`SGSS-Keys-Vault-Version-YYYY.M.D.exe`** as a GitHub Release.

### Building Locally (Windows / MSYS2 MinGW64)

```bash
cmake -S . -B build -G Ninja -DCMAKE_BUILD_TYPE=Release \
  -DWITH_TESTS=OFF -DKPXC_FEATURE_UPDATES=OFF -DKPXC_FEATURE_DOCS=OFF \
  -DKPXC_FEATURE_FDOSECRETS=OFF
cmake --build build --parallel
```

---

## Connect & Support SGSS

If you find **SGSS Keys Vault** useful, consider supporting development and connecting with us:

- **Donate / Support Developer:** https://donate-to-sgss.pages.dev/
- **Amazon Author Page:** https://www.amazon.com/author/walusimbileon
- **GitHub:** https://www.github.com/Walusimbi-Leon
- **LinkedIn:** https://www.linkedin.com/in/walusimbileon
- **SGSS on LinkedIn:** https://www.linkedin.com/company/sgss-org
- **Join the community on Discord:** https://discord.gg/sRdgEJmDwp
- **Email:** walusimbileon2@gmail.com

---

## License

**SGSS Keys Vault** is free and open-source software licensed under the **GNU General Public License v2 or v3**. See [COPYING](COPYING), [LICENSE.GPL-2](LICENSE.GPL-2), and [LICENSE.GPL-3](LICENSE.GPL-3) for full details.
