/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00c590
 * RVA: 0x40C590
 * Ghidra symbol: FUN_1e5dd00c590
 * Signature: undefined FUN_1e5dd00c590(void)
 */

undefined8 FUN_1e5dd00c590(longlong param_1,longlong param_2,undefined8 param_3,char *param_4)

{
  char cVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  int *piVar6;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  iVar4 = *(int *)(param_1 + 0x20);
  piVar6 = *(int **)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x24) != '\0') {
    *param_4 = '\x01';
    return 0;
  }
  uVar5 = (**(code **)(**(longlong **)(param_1 + 8) + 0x18))();
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  if (*param_4 == (char)uVar5) {
    return uVar5;
  }
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0x290);
    if (piVar6 == (int *)0x0) {
      return 0x1b;
    }
    *(int **)(param_1 + 0x10) = piVar6;
  }
  if (*piVar6 == 0) {
    *piVar6 = 1;
    if (*(char *)(lVar2 + 0x3b8) == '\0') {
      if (*(char *)(lVar2 + 0x3c0) == '\0') {
        if (iVar4 == 1) {
          uVar5 = *(undefined8 *)(lVar2 + 0x80);
        }
        else {
          uVar5 = *(undefined8 *)(lVar2 + 0x68);
        }
      }
      else {
        uVar5 = *(undefined8 *)(lVar2 + 0x98);
      }
    }
    else {
      uVar5 = *(undefined8 *)(lVar2 + 0xf0);
    }
    *(undefined8 *)(piVar6 + 0x9c) = uVar5;
    if (*(char *)(lVar2 + 0x3b8) == '\0') {
      if (iVar4 == 1) {
        uVar3 = (uint)*(ushort *)(lVar2 + 0x7da);
      }
      else if (*(char *)(lVar2 + 0x3c1) == '\0') {
        uVar3 = *(uint *)(lVar2 + 0x7cc);
      }
      else {
        uVar3 = *(uint *)(lVar2 + 2000);
      }
    }
    else {
      uVar3 = *(uint *)(lVar2 + 0x100);
    }
    piVar6[0x9e] = uVar3;
    *(undefined8 *)(piVar6 + 0xa0) = *(undefined8 *)(lVar2 + 0xd0);
    *(undefined8 *)(piVar6 + 0xa2) = *(undefined8 *)(lVar2 + 0xd8);
  }
  cVar1 = *(char *)(*(longlong *)(param_1 + 0x18) + 0xcc);
  if (cVar1 == '\x04') {
LAB_1e5dd00c6fb:
    iVar4 = FUN_1e5dd00ca40(param_1,piVar6,param_2);
  }
  else {
    if (cVar1 != '\x05') {
      if (cVar1 == '\x06') goto LAB_1e5dd00c6fb;
      if (cVar1 != '\a') {
        FUN_1e5dcfe90a0(param_2,"unknown proxytype option given");
        uVar5 = 7;
        goto LAB_1e5dd00c751;
      }
    }
    iVar4 = FUN_1e5dd00d010(param_1,piVar6,param_2);
  }
  if (iVar4 == 0) {
    uVar5 = 0;
    if (*piVar6 == 0x11) {
      *(undefined1 *)(param_1 + 0x24) = 1;
      FUN_1e5dcff37d0(param_2,lVar2,*(undefined4 *)(param_1 + 0x20));
      uVar5 = 0;
      if (*(longlong *)(param_1 + 0x10) != 0) {
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
        uVar5 = 0;
        *(undefined8 *)(param_1 + 0x10) = 0;
      }
    }
  }
  else {
    uVar5 = 0x61;
    *(int *)(param_2 + 0x1458) = iVar4;
  }
LAB_1e5dd00c751:
  *param_4 = *(char *)(param_1 + 0x24);
  return uVar5;
}

