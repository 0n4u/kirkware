/* Ghidra decompilation of payload RVA 0x1D8E50.
   Recorded boundary 166 bytes; Ghidra body 166 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d8e50(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar1 = _DAT_007ea8c8;
  lVar2 = _DAT_007ea8c8;
  if (*(longlong *)(_DAT_007ea8c8 + 0x4b18) != param_1) {
    if ((*(byte *)(_DAT_007ea8c8 + 0x5ff4) & 2) != 0) {
      if (param_1 == 0) {
        uVar3 = 0x66e91c;
      }
      else {
        uVar3 = *(undefined8 *)(param_1 + 8);
      }
      FUN_001de510(0x66f128,uVar3);
    }
    lVar2 = _DAT_007ea8c8;
    *(longlong *)(lVar1 + 0x4b18) = param_1;
    *(undefined8 *)(lVar1 + 0x4b58) = 0xffffffffffffffff;
  }
  *(undefined2 *)(lVar1 + 0x4ba8) = 0;
  *(undefined1 *)(lVar1 + 0x4b65) = 0;
  if ((*(char *)(lVar2 + 0x4ba9) == '\0') && (*(char *)(lVar2 + 0x4b65) == '\0')) {
    *(undefined1 *)(lVar2 + 0x4b64) = 0;
    return;
  }
  *(undefined1 *)(lVar2 + 0x4b64) = 1;
  return;
}

