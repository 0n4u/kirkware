/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15ffd0
 * RVA: 0x55FFD0
 * Ghidra symbol: FUN_1e5dd15ffd0
 * Signature: undefined FUN_1e5dd15ffd0(void)
 */

int FUN_1e5dd15ffd0(longlong param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
                   undefined8 param_5,undefined8 param_6)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar2 = -0x2800;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x38);
    lVar3 = 0;
    lVar1 = param_1;
    while ((iVar2 != 0 && (lVar4 = *(longlong *)(lVar1 + 0x2e0), lVar4 != 0))) {
      iVar2 = *(int *)(lVar4 + 0x38);
      lVar3 = lVar1;
      lVar1 = lVar4;
    }
    lVar4 = lVar1;
    if ((*(int *)(lVar1 + 0x38) != 0) && (*(longlong *)(lVar1 + 0x2e0) == 0)) {
      lVar3 = _calloc_base(1,0x2e8);
      *(longlong *)(lVar1 + 0x2e0) = lVar3;
      if (lVar3 == 0) {
        return -0x2880;
      }
      FUN_1e5dd16b110(lVar3,0,0x2e8);
      lVar4 = *(longlong *)(lVar1 + 0x2e0);
      lVar3 = lVar1;
    }
    iVar2 = FUN_1e5dd160a60(lVar4,param_2,param_3,param_4,param_5,param_6);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      if (lVar3 != 0) {
        *(undefined8 *)(lVar3 + 0x2e0) = 0;
      }
      if (lVar4 != param_1) {
        thunk_FUN_1e5dd0e06e0(lVar4);
      }
    }
  }
  return iVar2;
}

