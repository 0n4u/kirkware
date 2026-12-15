/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd16aa0
 * RVA: 0x116AA0
 * Ghidra symbol: FUN_1e5dcd16aa0
 * Signature: undefined FUN_1e5dcd16aa0(void)
 */

void FUN_1e5dcd16aa0(longlong param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong *plVar15;
  longlong *plVar16;
  int iVar17;
  undefined1 *puVar18;
  longlong *plVar19;
  longlong *local_res8;
  longlong *local_28;
  longlong *local_20;
  
  iVar17 = *(int *)(param_1 + 600);
  if ((iVar17 == 0) || (iVar17 - 1U < 3)) {
    iVar17 = 3;
    *(undefined4 *)(param_1 + 600) = 3;
  }
  if (*(char *)(param_1 + 0x268) != '\0') {
    if (*(int *)(param_1 + 0x2ac) != 0) {
      *(undefined4 *)(param_1 + 600) = 0xc;
    }
    *(undefined8 *)(param_1 + 0x2a8) = 0;
    iVar17 = *(int *)(param_1 + 600);
  }
  *(undefined4 *)(param_1 + 0x25c) = 0;
  if ((((*(int *)(param_1 + 0x260) != 0) && (*(char *)(param_1 + 0x26c) != '\b')) &&
      (1 < (byte)(*(char *)(param_1 + 0x26c) - 9U))) && (*(char *)(param_1 + 0x268) != '\0')) {
    *(undefined4 *)(param_1 + 0x260) = 0;
  }
  *(undefined4 *)(param_1 + 600) = 0;
  if (iVar17 != 3) {
    FUN_1e5dcd18750();
    return;
  }
  if (*(int *)(param_1 + 0x3cc) == 0) {
    puVar2 = (undefined4 *)(param_1 + 0x238);
    if (*(char *)(param_1 + 500) == '\b') {
      *(undefined1 *)(param_1 + 0x3d0) = 0;
      if (*(char *)(param_1 + 0x3d1) != '\0') {
        *(undefined1 *)(param_1 + 0x3d1) = 0;
        uVar14 = FUN_1e5dcc0f400(&local_28,puVar2);
        FUN_1e5dcd11d30(param_1,uVar14);
      }
      *(undefined4 *)(param_1 + 0x3cc) = 2;
    }
    puVar18 = &DAT_1e5dd247ab8;
    if (*(char *)(param_1 + 0x1f0) != '\0') {
      puVar18 = &DAT_1e5dd247ab9;
    }
    plVar15 = (longlong *)FUN_1e5dd09bee4(0x48);
    local_28 = plVar15 + 2;
    *plVar15 = 0;
    plVar15[1] = 0;
    *(undefined4 *)(plVar15 + 1) = 1;
    *(undefined4 *)((longlong)plVar15 + 0xc) = 1;
    *plVar15 = (longlong)&PTR_FUN_1e5dd266cd8;
    uVar5 = *puVar2;
    uVar6 = *(undefined4 *)(param_1 + 0x23c);
    uVar7 = *(undefined4 *)(param_1 + 0x240);
    uVar8 = *(undefined4 *)(param_1 + 0x244);
    uVar9 = *(undefined4 *)(param_1 + 0x248);
    uVar10 = *(undefined4 *)(param_1 + 0x24c);
    uVar11 = *(undefined4 *)(param_1 + 0x250);
    uVar12 = *(undefined4 *)(param_1 + 0x254);
    *(undefined8 *)(param_1 + 0x248) = 0;
    *(undefined8 *)(param_1 + 0x250) = 0xf;
    *(undefined1 *)puVar2 = 0;
    uVar3 = *(undefined1 *)(param_1 + 500);
    *(undefined1 *)(plVar15 + 4) = *puVar18;
    *(undefined1 *)((longlong)plVar15 + 0x21) = uVar3;
    *local_28 = 0;
    plVar15[3] = 0;
    *(undefined4 *)(plVar15 + 5) = uVar5;
    *(undefined4 *)((longlong)plVar15 + 0x2c) = uVar6;
    *(undefined4 *)(plVar15 + 6) = uVar7;
    *(undefined4 *)((longlong)plVar15 + 0x34) = uVar8;
    *(undefined4 *)(plVar15 + 7) = uVar9;
    *(undefined4 *)((longlong)plVar15 + 0x3c) = uVar10;
    *(undefined4 *)(plVar15 + 8) = uVar11;
    *(undefined4 *)((longlong)plVar15 + 0x44) = uVar12;
    local_res8 = plVar15;
    local_20 = plVar15;
    if ((local_28 != (longlong *)0x0) && ((plVar15[3] == 0 || (*(int *)(plVar15[3] + 8) == 0)))) {
      LOCK();
      *(int *)(plVar15 + 1) = (int)plVar15[1] + 1;
      UNLOCK();
      plVar16 = (longlong *)0x0;
      plVar19 = (longlong *)0x0;
      if (plVar15 != (longlong *)0x0) {
        LOCK();
        *(int *)((longlong)plVar15 + 0xc) = *(int *)((longlong)plVar15 + 0xc) + 1;
        UNLOCK();
        plVar16 = plVar15;
        plVar19 = local_28;
      }
      plVar4 = (longlong *)plVar15[3];
      *local_28 = (longlong)plVar19;
      plVar15[3] = (longlong)plVar16;
      if (plVar4 != (longlong *)0x0) {
        LOCK();
        piVar1 = (int *)((longlong)plVar4 + 0xc);
        iVar17 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar17 == 1) {
          (**(code **)(*plVar4 + 8))();
        }
      }
      if (plVar15 != (longlong *)0x0) {
        LOCK();
        plVar16 = plVar15 + 1;
        lVar13 = *plVar16;
        *(int *)plVar16 = (int)*plVar16 + -1;
        UNLOCK();
        if ((int)lVar13 == 1) {
          (**(code **)*plVar15)(plVar15);
          LOCK();
          piVar1 = (int *)((longlong)plVar15 + 0xc);
          iVar17 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar17 == 1) {
            (**(code **)(*plVar15 + 8))(plVar15);
          }
        }
      }
    }
    FUN_1e5dcd11be0(param_1,&local_28);
    if (*(int *)(param_1 + 0x3cc) == 2) {
      return;
    }
  }
  else if (*(char *)(param_1 + 500) == '\b') {
    local_res8 = (longlong *)(param_1 + 0x148);
    FUN_1e5dccfe4a0(&local_res8);
    FUN_1e5dcd0cd10(param_1);
    return;
  }
  FUN_1e5dcd0c9b0(param_1);
  return;
}

