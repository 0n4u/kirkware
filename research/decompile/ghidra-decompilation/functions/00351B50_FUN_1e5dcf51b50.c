/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf51b50
 * RVA: 0x351B50
 * Ghidra symbol: FUN_1e5dcf51b50
 * Signature: undefined FUN_1e5dcf51b50(void)
 */

undefined8 FUN_1e5dcf51b50(longlong param_1)

{
  int *piVar1;
  longlong *plVar2;
  longlong *plVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  undefined8 uVar7;
  longlong lVar8;
  int iVar9;
  byte bVar10;
  undefined4 extraout_XMM0_Da;
  
  plVar2 = *(longlong **)(param_1 + 0x30);
  bVar10 = 0;
  bVar4 = false;
  while (iVar9 = *(int *)((longlong)plVar2 + 0xc), iVar9 != 1) {
LAB_1e5dcf51c73:
    if (iVar9 == 2) {
LAB_1e5dcf51c7c:
      bVar6 = FUN_1e5dcf51960(plVar2);
      bVar10 = bVar10 | bVar6;
      if (((int)plVar2[1] == 2) || ((int)plVar2[2] != 0)) {
        if (*(int *)((longlong)plVar2 + 0x6c) < (int)plVar2[0xe]) {
          if (*(int *)(*plVar2 + 8) == 0) {
LAB_1e5dcf51cea:
            if ((bVar10 != 0) || (bVar4)) {
              uVar7 = 1;
            }
            else {
              uVar7 = 0;
            }
            return uVar7;
          }
        }
        else {
          FUN_1e5dcf52a50(extraout_XMM0_Da,0);
          *(undefined4 *)((longlong)plVar2 + 0xc) = 1;
        }
      }
      else {
        if (*(uint *)((longlong)plVar2 + 0x5c) < 0x100) {
          FUN_1e5dcf51830();
        }
        *(undefined8 *)((longlong)plVar2 + 0x5c) = 0x100;
        FUN_1e5dcf52a50(plVar2,(int)plVar2[1] == 4);
        *(undefined4 *)((longlong)plVar2 + 0xc) = 1;
      }
    }
  }
  lVar8 = *plVar2;
  bVar6 = 0;
  iVar9 = *(int *)(lVar8 + 0x20);
  while ((iVar9 != 0 && ((int)plVar2[0xf] < *(int *)((longlong)plVar2 + 0x74)))) {
    bVar6 = 1;
    **(undefined1 **)(lVar8 + 0x18) = *(undefined1 *)((longlong)(int)plVar2[0xf] + plVar2[10]);
    *(int *)(plVar2 + 0xf) = (int)plVar2[0xf] + 1;
    *(int *)(*plVar2 + 0x20) = *(int *)(*plVar2 + 0x20) + -1;
    *(longlong *)(*plVar2 + 0x18) = *(longlong *)(*plVar2 + 0x18) + 1;
    *(int *)(*plVar2 + 0x24) = *(int *)(*plVar2 + 0x24) + 1;
    if (*(int *)(*plVar2 + 0x24) == 0) {
      piVar1 = (int *)(*plVar2 + 0x28);
      *piVar1 = *piVar1 + 1;
    }
    lVar8 = *plVar2;
    iVar9 = *(int *)(lVar8 + 0x20);
  }
  bVar4 = (bool)(bVar4 | bVar6);
  if (((int)plVar2[0xf] < *(int *)((longlong)plVar2 + 0x74)) ||
     ((((int)plVar2[1] == 4 && ((int)plVar2[2] == 0)) &&
      (cVar5 = FUN_1e5dcf51d10(plVar2), cVar5 != '\0')))) goto LAB_1e5dcf51cea;
  *(undefined4 *)((longlong)plVar2 + 0x6c) = 0;
  *(undefined8 *)((longlong)plVar2 + 0x74) = 0;
  *(undefined4 *)(plVar2 + 0x51) = 0xffffffff;
  lVar8 = 2;
  plVar3 = plVar2;
  do {
    plVar3[0x10] = 0;
    plVar3[0x11] = 0;
    plVar3[0x12] = 0;
    plVar3[0x13] = 0;
    plVar3[0x14] = 0;
    plVar3[0x15] = 0;
    plVar3[0x16] = 0;
    plVar3[0x17] = 0;
    plVar3[0x18] = 0;
    plVar3[0x19] = 0;
    plVar3[0x1a] = 0;
    plVar3[0x1b] = 0;
    plVar3[0x1c] = 0;
    plVar3[0x1d] = 0;
    plVar3[0x1e] = 0;
    plVar3[0x1f] = 0;
    lVar8 = lVar8 + -1;
    plVar3 = plVar3 + 0x10;
  } while (lVar8 != 0);
  *(int *)((longlong)plVar2 + 0x294) = *(int *)((longlong)plVar2 + 0x294) + 1;
  *(undefined4 *)((longlong)plVar2 + 0xc) = 2;
  if (((int)plVar2[1] == 3) && ((int)plVar2[2] == 0)) {
    iVar9 = 2;
    cVar5 = FUN_1e5dcf51d10(plVar2);
    if (cVar5 == '\0') goto LAB_1e5dcf51c73;
    goto LAB_1e5dcf51cea;
  }
  goto LAB_1e5dcf51c7c;
}

