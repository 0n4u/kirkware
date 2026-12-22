/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce006a0
 * RVA: 0x2006A0
 * Ghidra symbol: FUN_1e5dce006a0
 * Signature: undefined FUN_1e5dce006a0(void)
 */

void FUN_1e5dce006a0(ulonglong param_1,uint param_2)

{
  ulonglong uVar1;
  
  uVar1 = param_2 + DAT_1e5dd76b7a8;
  if (uVar1 <= DAT_1e5dd76b798) {
    if (param_1 < DAT_1e5dd76b790) {
      DAT_1e5dd76b7a8 = DAT_1e5dd76b798 + 1;
      return;
    }
    FUN_1e5dd16b4d0(DAT_1e5dd76b7a8,param_1);
  }
  DAT_1e5dd76b7a8 = uVar1;
  return;
}

