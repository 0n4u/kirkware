/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7a5f0
 * RVA: 0x7A5F0
 * Ghidra symbol: FUN_1e5dcc7a5f0
 * Signature: undefined FUN_1e5dcc7a5f0(void)
 */

ulonglong FUN_1e5dcc7a5f0(longlong param_1,longlong param_2,longlong param_3,longlong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar3 = param_2 - param_1 >> 1;
  uVar2 = param_4 - param_3 >> 1;
  uVar1 = uVar3;
  if (uVar2 < uVar3) {
    uVar1 = uVar2;
  }
  uVar1 = FUN_1e5dcc79f90(param_1,param_3,uVar1);
  if ((int)uVar1 == 0) {
    if (uVar3 < uVar2) {
      return 0xffffffff;
    }
    uVar1 = (ulonglong)(uVar2 < uVar3);
  }
  return uVar1;
}

