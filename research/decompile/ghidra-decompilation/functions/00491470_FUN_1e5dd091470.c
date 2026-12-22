/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd091470
 * RVA: 0x491470
 * Ghidra symbol: FUN_1e5dd091470
 * Signature: undefined FUN_1e5dd091470(void)
 */

undefined8 FUN_1e5dd091470(int *param_1,ulonglong *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (0x3fffffffffffffff < *param_2) {
    return 0xb;
  }
  uVar3 = FUN_1e5dd091570();
  if ((int)uVar3 == 0) {
    iVar1 = FUN_1e5dd091390(*param_1);
    iVar2 = FUN_1e5dd091390(*param_2);
    *param_1 = *param_1 + iVar1 + iVar2;
    uVar3 = 0;
  }
  return uVar3;
}

