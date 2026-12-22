/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fb2c0
 * RVA: 0x4FB2C0
 * Ghidra symbol: FUN_1e5dd0fb2c0
 * Signature: undefined FUN_1e5dd0fb2c0(void)
 */

int FUN_1e5dd0fb2c0(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
  if (param_3 == 0) {
    lVar2 = 0;
    lVar4 = 0;
    param_2 = 0;
  }
  else {
    lVar2 = _calloc_base(param_3,1);
    lVar4 = param_3;
    if (lVar2 == 0) {
      iVar1 = -0x8d;
      iVar3 = 0;
      goto LAB_1e5dd0fb35f;
    }
  }
  iVar1 = FUN_1e5dd0fb390(param_1,lVar2,param_3,param_4);
  iVar3 = 0;
  if (lVar2 != 0) {
    if (param_2 == 0) {
      iVar3 = -0x97;
    }
    else {
      if (lVar4 != 0) {
        FUN_1e5dd16b4d0(param_2,lVar2,lVar4);
      }
      thunk_FUN_1e5dd0e06e0(lVar2);
      iVar3 = 0;
    }
  }
LAB_1e5dd0fb35f:
  if (iVar3 == 0) {
    iVar3 = iVar1;
  }
  return iVar3;
}

