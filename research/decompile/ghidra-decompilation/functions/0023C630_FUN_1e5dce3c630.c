/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3c630
 * RVA: 0x23C630
 * Ghidra symbol: FUN_1e5dce3c630
 * Signature: undefined FUN_1e5dce3c630(void)
 */

bool FUN_1e5dce3c630(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  undefined4 *puVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *local_res8;
  
  lVar3 = DAT_1e5dd3ea8c8;
  if (*(char *)(param_1 + 0x10) != '\0') {
    return false;
  }
  *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)(DAT_1e5dd3ea8c8 + 0xe65);
  *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(lVar3 + 0xe66);
  if (*(longlong *)(param_1 + 0x40) != *(longlong *)(param_1 + 0x48)) {
    *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x40);
  }
  lVar5 = *(longlong *)(param_1 + 8);
  if ((((*(char *)(lVar5 + 0x75) == '\0') || (*(char *)(lVar5 + 0x76) == '\0')) ||
      (*(char *)(param_2 + 0x80) == '\0')) ||
     ((*(char *)((longlong)*(int *)(lVar5 + 0x58) + 0xe50 + lVar3) == '\0' ||
      (*(float *)(lVar3 + 0x38c0 + (longlong)*(int *)(lVar5 + 0x58) * 4) < 1.0)))) {
    if (*(int *)(param_2 + 0x84) == *(int *)(lVar5 + 0x58)) {
      FUN_1e5dce349d0(lVar5);
    }
    else {
      plVar7 = *(longlong **)(param_2 + 0x30);
      if ((plVar7 != (longlong *)0x0) ||
         (plVar7 = *(longlong **)(param_2 + 0x70), plVar7 != (longlong *)0x0)) {
        lVar5 = (**(code **)(*plVar7 + 0x78))(plVar7);
        if (((lVar5 != 0) && (cVar4 = FUN_1e5dce34ae0(*(undefined8 *)(param_1 + 8)), cVar4 != '\0'))
           || ((lVar5 = (**(code **)(*plVar7 + 0x68))(plVar7), lVar5 != 0 &&
               (cVar4 = FUN_1e5dce34b40(*(undefined8 *)(param_1 + 8)), cVar4 != '\0')))) {
          FUN_1e5dce349d0(*(undefined8 *)(param_1 + 8));
        }
        lVar5 = *(longlong *)(param_1 + 8);
        if (*(char *)(lVar3 + 0xe64) == '\0') {
          FUN_1e5dce34a80(lVar5,plVar7);
        }
        else if (*(char *)((longlong)plVar7 + 0x11) == '\0') {
          local_res8 = plVar7;
          FUN_1e5dcc4d040(lVar5 + 0x2b8,&local_res8);
          *(undefined1 *)((longlong)plVar7 + 0x11) = 1;
        }
        else {
          FUN_1e5dce34a20(lVar5,plVar7);
        }
      }
    }
    goto LAB_1e5dce3c818;
  }
  *(undefined1 *)(param_1 + 0x10) = 1;
  lVar8 = (longlong)*(int *)(lVar5 + 0x58);
  cVar4 = FUN_1e5dcdd4420(*(int *)(lVar5 + 0x58));
  if (cVar4 == '\0') {
    puVar6 = (undefined4 *)(lVar3 + 0xe48);
  }
  else {
    puVar6 = (undefined4 *)(lVar3 + 0x3818 + lVar8 * 8);
  }
  uVar1 = *puVar6;
  uVar2 = puVar6[1];
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  if (*(char *)(param_1 + 0x12) == '\0') {
LAB_1e5dce3c723:
    cVar4 = FUN_1e5dce34b40(*(undefined8 *)(param_1 + 8));
    if (cVar4 != '\0') {
LAB_1e5dce3c730:
      FUN_1e5dce349d0(*(undefined8 *)(param_1 + 8));
    }
  }
  else {
    cVar4 = FUN_1e5dce34ae0(lVar5);
    if (cVar4 != '\0') goto LAB_1e5dce3c730;
    if (*(char *)(param_1 + 0x12) == '\0') goto LAB_1e5dce3c723;
  }
  if (*(char *)(lVar3 + 0xe64) != '\0') {
    FUN_1e5dce40790(param_1 + 0x40,*(longlong *)(param_1 + 8) + 0x2b8);
  }
LAB_1e5dce3c818:
  if (*(char *)(param_1 + 0x10) != '\0') {
    FUN_1e5dce39c40(param_1 + 0x58);
  }
  return *(char *)(param_1 + 0x10) != '\0';
}

