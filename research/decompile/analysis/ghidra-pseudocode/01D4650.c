/* Ghidra decompilation of payload RVA 0x1D4650.
   Recorded boundary 198 bytes; Ghidra body 198 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001d4650(undefined8 *param_1,undefined8 *param_2,char param_3)

{
  longlong lVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = (float)*param_2;
  uStack_1c = (float)((ulonglong)*param_2 >> 0x20);
  uStack_28 = (float)*param_1;
  uStack_24 = (float)((ulonglong)*param_1 >> 0x20);
  if (param_3 != '\0') {
    lVar1 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
    if (uStack_28 <= *(float *)(lVar1 + 0x238)) {
      uStack_28 = *(float *)(lVar1 + 0x238);
    }
    if (uStack_24 <= *(float *)(lVar1 + 0x23c)) {
      uStack_24 = *(float *)(lVar1 + 0x23c);
    }
    if (*(float *)(lVar1 + 0x240) <= uStack_20) {
      uStack_20 = *(float *)(lVar1 + 0x240);
    }
    if (*(float *)(lVar1 + 0x244) <= uStack_1c) {
      uStack_1c = *(float *)(lVar1 + 0x244);
    }
  }
  if (uStack_28 - *(float *)(_DAT_007ea8c8 + 0x3954) <= *(float *)(_DAT_007ea8c8 + 0xe48)) {
    if (((uStack_24 - *(float *)(_DAT_007ea8c8 + 0x3958) <= *(float *)(_DAT_007ea8c8 + 0xe4c)) &&
        (*(float *)(_DAT_007ea8c8 + 0xe48) < *(float *)(_DAT_007ea8c8 + 0x3954) + uStack_20)) &&
       (*(float *)(_DAT_007ea8c8 + 0xe4c) < *(float *)(_DAT_007ea8c8 + 0x3958) + uStack_1c)) {
      return 1;
    }
  }
  return 0;
}

