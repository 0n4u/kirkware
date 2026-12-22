/* Ghidra decompilation of payload RVA 0x194350.
   Recorded boundary 390 bytes; Ghidra body 390 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00194350(longlong param_1)

{
  if ((DAT_00b6942e != '\0') && (param_1 != 0)) {
    if (DAT_00b69a10 != '\0') {
      *(undefined8 *)(param_1 + 8) = _DAT_00b69a14;
      *(undefined4 *)(param_1 + 0x10) = _DAT_00b69a1c;
      _DAT_007ce98c = _DAT_00b69a14;
      _DAT_007d4a74 = _DAT_00b69a14;
      _DAT_00b6b688 = _DAT_00b69a14;
      _DAT_007ce994 = _DAT_00b69a1c;
      _DAT_007d4a7c = _DAT_00b69a1c;
      _DAT_00b6b690 = _DAT_00b69a1c;
    }
    if (DAT_00b69a20 != '\0') {
      *(undefined8 *)(param_1 + 0x14) = _DAT_00b69a24;
      *(undefined4 *)(param_1 + 0x1c) = _DAT_00b69a2c;
    }
    FUN_001a55b0();
    if (DAT_00b69a30 != '\0') {
      *(undefined4 *)(param_1 + 0x20) = _DAT_00b69a34;
    }
    if (DAT_00b69a38 != '\0') {
      *(undefined1 *)(param_1 + 0x35) = DAT_00b69a39;
    }
    if (DAT_00b69a3a != '\0') {
      *(undefined4 *)(param_1 + 0x24) = _DAT_00b69a3c;
    }
    if (DAT_00b69a40 != '\0') {
      *(undefined4 *)(param_1 + 0x28) = _DAT_00b69a44;
    }
    if (DAT_00b69a48 != '\0') {
      *(undefined2 *)(param_1 + 0x30) = _DAT_00b69a4a;
      *(undefined2 *)(param_1 + 0x32) = _DAT_00b69a4c;
    }
    if (DAT_00b69a4e != '\0') {
      *(undefined1 *)(param_1 + 0x3d) = DAT_00b69a4f;
    }
    if (DAT_00b69a50 != '\0') {
      *(undefined1 *)(param_1 + 0x3e) = DAT_00b69a51;
      *(undefined8 *)(param_1 + 0x40) = _DAT_00b69a54;
      *(undefined4 *)(param_1 + 0x48) = _DAT_00b69a5c;
      _DAT_006fa9b0 = _DAT_00b69a54;
      _DAT_006fa9b8 = _DAT_00b69a5c;
    }
    if (DAT_00b69a60 != '\0') {
      *(undefined1 *)(param_1 + 0x36) = DAT_00b69a61;
    }
    if (DAT_00b69a62 != '\0') {
      *(undefined1 *)(param_1 + 0x37) = DAT_00b69a63;
    }
  }
  return;
}

