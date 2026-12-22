/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce0aa0
 * RVA: 0xE0AA0
 * Ghidra symbol: FUN_1e5dcce0aa0
 * Signature: undefined FUN_1e5dcce0aa0(void)
 */

ulonglong FUN_1e5dcce0aa0(longlong param_1,longlong *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  longlong *plVar4;
  longlong *plVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 local_res8;
  longlong *local_res10;
  longlong *local_158;
  longlong *local_150;
  undefined8 local_148;
  int *local_138;
  int *local_130;
  ulonglong local_120;
  longlong local_118 [7];
  longlong *local_e0;
  longlong local_d8 [7];
  longlong *local_a0;
  undefined1 local_98 [8];
  undefined8 *local_90 [11];
  
  local_res10 = param_2;
  if (*(longlong *)(param_1 + 0x68) == 0) {
    FUN_1e5dcd03d10();
LAB_1e5dcce0d6c:
    FUN_1e5dccd9bf0(&local_158,"cannot set status line size for empty write group");
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(&local_158,&DAT_1e5dd2f1de0);
  }
  local_res8._0_2_ = CONCAT11(*(char *)(param_1 + 0x38) != '\0',1);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x80);
  FUN_1e5dcce0dc0();
  uVar8 = FUN_1e5dccdff00(&local_158,param_1 + 8,0);
  puVar9 = (undefined4 *)FUN_1e5dccfe360(local_98,uVar8);
  puVar3 = *(undefined4 **)(param_1 + 0x88);
  if (puVar3 != puVar9) {
    (*(code *)**(undefined8 **)(puVar3 + 2))(puVar3 + 2,0);
    *puVar3 = *puVar9;
    (**(code **)(*(longlong *)(puVar9 + 2) + 8))(puVar9 + 2,puVar3 + 2);
  }
  (*(code *)*local_90[0])(local_90,0);
  local_148 = *(undefined8 *)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0x98) = 0;
  local_150 = *(longlong **)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x90) = 0;
  local_158 = *(longlong **)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x88) = 0;
  FUN_1e5dccdfa60(&local_138,&local_158);
  uVar11 = *(longlong *)(param_1 + 0x58) + 0xd;
  if (uVar11 != 0) {
    if (local_138 == local_130) goto LAB_1e5dcce0d6c;
    if (*local_138 != 0) {
      FUN_1e5dccd9bf0(&local_158,
                      "cannot set status line size for write group: first writable item must be \'trivial_write_operation\'"
                     );
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(&local_158,&DAT_1e5dd2f1de0);
    }
    uVar10 = (**(code **)(*(longlong *)(local_138 + 2) + 0x10))();
    local_120 = uVar11;
    if (uVar10 < uVar11) {
      FUN_1e5dccd9bf0(&local_158,
                      "cannot set status line size for write group: first writable item size is less than provided value"
                     );
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(&local_158,&DAT_1e5dd2f1de0);
    }
  }
  plVar4 = (longlong *)param_2[7];
  if (plVar4 == (longlong *)0x0) goto LAB_1e5dcce0c54;
  local_a0 = (longlong *)0x0;
  if (plVar4 == param_2) {
    local_a0 = (longlong *)(**(code **)(*plVar4 + 8))(plVar4,local_d8);
    plVar4 = (longlong *)param_2[7];
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x20))(plVar4,plVar4 != param_2);
      plVar4 = local_a0;
      goto LAB_1e5dcce0c0b;
    }
  }
  else {
LAB_1e5dcce0c0b:
    local_a0 = plVar4;
    param_2[7] = 0;
  }
  if (local_e0 != (longlong *)0x0) {
    (**(code **)(*local_e0 + 0x20))(local_e0,local_e0 != local_118);
    local_e0 = (longlong *)0x0;
  }
  FUN_1e5dccd4630(local_118,local_d8);
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x20))(local_a0,local_a0 != local_d8);
  }
LAB_1e5dcce0c54:
  plVar4 = *(longlong **)(param_1 + 0x68);
  plVar5 = *(longlong **)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  pcVar6 = *(code **)(*plVar4 + 0x10);
  local_158 = plVar4;
  local_150 = plVar5;
  uVar8 = FUN_1e5dccdfb60(local_98,&local_138);
  (*pcVar6)(plVar4,*(undefined4 *)(param_1 + 0x78),(ulonglong)local_res8 & 0xffff,uVar8);
  if (plVar5 != (longlong *)0x0) {
    LOCK();
    plVar4 = plVar5 + 1;
    lVar7 = *plVar4;
    *(int *)plVar4 = (int)*plVar4 + -1;
    UNLOCK();
    if ((int)lVar7 == 1) {
      (**(code **)*plVar5)(plVar5);
      LOCK();
      piVar1 = (int *)((longlong)plVar5 + 0xc);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
  }
  if (local_e0 != (longlong *)0x0) {
    local_res8 = &local_138;
    FUN_1e5dccfe410(&local_res8);
    if (local_e0 != (longlong *)0x0) {
      (**(code **)(*local_e0 + 0x20))(local_e0,local_e0 != local_118);
      local_e0 = (longlong *)0x0;
    }
  }
  uVar11 = FUN_1e5dcd040b0(&local_138);
  plVar4 = (longlong *)param_2[7];
  if (plVar4 != (longlong *)0x0) {
    uVar11 = (**(code **)(*plVar4 + 0x20))(plVar4,plVar4 != param_2);
    param_2[7] = 0;
  }
  return uVar11 & 0xffffffffffffff00;
}

