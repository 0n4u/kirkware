/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd087520
 * RVA: 0x487520
 * Ghidra symbol: FUN_1e5dd087520
 * Signature: undefined FUN_1e5dd087520(void)
 */

ulonglong FUN_1e5dd087520(longlong param_1,longlong *param_2,longlong param_3,longlong param_4,
                         longlong *param_5,longlong param_6)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  lVar1 = *param_2;
  lVar2 = *param_5;
  uVar3 = param_6 - lVar2;
  if ((ulonglong)(param_3 - lVar1) < (ulonglong)(param_6 - lVar2)) {
    uVar3 = param_3 - lVar1;
  }
  if (uVar3 != 0) {
    FUN_1e5dd16b4d0(lVar2 + param_4,lVar1 + param_1,uVar3);
  }
  *param_2 = lVar1 + uVar3;
  *param_5 = lVar2 + uVar3;
  return uVar3;
}

