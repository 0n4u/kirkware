/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce91cf0
 * RVA: 0x291CF0
 * Ghidra symbol: FUN_1e5dce91cf0
 * Signature: undefined FUN_1e5dce91cf0(void)
 */

void FUN_1e5dce91cf0(void)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong local_res8;
  undefined *local_res10;
  undefined1 local_68 [8];
  char local_60;
  undefined4 local_58 [2];
  undefined8 *local_50;
  undefined8 local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  undefined8 *puStack_30;
  undefined8 local_28;
  undefined8 local_20;
  
  local_res10 = &DAT_1e5dd2fa9f0;
  iVar5 = FUN_1e5dd0a02c8(&DAT_1e5dd2fa9f0);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2faa3c != 0x7fffffff) {
    FUN_1e5dcc57130(&local_res8);
    local_58[0] = 0;
    local_50 = (undefined8 *)0x0;
    local_48 = 0;
    puVar6 = (undefined8 *)FUN_1e5dd09bee4(0x18);
    *puVar6 = puVar6;
    puVar6[1] = puVar6;
    local_40 = (undefined8 *)0x0;
    local_38 = (undefined8 *)0x0;
    puStack_30 = (undefined8 *)0x0;
    local_28 = 7;
    local_20 = 8;
    local_58[0] = 0x3f800000;
    local_50 = puVar6;
    puVar7 = (undefined8 *)FUN_1e5dd09bee4(0x80);
    if ((longlong)puStack_30 - (longlong)local_40 >> 3 != 0) {
      FUN_1e5dcc11350();
    }
    local_38 = puVar7 + 0x10;
    for (puVar8 = puVar7; puVar8 != local_38; puVar8 = puVar8 + 1) {
      *puVar8 = puVar6;
    }
    plVar9 = (longlong *)*DAT_1e5dd769db0;
    cVar1 = *(char *)((longlong)plVar9 + 0x19);
    puStack_30 = local_38;
    local_40 = puVar7;
    plVar2 = DAT_1e5dd769db0;
    while (DAT_1e5dd769db0 = plVar2, cVar1 == '\0') {
      if (((plVar9[5] != 0) && (FUN_1e5dcc37f40(local_58,local_68), local_60 != '\0')) &&
         (local_res8 = plVar9[5], local_res8 != 0)) {
        if (DAT_1e5dd76b800 == DAT_1e5dd76b808) {
          FUN_1e5dcc20bc0(&DAT_1e5dd76b7f8);
        }
        else {
          *DAT_1e5dd76b800 = local_res8;
          DAT_1e5dd76b800 = DAT_1e5dd76b800 + 1;
        }
      }
      plVar2 = (longlong *)plVar9[2];
      if (*(char *)((longlong)plVar2 + 0x19) == '\0') {
        cVar1 = *(char *)(*plVar2 + 0x19);
        plVar9 = plVar2;
        plVar2 = (longlong *)*plVar2;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x19);
          plVar9 = plVar2;
          plVar2 = (longlong *)*plVar2;
        }
      }
      else {
        cVar1 = *(char *)(plVar9[1] + 0x19);
        plVar3 = (longlong *)plVar9[1];
        plVar2 = plVar9;
        while ((plVar9 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)plVar9[2]))) {
          cVar1 = *(char *)(plVar9[1] + 0x19);
          plVar3 = (longlong *)plVar9[1];
          plVar2 = plVar9;
        }
      }
      plVar2 = DAT_1e5dd769db0;
      cVar1 = *(char *)((longlong)plVar9 + 0x19);
    }
    cVar1 = *(char *)(plVar2[1] + 0x19);
    plVar9 = (longlong *)plVar2[1];
    while (cVar1 == '\0') {
      FUN_1e5dcc63080(&DAT_1e5dd769db0,&DAT_1e5dd769db0);
      plVar3 = (longlong *)*plVar9;
      thunk_FUN_1e5dcd2e250(plVar9,0x30);
      plVar9 = plVar3;
      cVar1 = *(char *)((longlong)plVar3 + 0x19);
    }
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    plVar2[2] = (longlong)plVar2;
    lVar4 = DAT_1e5dd769da0;
    DAT_1e5dd769db8 = 0;
    cVar1 = *(char *)((longlong)*(longlong **)(DAT_1e5dd769da0 + 8) + 0x19);
    plVar9 = *(longlong **)(DAT_1e5dd769da0 + 8);
    while (cVar1 == '\0') {
      FUN_1e5dcc63080(&DAT_1e5dd769da0,&DAT_1e5dd769da0);
      plVar2 = (longlong *)*plVar9;
      thunk_FUN_1e5dcd2e250(plVar9,0x30);
      plVar9 = plVar2;
      cVar1 = *(char *)((longlong)plVar2 + 0x19);
    }
    *(longlong *)(lVar4 + 8) = lVar4;
    *(longlong *)lVar4 = lVar4;
    *(longlong *)(lVar4 + 0x10) = lVar4;
    DAT_1e5dd769da8 = 0;
    if (local_40 != (undefined8 *)0x0) {
      if ((0xfff < ((longlong)puStack_30 - (longlong)local_40 & 0xfffffffffffffff8U)) &&
         (0x1f < (ulonglong)((longlong)local_40 + (-8 - local_40[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
      local_40 = (undefined8 *)0x0;
      local_38 = (undefined8 *)0x0;
      puStack_30 = (undefined8 *)0x0;
    }
    *(undefined8 *)local_50[1] = 0;
    puVar6 = (undefined8 *)*local_50;
    while (puVar6 != (undefined8 *)0x0) {
      puVar7 = (undefined8 *)*puVar6;
      thunk_FUN_1e5dcd2e250(puVar6,0x18);
      puVar6 = puVar7;
    }
    thunk_FUN_1e5dcd2e250(local_50,0x18);
    FUN_1e5dd0a02d0(&DAT_1e5dd2fa9f0);
    return;
  }
  DAT_1e5dd2faa3c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

