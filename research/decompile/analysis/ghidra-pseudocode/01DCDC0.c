/* Ghidra decompilation of payload RVA 0x1DCDC0.
   Recorded boundary 173 bytes; Ghidra body 173 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001dcdc0(void)

{
  longlong lVar1;
  
  lVar1 = _DAT_007ea8c8;
  *(undefined8 *)(_DAT_007ea8c8 + 0x4d4c) = 0;
  *(undefined8 *)(lVar1 + 0x4d40) = 0;
  *(undefined4 *)(lVar1 + 0x4d48) = 0;
  *(undefined1 *)(lVar1 + 0x4d30) = 0;
  *(undefined8 *)(lVar1 + 0x4d58) = 0;
  *(undefined8 *)(lVar1 + 0x4d60) = 0;
  *(undefined8 *)(lVar1 + 0x4d68) = 0;
  *(undefined8 *)(lVar1 + 0x4d70) = 0;
  *(undefined2 *)(lVar1 + 0x4d78) = 0;
  *(undefined4 *)(lVar1 + 0x4d54) = 0xffffffff;
  *(undefined1 *)(lVar1 + 0x4d7a) = 0;
  *(undefined4 *)(lVar1 + 0x4d94) = 0;
  *(undefined8 *)(lVar1 + 0x4d9c) = 0;
  *(undefined4 *)(lVar1 + 0x4d98) = 0x7f7fffff;
  *(undefined4 *)(lVar1 + 0x4da4) = 0xffffffff;
  if (*(longlong *)(lVar1 + 0x4db8) != 0) {
    *(undefined8 *)(lVar1 + 0x4db0) = 0;
    FUN_001ca910();
    *(undefined8 *)(lVar1 + 0x4db8) = 0;
  }
  *(undefined8 *)(lVar1 + 0x4dc0) = 0;
  *(undefined8 *)(lVar1 + 0x4dc8) = 0;
  return;
}

