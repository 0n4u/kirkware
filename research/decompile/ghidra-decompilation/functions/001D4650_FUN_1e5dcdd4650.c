/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd4650
 * RVA: 0x1D4650
 * Ghidra symbol: FUN_1e5dcdd4650
 * Signature: undefined FUN_1e5dcdd4650(void)
 */

undefined8 FUN_1e5dcdd4650(undefined8 *param_1,undefined8 *param_2,char param_3)

{
  longlong lVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  local_20 = (float)*param_2;
  uStack_1c = (float)((ulonglong)*param_2 >> 0x20);
  local_28 = (float)*param_1;
  uStack_24 = (float)((ulonglong)*param_1 >> 0x20);
  if (param_3 != '\0') {
    lVar1 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
    if (local_28 <= *(float *)(lVar1 + 0x238)) {
      local_28 = *(float *)(lVar1 + 0x238);
    }
    if (uStack_24 <= *(float *)(lVar1 + 0x23c)) {
      uStack_24 = *(float *)(lVar1 + 0x23c);
    }
    if (*(float *)(lVar1 + 0x240) <= local_20) {
      local_20 = *(float *)(lVar1 + 0x240);
    }
    if (*(float *)(lVar1 + 0x244) <= uStack_1c) {
      uStack_1c = *(float *)(lVar1 + 0x244);
    }
  }
  if (local_28 - *(float *)(DAT_1e5dd3ea8c8 + 0x3954) <= *(float *)(DAT_1e5dd3ea8c8 + 0xe48)) {
    if (((uStack_24 - *(float *)(DAT_1e5dd3ea8c8 + 0x3958) <= *(float *)(DAT_1e5dd3ea8c8 + 0xe4c))
        && (*(float *)(DAT_1e5dd3ea8c8 + 0xe48) < *(float *)(DAT_1e5dd3ea8c8 + 0x3954) + local_20))
       && (*(float *)(DAT_1e5dd3ea8c8 + 0xe4c) < *(float *)(DAT_1e5dd3ea8c8 + 0x3958) + uStack_1c))
    {
      return 1;
    }
  }
  return 0;
}

