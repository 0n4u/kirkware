/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd052f20
 * RVA: 0x452F20
 * Ghidra symbol: FUN_1e5dd052f20
 * Signature: undefined FUN_1e5dd052f20(void)
 */

void FUN_1e5dd052f20(longlong param_1,undefined8 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  
  bVar3 = false;
  bVar2 = false;
  if (*(longlong *)(param_1 + 0x3d8) == 0) {
    if (param_4 == 0) {
      param_4 = *(int *)(param_1 + 0x3e0);
    }
    if ((param_4 == 3) || ((param_4 == 2 && ((*(uint *)(param_1 + 0x238) & 0x20000000) != 0)))) {
      iVar4 = FUN_1e5dd04f2a0(param_1,param_3);
      bVar1 = bVar2;
      if (iVar4 == 0) goto LAB_1e5dd05302f;
LAB_1e5dd052fdd:
      if (param_4 != 3) goto LAB_1e5dd052fe2;
    }
    else {
      FUN_1e5dd04f980(param_1,param_3);
LAB_1e5dd052fe2:
      bVar1 = bVar2;
      if (param_4 != 2) goto LAB_1e5dd05302f;
LAB_1e5dd052fe7:
      bVar1 = bVar3;
      if ((*(uint *)(param_1 + 0x238) & 0x20000000) == 0) goto LAB_1e5dd05302f;
    }
    iVar4 = *(int *)(param_1 + 0x44c);
    if (iVar4 != 0) {
      bVar1 = bVar3;
      if (iVar4 == 1) goto LAB_1e5dd05302f;
      if (iVar4 == 2) {
        *(undefined4 *)(param_1 + 0x44c) = 1;
        FUN_1e5dd044ac0(param_1,"no space in chunk cache");
        bVar1 = bVar2;
        goto LAB_1e5dd05302f;
      }
      *(int *)(param_1 + 0x44c) = iVar4 + -1;
    }
    FUN_1e5dd04f140(param_1,param_2,param_1 + 0x458,1);
  }
  else {
    iVar4 = FUN_1e5dd04f2a0(param_1,param_3);
    bVar1 = bVar3;
    if (iVar4 == 0) goto LAB_1e5dd05302f;
    iVar4 = (**(code **)(param_1 + 0x3d8))(param_1,param_1 + 0x458);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd044ae0(param_1,"error in user chunk");
    }
    if (iVar4 == 0) {
      if (1 < param_4) goto LAB_1e5dd052fdd;
      if (*(int *)(param_1 + 0x3e0) < 2) {
        FUN_1e5dd044b80(param_1,"Saving unknown chunk:");
        FUN_1e5dd044a40(param_1,
                        "forcing save of an unhandled chunk; please call png_set_keep_unknown_chunks"
                       );
      }
      goto LAB_1e5dd052fe7;
    }
  }
  bVar1 = true;
LAB_1e5dd05302f:
  if (*(longlong *)(param_1 + 0x460) != 0) {
    FUN_1e5dd04de40(param_1);
  }
  *(undefined8 *)(param_1 + 0x460) = 0;
  if ((!bVar1) && ((*(uint *)(param_1 + 0x238) & 0x20000000) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044ae0(param_1,"unhandled critical chunk");
  }
  return;
}

