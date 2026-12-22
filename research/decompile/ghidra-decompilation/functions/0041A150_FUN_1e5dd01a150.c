/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01a150
 * RVA: 0x41A150
 * Ghidra symbol: FUN_1e5dd01a150
 * Signature: undefined FUN_1e5dd01a150(void)
 */

ulonglong FUN_1e5dd01a150(longlong param_1,undefined1 *param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined1 *puVar9;
  undefined1 *local_res8;
  longlong local_res10;
  longlong local_res18;
  undefined8 in_stack_ffffffffffffffc8;
  undefined4 uVar10;
  
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffffc8 >> 0x20);
  uVar2 = *(undefined8 *)(param_1 + 0x11b0);
  lVar6 = *(longlong *)(param_1 + 0x11b8);
  uVar3 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x238);
  local_res8 = (undefined1 *)0x0;
  *param_2 = 1;
  if (lVar6 == 0) {
    lVar6 = (*(code *)PTR_FUN_1e5dd2f6db0)();
  }
  else {
    lVar6 = FUN_1e5dcfe99d0("%s?%s",uVar2);
  }
  if (lVar6 == 0) {
    return 0x1b;
  }
  uVar7 = 0xffffffffffffffff;
  do {
    uVar7 = uVar7 + 1;
  } while (*(char *)(lVar6 + uVar7) != '\0');
  if (uVar7 < 3) {
    local_res8 = &DAT_1e5dd243c45;
    lVar8 = -1;
    do {
      local_res18 = lVar8 + 1;
      pcVar1 = &DAT_1e5dd243c46 + lVar8;
      lVar8 = local_res18;
    } while (*pcVar1 != '\0');
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar6);
    puVar9 = (undefined1 *)0x0;
  }
  else {
    uVar4 = FUN_1e5dcfe5f00(lVar6 + 2,0,&local_res8,&local_res18,CONCAT44(uVar10,4));
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar6);
    puVar9 = local_res8;
    if (uVar4 != 0) {
      return (ulonglong)uVar4;
    }
  }
  lVar6 = FUN_1e5dcfe84d0(local_res18);
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (local_res8[lVar8] != '\0');
  while (lVar8 != 0) {
    uVar4 = FUN_1e5dd033640(param_1,local_res8,lVar6,0,&local_res10);
    uVar7 = (ulonglong)uVar4;
    if (uVar4 != 0) {
LAB_1e5dd01a39a:
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar9);
      goto LAB_1e5dd01a372;
    }
    uVar4 = FUN_1e5dcfe71b0(param_1,4,local_res8,local_res10);
    uVar7 = (ulonglong)uVar4;
    if (uVar4 != 0) goto LAB_1e5dd01a39a;
    local_res8 = local_res8 + local_res10;
    lVar6 = lVar6 - local_res10;
    if (lVar6 < 1) break;
    lVar8 = FUN_1e5dd004fa0(param_1,0,0);
    if (lVar8 < 0) {
LAB_1e5dd01a395:
      uVar7 = 0x1c;
      goto LAB_1e5dd01a39a;
    }
    iVar5 = FUN_1e5dd015da0(0xffffffffffffffff,0xffffffffffffffff,uVar3);
    if (iVar5 < 0) {
      uVar7 = 0x37;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar9);
      goto LAB_1e5dd01a372;
    }
    if (iVar5 == 0) goto LAB_1e5dd01a395;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (local_res8[lVar8] != '\0');
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar9);
  uVar4 = FUN_1e5dd033640(param_1,&DAT_1e5dd26904c,2,0,&local_res10);
  uVar7 = (ulonglong)uVar4;
  if (uVar4 == 0) {
    uVar7 = FUN_1e5dcfe71b0(param_1,4,&DAT_1e5dd26904c);
    if ((int)uVar7 == 0) {
      FUN_1e5dd033720(param_1,1,0xffffffffffffffff);
      uVar7 = 0;
    }
  }
  else {
LAB_1e5dd01a372:
    FUN_1e5dcfe90a0(param_1,"Failed sending Gopher request");
  }
  return uVar7;
}

