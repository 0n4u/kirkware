/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8b2f0
 * RVA: 0x18B2F0
 * Ghidra symbol: FUN_1e5dcd8b2f0
 * Signature: undefined FUN_1e5dcd8b2f0(void)
 */

longlong * FUN_1e5dcd8b2f0(longlong *param_1,float param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  longlong lVar9;
  bool bVar10;
  uint local_78 [2];
  longlong *plStack_70;
  char local_68 [16];
  undefined1 local_58 [64];
  
  plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  lVar9 = *param_1;
  if (*(int *)((longlong)*(int *)(lVar9 + 4) + 0x10 + (longlong)param_1) == 0) {
    plVar1 = *(longlong **)((longlong)*(int *)(lVar9 + 4) + 0x50 + (longlong)param_1);
    if ((plVar1 == (longlong *)0x0) || (plVar1 == param_1)) {
      bVar10 = true;
    }
    else {
      FUN_1e5dcc39b30(plVar1);
      lVar9 = *param_1;
      bVar10 = *(int *)((longlong)*(int *)(lVar9 + 4) + 0x10 + (longlong)param_1) == 0;
    }
  }
  else {
    bVar10 = false;
  }
  uVar7 = 0;
  if (bVar10) {
    plVar1 = *(longlong **)
              (*(longlong *)((longlong)*(int *)(lVar9 + 4) + 0x40 + (longlong)param_1) + 8);
    plStack_70 = plVar1;
    (**(code **)(*plVar1 + 8))(plVar1);
    plVar3 = (longlong *)FUN_1e5dcc386a0(local_78);
    if ((plVar1 != (longlong *)0x0) &&
       (puVar4 = (undefined8 *)(**(code **)(*plVar1 + 0x10))(plVar1), puVar4 != (undefined8 *)0x0))
    {
      (**(code **)*puVar4)(puVar4,1);
    }
    lVar9 = (longlong)*(int *)(*param_1 + 4) + (longlong)param_1;
    local_78[0] = local_78[0] & 0xffffff00;
    plStack_70 = *(longlong **)(lVar9 + 0x48);
    (**(code **)(*plVar3 + 0x28))
              (plVar3,local_68,local_78,lVar9,*(undefined1 *)(lVar9 + 0x58),(double)param_2);
    uVar7 = 0;
    if (local_68[0] != '\0') {
      uVar7 = 4;
    }
  }
  lVar9 = (longlong)*(int *)(*param_1 + 4);
  uVar6 = 4;
  if (*(longlong *)(lVar9 + 0x48 + (longlong)param_1) != 0) {
    uVar6 = 0;
  }
  uVar7 = uVar6 | *(uint *)(lVar9 + 0x10 + (longlong)param_1) & 0x17 | uVar7;
  *(uint *)(lVar9 + 0x10 + (longlong)param_1) = uVar7;
  uVar7 = uVar7 & *(uint *)(lVar9 + 0x14 + (longlong)param_1);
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
    uVar5 = FUN_1e5dcc2e9d0(local_68,1);
    FUN_1e5dcc2f1b0(local_58,pcVar8,uVar5);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_58,&DAT_1e5dd2f17d0);
  }
  iVar2 = __uncaught_exceptions();
  if (iVar2 == 0) {
    FUN_1e5dcc3b6b0(param_1);
  }
  plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
  }
  return param_1;
}

