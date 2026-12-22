/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd162f20
 * RVA: 0x562F20
 * Ghidra symbol: FUN_1e5dd162f20
 * Signature: undefined FUN_1e5dd162f20(void)
 */

uint FUN_1e5dd162f20(undefined8 param_1,int *param_2,undefined8 param_3,int *param_4,
                    longlong *param_5)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  
  if (*param_5 == 0) {
    iVar1 = FUN_1e5dd11f0b0(param_1,param_3,param_4);
    if (iVar1 == 0) {
      if (*param_4 == 6) {
        lVar3 = _calloc_base(1);
        if (lVar3 == 0) {
          uVar2 = 0xffffd780;
        }
        else {
          uVar2 = FUN_1e5dd162ac0(param_2,param_3,lVar3,lVar3 + 4);
          if (uVar2 == 0) {
            *param_5 = lVar3;
            uVar2 = 0;
          }
          else {
            thunk_FUN_1e5dd0e06e0(lVar3);
          }
        }
      }
      else if ((*param_2 == 5) || (*param_2 == 0)) {
        uVar2 = -(uint)(*(longlong *)(param_2 + 2) != 0) & 0xffffdd00;
      }
      else {
        uVar2 = 0xffffdd00;
      }
    }
    else {
      uVar2 = iVar1 - 0x2600;
    }
  }
  else {
    uVar2 = 0xffffd800;
  }
  return uVar2;
}

