/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0aa4f0
 * RVA: 0x4AA4F0
 * Ghidra symbol: FUN_1e5dd0aa4f0
 * Signature: undefined FUN_1e5dd0aa4f0(void)
 */

longlong *
FUN_1e5dd0aa4f0(longlong param_1,longlong *param_2,undefined8 param_3,int param_4,undefined8 param_5
               )

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_res8 [8];
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong lStack_58;
  undefined2 local_50;
  uint6 uStack_4e;
  undefined8 uStack_48;
  longlong local_40;
  undefined1 local_38 [32];
  
  iVar2 = FUN_1e5dd0b06f0();
  if ((((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) || (iVar2 != 3)) {
    *(undefined2 *)param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    return param_2;
  }
  lVar1 = param_1 + 0x5d8;
  local_68 = lVar1;
  iVar2 = FUN_1e5dd0a02c8(lVar1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0x624) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x624) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  if (param_4 == 0) {
    plVar3 = (longlong *)FUN_1e5dd0b1800(param_1,local_38,param_3,param_5);
    local_60 = *plVar3;
    lStack_58 = plVar3[1];
  }
  else if (param_4 == 1) {
    plVar3 = (longlong *)FUN_1e5dd0b09f0(param_1,local_38,param_3,param_5);
    local_60 = *plVar3;
    lStack_58 = plVar3[1];
  }
  else {
    if (param_4 != 2) {
      uVar4 = 0;
      uVar5 = 0;
      local_60 = (ulonglong)uStack_4e << 0x10;
      lStack_58 = 0;
      goto LAB_1e5dd0aa5fd;
    }
    plVar3 = (longlong *)FUN_1e5dd0b1740(param_1,local_38,param_3);
    local_60 = *plVar3;
    lStack_58 = plVar3[1];
  }
  local_40 = plVar3[2];
  uVar4 = (undefined4)local_40;
  uVar5 = (undefined4)((ulonglong)local_40 >> 0x20);
LAB_1e5dd0aa5fd:
  if (DAT_1e5dd3e5358 != (longlong *)0x0) {
    local_res8[0] = 0;
    local_70 = local_40;
    if (DAT_1e5dd3e5358 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d5fc();
    }
    (**(code **)(*DAT_1e5dd3e5358 + 0x10))(DAT_1e5dd3e5358,&local_70,local_res8);
  }
  *param_2 = local_60;
  param_2[1] = lStack_58;
  param_2[2] = CONCAT44(uVar5,uVar4);
  FUN_1e5dd0a02d0(lVar1);
  return param_2;
}

