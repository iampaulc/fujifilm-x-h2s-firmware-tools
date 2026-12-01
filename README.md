# fujifilm-x-h2s-firmware-tools

Reverse-engineering & Ghidra 12.2 decompilation artifacts for **Fujifilm X-H2S** (`FWUP0027.DAT`, v7.49).

> Part of the **[open-camera-firmware](https://github.com/iampaulc/open-camera-firmware)** project.
> **No proprietary firmware binaries are hosted in this repository.**

## Firmware Summary

| Field | Value |
| :--- | :--- |
| **Camera Model** | Fujifilm **X-H2S** |
| **Processor** | Unknown |
| **Firmware File** | `FWUP0027.DAT` (v7.49, 110.30 MB) |
| **Container Type** | Type 6 |
| **Support Status** | **READ-ONLY (XP5 Signed Setup Envelope)** |
| **SHA-256** | `098270b2675b877a6f1c87e01398523598551677e7d1ba0c9cb7dbd67553fc67` |
| **Decompiled Functions** | **2** (Ghidra 12.2 Headless) |

## Executable Code Streams

| Stream | DAT Offset | Arch | Base Address | Entry Point | Functions | Decompiled C |
| :--- | :---: | :---: | :---: | :---: | :---: | :--- |
| `stream_00_0x300274.bin` | `0x300274` | 64-bit | `0x1421000` | `0x18017fc` | 1 | `decompiled/stream_00_0x300274.c.gz` |
| `stream_01_0x840274.bin` | `0x840274` | 64-bit | `0x2cca000` | `0x2d0efa4` | 1 | `decompiled/stream_01_0x840274.c.gz` |

## Usage

Inspect or unpack your own official `FWUP0027.DAT` with [open-camera-firmware](https://github.com/iampaulc/open-camera-firmware):

```bash
node open-camera-firmware.mjs info FWUP0027.DAT
node open-camera-firmware.mjs unpack FWUP0027.DAT unpacked/
```
