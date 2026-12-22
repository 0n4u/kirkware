/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0aa390
 * RVA: 0x4AA390
 * Ghidra symbol: FUN_1e5dd0aa390
 * Signature: undefined FUN_1e5dd0aa390(void)
 */

undefined4 *
FUN_1e5dd0aa390(longlong param_1,undefined4 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined1 local_res8 [8];
  undefined8 local_res18 [2];
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38 [16];
  undefined8 local_28;
  
  local_58 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    local_58 = (undefined8 *)*param_3;
  }
  local_50 = param_3[2];
  iVar2 = FUN_1e5dd0b06f0();
  if ((((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) || (iVar2 != 3)) {
    *(undefined2 *)param_2 = 0;
    *(undefined8 *)(param_2 + 2) = 0;
    *(undefined8 *)(param_2 + 4) = 0;
  }
  else {
    iVar2 = FUN_1e5dd0a02c8(param_1 + 0x5d8);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(5);
    }
    if (*(int *)(param_1 + 0x624) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x624) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(6);
    }
    puVar3 = (undefined8 *)FUN_1e5dd0b09f0(param_1,local_38,&local_58,param_4);
    local_48 = *puVar3;
    uStack_40 = puVar3[1];
    uVar1 = puVar3[2];
    local_28 = uVar1;
    if (DAT_1e5dd3e5358 != (longlong *)0x0) {
      local_res8[0] = 0;
      local_res18[0] = uVar1;
      if (DAT_1e5dd3e5358 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09d5fc();
      }
      (**(code **)(*DAT_1e5dd3e5358 + 0x10))(DAT_1e5dd3e5358,local_res18,local_res8);
    }
    *param_2 = (undefined4)local_48;
    param_2[1] = local_48._4_4_;
    param_2[2] = (undefined4)uStack_40;
    param_2[3] = uStack_40._4_4_;
    *(undefined8 *)(param_2 + 4) = uVar1;
    FUN_1e5dd0a02d0(param_1 + 0x5d8);
  }
  return param_2;
}

