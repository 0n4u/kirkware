/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce68f70
 * RVA: 0x268F70
 * Ghidra symbol: FUN_1e5dce68f70
 * Signature: undefined FUN_1e5dce68f70(void)
 */

longlong * FUN_1e5dce68f70(longlong *param_1,undefined8 param_2,undefined8 param_3,LCID param_4)

{
  longlong *plVar1;
  int *piVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  LCID local_res20 [2];
  
  local_res20[0] = param_4;
  if (*param_1 == 0) {
    puVar6 = (undefined8 *)FUN_1e5dd09bee4(0x198);
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    uVar7 = FUN_1e5dd09bee4(0x10);
    local_res20[0] = GetUserDefaultLCID();
    iVar5 = FUN_1e5dd0a02c8(&DAT_1e5dd2fac00);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(5);
    }
    if (DAT_1e5dd2fac4c == 0x7fffffff) {
      DAT_1e5dd2fac4c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(6);
    }
    FUN_1e5dce7b230(uVar7,local_res20);
    FUN_1e5dd0a02d0(&DAT_1e5dd2fac00);
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar8 = (undefined8 *)FUN_1e5dd09bee4(0x18);
    *puVar8 = 0;
    puVar8[1] = 0;
    *(undefined4 *)(puVar8 + 1) = 1;
    *(undefined4 *)((longlong)puVar8 + 0xc) = 1;
    *puVar8 = &PTR_LAB_1e5dd271c78;
    puVar8[2] = uVar7;
    puVar6[3] = uVar7;
    puVar6[4] = puVar8;
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    puVar6[9] = 0;
    *(undefined4 *)(puVar6 + 10) = 0;
    FUN_1e5dd16b110((longlong)puVar6 + 0x54,0,0x100);
    *(undefined4 *)((longlong)puVar6 + 0x154) = 0;
    puVar6[0x2d] = 0;
    puVar6[0x2c] = 0;
    puVar6[0x2b] = 0;
    *(undefined4 *)(puVar6 + 0x2e) = 0;
    puVar6[0x2f] = 0;
    puVar6[0x30] = 0;
    puVar6[0x31] = 0;
    *(undefined2 *)(puVar6 + 0x32) = 0;
    puVar8 = (undefined8 *)FUN_1e5dd09bee4(0x18);
    *puVar8 = 0;
    puVar8[1] = 0;
    *(undefined4 *)(puVar8 + 1) = 1;
    *(undefined4 *)((longlong)puVar8 + 0xc) = 1;
    *puVar8 = &PTR_FUN_1e5dd273080;
    puVar8[2] = puVar6;
  }
  else {
    puVar6 = (undefined8 *)FUN_1e5dd09bee4(0x198);
    lVar4 = *param_1;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[4] = 0;
    if (*(longlong *)(lVar4 + 0x20) != 0) {
      LOCK();
      piVar2 = (int *)(*(longlong *)(lVar4 + 0x20) + 8);
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    puVar6[3] = *(undefined8 *)(lVar4 + 0x18);
    puVar6[4] = *(undefined8 *)(lVar4 + 0x20);
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    puVar6[9] = 0;
    *(undefined4 *)(puVar6 + 10) = 0;
    FUN_1e5dd16b110((longlong)puVar6 + 0x54,0,0x100);
    *(undefined4 *)((longlong)puVar6 + 0x154) = 0;
    puVar6[0x2d] = 0;
    puVar6[0x2c] = 0;
    puVar6[0x2b] = 0;
    *(undefined4 *)(puVar6 + 0x2e) = 0;
    puVar6[0x2f] = 0;
    puVar6[0x30] = 0;
    puVar6[0x31] = 0;
    *(undefined2 *)(puVar6 + 0x32) = 0;
    puVar8 = (undefined8 *)FUN_1e5dd09bee4(0x18);
    *puVar8 = 0;
    puVar8[1] = 0;
    *(undefined4 *)(puVar8 + 1) = 1;
    *(undefined4 *)((longlong)puVar8 + 0xc) = 1;
    *puVar8 = &PTR_FUN_1e5dd273080;
    puVar8[2] = puVar6;
  }
  FUN_1e5dce6a3e0(puVar6,param_2,param_3);
  *param_1 = (longlong)puVar6;
  plVar3 = (longlong *)param_1[1];
  param_1[1] = (longlong)puVar8;
  if (plVar3 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar3 + 1;
    lVar4 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*plVar3)(plVar3);
      LOCK();
      piVar2 = (int *)((longlong)plVar3 + 0xc);
      iVar5 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar5 == 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
  }
  return param_1;
}

