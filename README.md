# Fujifilm X-H2S — Full Firmware Reverse Engineering & Decompilation

Reverse engineering, unpacking, and **Ghidra 12.2 C decompilation (2 functions)** for the **Fujifilm X-H2S** (Unknown, Type 6) — powered by **[open-camera-firmware](https://github.com/iampaulc/open-camera-firmware)** (`open-camera-firmware.mjs`).

> **No proprietary firmware binaries are hosted in this repository.** Bring your own official `.DAT` update file.

## Highlights

- **Support Status**: **READ-ONLY (XP5 Signed Setup Envelope)**
- **Firmware Tested**: `FWUP0027.DAT` (v7.49, 110.30 MB)
- **SHA-256**: `098270b2675b877a6f1c87e01398523598551677e7d1ba0c9cb7dbd67553fc67`
- **Ghidra 12.2 Decompilation**: **2 functions** exported across 2 executable code stream(s).

---

## Repository Structure

| Path | Description |
| :--- | :--- |
| `decompiled/` | Ghidra 12.2 C decompilation (2 compressed `.c.gz` stream(s)) |
| `README.md` | Firmware summary, stream map, and quick usage |

## Executable Code Streams

| Stream | DAT Offset | Arch | Base Address | Entry Point | Functions | Decompiled C |
| :--- | :---: | :---: | :---: | :---: | :---: | :--- |
| `stream_00_0x300274.bin` | `0x300274` | 64-bit | `0x1421000` | `0x18017fc` | 1 | `decompiled/stream_00_0x300274.c.gz` |
| `stream_01_0x840274.bin` | `0x840274` | 64-bit | `0x2cca000` | `0x2d0efa4` | 1 | `decompiled/stream_01_0x840274.c.gz` |
---

## Quick Usage

```bash
node open-camera-firmware.mjs info FWUP0027.DAT
node open-camera-firmware.mjs unpack FWUP0027.DAT unpacked/
```
