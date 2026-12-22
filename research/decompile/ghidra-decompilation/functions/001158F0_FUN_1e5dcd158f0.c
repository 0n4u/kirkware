/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd158f0
 * RVA: 0x1158F0
 * Ghidra symbol: FUN_1e5dcd158f0
 * Signature: undefined FUN_1e5dcd158f0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcd15a17) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd15a20) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd15a30) */

undefined8 *
FUN_1e5dcd158f0(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 *param_4,
               undefined8 param_5)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 *local_res10;
  undefined8 *local_60 [3];
  char *local_48;
  undefined8 uStack_40;
  
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1e5dcd17fd0(param_1 + 3);
  *param_1 = &PTR_FUN_1e5dd2670d8;
  *(undefined2 *)((longlong)param_1 + 0x3a) = *(undefined2 *)(param_2 + 4);
  *(undefined4 *)((longlong)param_1 + 0x3c) = *(undefined4 *)(param_2 + 8);
  *(undefined1 *)(param_1 + 0xc) = 0xff;
  cVar4 = *(char *)(param_2 + 0x30);
  if (cVar4 != -1) {
    if (cVar4 == '\0') {
      *(undefined1 *)(param_1 + 0xc) = 0;
    }
    else if (cVar4 == '\x01') {
      FUN_1e5dcc0f400(param_1 + 8);
      *(undefined1 *)(param_1 + 0xc) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 0x10);
      *(undefined4 *)((longlong)param_1 + 0x44) = *(undefined4 *)(param_2 + 0x14);
      uVar6 = *(undefined4 *)(param_2 + 0x1c);
      uVar7 = *(undefined4 *)(param_2 + 0x20);
      uVar8 = *(undefined4 *)(param_2 + 0x24);
      *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_2 + 0x18);
      *(undefined4 *)((longlong)param_1 + 0x4c) = uVar6;
      *(undefined4 *)(param_1 + 10) = uVar7;
      *(undefined4 *)((longlong)param_1 + 0x54) = uVar8;
      *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0x28);
      *(undefined1 *)(param_1 + 0xc) = 2;
    }
  }
  local_res10 = *(undefined8 **)(param_2 + 0x78);
  *(undefined8 *)(param_2 + 0x78) = 0;
  local_48 = "acceptor options setter must be set";
  uStack_40 = 0x23;
  if (local_res10 == (undefined8 *)0x0) {
    local_res10 = (undefined8 *)FUN_1e5dd09bee4(0x40);
    *local_res10 = &PTR_LAB_1e5dd266c40;
    local_res10[7] = local_res10;
    local_60[0] = local_res10;
    if (local_res10 == (undefined8 *)0x0) {
      FUN_1e5dccd9ca0(local_60,&local_48);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_60,&DAT_1e5dd2f1de0);
    }
  }
  param_1[0xd] = local_res10;
  FUN_1e5dcd18ca0(param_1 + 0xe);
  param_1[0x29] = 0;
  plVar5 = *(longlong **)(param_2 + 0xb8);
  if (plVar5 != (longlong *)0x0) {
    if (plVar5 == (longlong *)(param_2 + 0x80)) {
      uVar10 = (**(code **)(*plVar5 + 8))(plVar5,param_1 + 0x22);
      param_1[0x29] = uVar10;
      plVar5 = *(longlong **)(param_2 + 0xb8);
      if (plVar5 == (longlong *)0x0) goto LAB_1e5dcd15ab0;
      (**(code **)(*plVar5 + 0x20))(plVar5,plVar5 != (longlong *)(param_2 + 0x80));
    }
    else {
      param_1[0x29] = plVar5;
    }
    *(undefined8 *)(param_2 + 0xb8) = 0;
  }
LAB_1e5dcd15ab0:
  param_1[0x2f] = &PTR_LAB_1e5dd2676a8;
  param_1[0x2d] = &PTR__guard_check_icall_1e5dd2678d8;
  param_1[0x2b] = param_3;
  param_1[0x2e] = param_1 + 0x2a;
  param_1[0x30] = &PTR_LAB_1e5dd267240;
  param_1[0x36] = &PTR_LAB_1e5dd2676a8;
  param_1[0x34] = &PTR__guard_check_icall_1e5dd2678d8;
  param_1[0x32] = param_3;
  param_1[0x35] = param_1 + 0x31;
  param_1[0x37] = &PTR_LAB_1e5dd267240;
  uStack_40 = param_3;
  puVar11 = (undefined8 *)FUN_1e5dcd10f40();
  uVar10 = FUN_1e5dcd1b3c0(*puVar11);
  FUN_1e5dccd9640(uVar10,param_1 + 0x38);
  *(undefined1 *)(param_1 + 0x3a) = *(undefined1 *)(param_2 + 0xd0);
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3b] = *param_4;
  param_1[0x3c] = param_4[1];
  *param_4 = 0;
  param_4[1] = 0;
  param_1[0x3d] = param_5;
  param_1[0x3e] = param_1;
  plVar5 = (longlong *)param_4[1];
  if (plVar5 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar5 + 1;
    lVar9 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar9 == 1) {
      (**(code **)*plVar5)(plVar5);
      LOCK();
      piVar2 = (int *)((longlong)plVar5 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
  }
  return param_1;
}

