/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce00700
 * RVA: 0x200700
 * Ghidra symbol: FUN_1e5dce00700
 * Signature: undefined FUN_1e5dce00700(void)
 */

byte * FUN_1e5dce00700(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1;
  if (0x1f < bVar1) {
    if (0x7f < bVar1) {
      FUN_1e5dce00640((DAT_1e5dd76b7a8 - (ulonglong)param_1[1]) + -1,bVar1 - 0x7f);
      return param_1 + 2;
    }
    if (0x3f < bVar1) {
      FUN_1e5dce00640(((DAT_1e5dd76b7a8 + (ulonglong)bVar1 * -0x100) - (ulonglong)param_1[1]) +
                      0x3fff,param_1[2] + 1);
      return param_1 + 3;
    }
    FUN_1e5dce006a0(param_1 + 1,bVar1 - 0x1f);
    return param_1 + ((ulonglong)*param_1 - 0x1e);
  }
  if (0x17 < bVar1) {
    FUN_1e5dce00640(((DAT_1e5dd76b7a8 + (ulonglong)CONCAT11(bVar1,param_1[1]) * -0x100) -
                    (ulonglong)param_1[2]) + 0x17ffff,param_1[3] + 1);
    return param_1 + 4;
  }
  if (0xf < bVar1) {
    FUN_1e5dce00640(((DAT_1e5dd76b7a8 + (ulonglong)CONCAT11(bVar1,param_1[1]) * -0x100) -
                    (ulonglong)param_1[2]) + 0xfffff,(uint)param_1[4] + (uint)param_1[3] * 0x100 + 1
                   );
    return param_1 + 5;
  }
  if (7 < bVar1) {
    FUN_1e5dce006a0(param_1 + 2,(param_1[1] - 0x7ff) + (uint)bVar1 * 0x100);
    return param_1 + (ulonglong)*param_1 * 0x100 + -0x7fd + (ulonglong)param_1[1];
  }
  if (bVar1 == 7) {
    FUN_1e5dce006a0(param_1 + 3,(uint)param_1[2] + (uint)param_1[1] * 0x100 + 1);
    return param_1 + (ulonglong)param_1[1] * 0x100 + 4 + (ulonglong)param_1[2];
  }
  if (bVar1 == 6) {
    FUN_1e5dce00640(((DAT_1e5dd76b7a8 + (ulonglong)CONCAT11(param_1[1],param_1[2]) * -0x100) -
                    (ulonglong)param_1[3]) + -1,param_1[4] + 1);
    return param_1 + 5;
  }
  if (bVar1 == 4) {
    FUN_1e5dce00640(((DAT_1e5dd76b7a8 + (ulonglong)CONCAT11(param_1[1],param_1[2]) * -0x100) -
                    (ulonglong)param_1[3]) + -1,(uint)param_1[5] + (uint)param_1[4] * 0x100 + 1);
    param_1 = param_1 + 6;
  }
  return param_1;
}

