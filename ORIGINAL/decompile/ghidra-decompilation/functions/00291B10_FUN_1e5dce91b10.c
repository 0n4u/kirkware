/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce91b10
 * RVA: 0x291B10
 * Ghidra symbol: FUN_1e5dce91b10
 * Signature: undefined FUN_1e5dce91b10(void)
 */

void FUN_1e5dce91b10(ulonglong param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong local_res18;
  undefined *local_res20;
  longlong *local_58;
  undefined8 uStack_50;
  longlong *local_48;
  uint uStack_40;
  undefined4 uStack_3c;
  
  local_res20 = &DAT_1e5dd2fa9f0;
  iVar4 = FUN_1e5dd0a02c8(&DAT_1e5dd2fa9f0);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2faa3c != 0x7fffffff) {
    plVar5 = (longlong *)DAT_1e5dd769db0[1];
    cVar1 = *(char *)((longlong)plVar5 + 0x19);
    plVar7 = DAT_1e5dd769db0;
    while (cVar1 == '\0') {
      plVar8 = plVar5;
      if ((ulonglong)plVar5[4] < param_1) {
        plVar5 = plVar5 + 2;
        plVar8 = plVar7;
      }
      plVar5 = (longlong *)*plVar5;
      plVar7 = plVar8;
      cVar1 = *(char *)((longlong)plVar5 + 0x19);
    }
    if ((*(char *)((longlong)plVar7 + 0x19) != '\0') || (param_1 < (ulonglong)plVar7[4])) {
      plVar7 = DAT_1e5dd769db0;
    }
    if (((plVar7 != DAT_1e5dd769db0) && (lVar2 = plVar7[5], lVar2 != param_2)) &&
       (local_res18 = lVar2, lVar2 != 0)) {
      if (DAT_1e5dd76b800 == DAT_1e5dd76b808) {
        FUN_1e5dcc20bc0(&DAT_1e5dd76b7f8,DAT_1e5dd76b800,&local_res18);
      }
      else {
        *DAT_1e5dd76b800 = lVar2;
        DAT_1e5dd76b800 = DAT_1e5dd76b800 + 1;
      }
    }
    plVar8 = DAT_1e5dd769db0;
    plVar5 = (longlong *)DAT_1e5dd769db0[1];
    uStack_40 = 0;
    cVar1 = *(char *)((longlong)plVar5 + 0x19);
    local_48 = plVar5;
    plVar7 = DAT_1e5dd769db0;
    while (plVar3 = plVar5, cVar1 == '\0') {
      plVar5 = plVar3;
      plVar9 = plVar3;
      if (param_1 > (ulonglong)plVar3[4]) {
        plVar5 = plVar3 + 2;
        plVar9 = plVar7;
      }
      uStack_40 = (uint)(param_1 <= (ulonglong)plVar3[4]);
      cVar1 = *(char *)(*plVar5 + 0x19);
      plVar5 = (longlong *)*plVar5;
      local_48 = plVar3;
      plVar7 = plVar9;
    }
    if ((*(char *)((longlong)plVar7 + 0x19) != '\0') || (param_1 < (ulonglong)plVar7[4])) {
      if (DAT_1e5dd769db8 == 0x555555555555555) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc2d740();
      }
      local_58 = (longlong *)&DAT_1e5dd769db0;
      uStack_50 = 0;
      puVar6 = (undefined8 *)FUN_1e5dd09bee4(0x30);
      puVar6[4] = param_1;
      puVar6[5] = 0;
      *puVar6 = plVar8;
      puVar6[1] = plVar8;
      puVar6[2] = plVar8;
      *(undefined2 *)(puVar6 + 3) = 0;
      local_58 = local_48;
      uStack_50 = CONCAT44(uStack_3c,uStack_40);
      plVar7 = (longlong *)FUN_1e5dcc2e560(&DAT_1e5dd769db0,&local_58,puVar6);
    }
    plVar7[5] = param_2;
    FUN_1e5dd0a02d0(&DAT_1e5dd2fa9f0);
    return;
  }
  DAT_1e5dd2faa3c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

