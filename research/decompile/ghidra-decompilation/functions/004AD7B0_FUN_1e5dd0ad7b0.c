/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ad7b0
 * RVA: 0x4AD7B0
 * Ghidra symbol: FUN_1e5dd0ad7b0
 * Signature: undefined FUN_1e5dd0ad7b0(void)
 */

longlong * FUN_1e5dd0ad7b0(longlong *param_1,undefined2 param_2)

{
  int iVar1;
  longlong *plVar2;
  char cVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  longlong lVar10;
  bool bVar11;
  uint local_78 [2];
  longlong *plStack_70;
  char local_68 [16];
  undefined1 local_58 [48];
  
  plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  lVar10 = *param_1;
  if (*(int *)((longlong)*(int *)(lVar10 + 4) + 0x10 + (longlong)param_1) == 0) {
    plVar2 = *(longlong **)((longlong)*(int *)(lVar10 + 4) + 0x50 + (longlong)param_1);
    if ((plVar2 == (longlong *)0x0) || (plVar2 == param_1)) {
      bVar11 = true;
    }
    else {
      FUN_1e5dcc39b30(plVar2);
      lVar10 = *param_1;
      bVar11 = *(int *)((longlong)*(int *)(lVar10 + 4) + 0x10 + (longlong)param_1) == 0;
    }
  }
  else {
    bVar11 = false;
  }
  uVar9 = 0;
  if (bVar11) {
    plVar2 = *(longlong **)
              (*(longlong *)((longlong)*(int *)(lVar10 + 4) + 0x40 + (longlong)param_1) + 8);
    plStack_70 = plVar2;
    (**(code **)(*plVar2 + 8))(plVar2);
    plVar4 = (longlong *)FUN_1e5dcc386a0(local_78);
    if ((plVar2 != (longlong *)0x0) &&
       (puVar5 = (undefined8 *)(**(code **)(*plVar2 + 0x10))(plVar2), puVar5 != (undefined8 *)0x0))
    {
      (**(code **)*puVar5)(puVar5,1);
    }
    lVar10 = (longlong)*(int *)(*param_1 + 4) + (longlong)param_1;
    plStack_70 = *(longlong **)(lVar10 + 0x48);
    local_78[0] = local_78[0] & 0xffffff00;
    (**(code **)(*plVar4 + 0x40))
              (plVar4,local_68,local_78,lVar10,*(undefined1 *)(lVar10 + 0x58),param_2);
    uVar9 = 0;
    if (local_68[0] != '\0') {
      uVar9 = 4;
    }
  }
  iVar1 = *(int *)(*param_1 + 4);
  uVar7 = 4;
  if (*(longlong *)((longlong)param_1 + (longlong)iVar1 + 0x48) != 0) {
    uVar7 = 0;
  }
  uVar7 = uVar7 | uVar9 | *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x10) & 0x17;
  *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x10) = uVar7;
  uVar7 = uVar7 & *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x14);
  if (uVar7 != 0) {
    if ((uVar7 & 4) == 0) {
      pcVar8 = "ios_base::failbit set";
      if ((uVar7 & 2) == 0) {
        pcVar8 = "ios_base::eofbit set";
      }
    }
    else {
      pcVar8 = "ios_base::badbit set";
    }
    uVar6 = FUN_1e5dcc2e9d0(local_68,1);
    FUN_1e5dcc2f1b0(local_58,pcVar8,uVar6);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_58,&DAT_1e5dd2f17d0);
  }
  cVar3 = __uncaught_exception();
  if (cVar3 == '\0') {
    FUN_1e5dcc3b6b0(param_1);
  }
  plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x10))();
  }
  return param_1;
}

