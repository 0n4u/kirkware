/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd091bd0
 * RVA: 0x491BD0
 * Ghidra symbol: FUN_1e5dd091bd0
 * Signature: undefined FUN_1e5dd091bd0(void)
 */

void FUN_1e5dd091bd0(longlong param_1,ulonglong param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  while (param_2 != 0) {
    uVar3 = (ulonglong)(*(uint *)(param_3 + 0x60) & 0x3f);
    uVar1 = 0x40 - uVar3;
    uVar2 = param_2;
    if (uVar1 <= param_2) {
      uVar2 = uVar1;
    }
    FUN_1e5dd16b4d0(uVar3 + param_3,param_1,uVar2);
    param_1 = param_1 + uVar2;
    uVar1 = *(longlong *)(param_3 + 0x60) + uVar2;
    param_2 = param_2 - uVar2;
    *(ulonglong *)(param_3 + 0x60) = uVar1;
    if ((uVar1 & 0x3f) == 0) {
      FUN_1e5dd091c70(param_3 + 0x40,param_3);
    }
  }
  return;
}

