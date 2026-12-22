/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd081200
 * RVA: 0x481200
 * Ghidra symbol: FUN_1e5dd081200
 * Signature: undefined FUN_1e5dd081200(void)
 */

undefined8 FUN_1e5dd081200(longlong param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  if (*(ulonglong *)(param_1 + 0x40) < 0x199999999999999a) {
    uVar2 = (ulonglong)param_4;
    uVar1 = *(ulonglong *)(param_1 + 0x40) * 10;
    *(ulonglong *)(param_1 + 0x40) = uVar1;
    if (param_4 < 0) {
      if (-uVar2 <= uVar1) goto LAB_1e5dd081242;
    }
    else if (uVar1 <= ~uVar2) {
LAB_1e5dd081242:
      *(ulonglong *)(param_1 + 0x40) = uVar2 + uVar1;
      return 0;
    }
  }
  return 1;
}

