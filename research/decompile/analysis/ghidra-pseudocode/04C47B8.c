/* Ghidra decompilation of payload RVA 0x4C47B8.
   Recorded boundary 1133 bytes; Ghidra body 1133 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c47b8(longlong param_1)

{
  int *piVar1;
  longlong *plVar2;
  undefined2 uVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  undefined1 uVar10;
  longlong lVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined1 auStack_88 [32];
  undefined8 uStack_68;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  ulonglong uStack_38;
  
  uStack_50 = 0xfffffffffffffffe;
  uStack_38 = _DAT_006f8b80 ^ (ulonglong)auStack_88;
  cVar6 = *(char *)(param_1 + 0x39);
  uVar10 = 0x78;
  if (cVar6 < 'e') {
    if (cVar6 == 'd') {
LAB_004c488a:
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x10;
LAB_004c488e:
      cVar6 = FUN_004c2bb0(param_1,0);
    }
    else if (cVar6 < 'T') {
      if (cVar6 == 'S') {
LAB_004c48cd:
        cVar6 = FUN_004c508c();
      }
      else {
        if (cVar6 != 'A') {
          if (cVar6 == 'C') {
LAB_004c484d:
            cVar6 = FUN_004c4f00(param_1,0);
            goto LAB_004c48e9;
          }
          if (((cVar6 != 'E') && (cVar6 != 'F')) && (cVar6 != 'G')) goto LAB_004c4c00;
        }
LAB_004c4827:
        cVar6 = FUN_004c4ca4();
      }
    }
    else {
      if (cVar6 == 'X') goto LAB_004c48e2;
      if (cVar6 != 'Z') {
        if (cVar6 != 'a') {
          if (cVar6 != 'c') goto LAB_004c4c00;
          goto LAB_004c484d;
        }
        goto LAB_004c4827;
      }
      cVar6 = FUN_004c4c28();
    }
  }
  else if (cVar6 < 'p') {
    if (cVar6 == 'o') {
      if ((*(uint *)(param_1 + 0x28) >> 5 & 1) != 0) {
        *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x80;
      }
      cVar6 = FUN_004c29ac(param_1,0);
    }
    else {
      if (((cVar6 == 'e') || (cVar6 == 'f')) || (cVar6 == 'g')) goto LAB_004c4827;
      if (cVar6 == 'i') goto LAB_004c488a;
      if (cVar6 != 'n') goto LAB_004c4c00;
      cVar6 = FUN_004c4fd4();
    }
  }
  else {
    if (cVar6 == 'p') {
      *(undefined4 *)(param_1 + 0x30) = 0x10;
      *(undefined4 *)(param_1 + 0x34) = 0xb;
LAB_004c48e2:
      uVar8 = CONCAT71((uint7)(uint3)(cVar6 >> 7),1);
    }
    else {
      if (cVar6 == 's') goto LAB_004c48cd;
      if (cVar6 == 'u') goto LAB_004c488e;
      if (cVar6 != 'x') goto LAB_004c4c00;
      uVar8 = 0;
    }
    cVar6 = FUN_004c2db4(param_1,uVar8);
  }
LAB_004c48e9:
  if ((cVar6 == '\0') || (*(char *)(param_1 + 0x38) != '\0')) goto LAB_004c4c00;
  uStack_48 = uStack_48 & 0xff000000;
  lVar11 = 0;
  uVar4 = *(uint *)(param_1 + 0x28);
  if ((uVar4 >> 4 & 1) != 0) {
    if ((uVar4 >> 6 & 1) == 0) {
      if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
        if ((uVar4 >> 1 & 1) == 0) goto LAB_004c4943;
        uStack_48 = CONCAT31(uStack_48._1_3_,0x20);
      }
      else {
        uStack_48 = CONCAT31(uStack_48._1_3_,0x2b);
      }
    }
    else {
      uStack_48 = CONCAT31(uStack_48._1_3_,0x2d);
    }
    lVar11 = 1;
  }
LAB_004c4943:
  cVar6 = *(char *)(param_1 + 0x39);
  if (((cVar6 + 0xa8U & 0xdf) == 0) && ((uVar4 >> 5 & 1) != 0)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if ((bVar5) || ((cVar6 + 0xbfU & 0xdf) == 0)) {
    *(undefined1 *)((longlong)&uStack_48 + lVar11) = 0x30;
    if ((cVar6 == 'X') || (cVar6 == 'A')) {
      uVar10 = 0x58;
    }
    *(undefined1 *)((longlong)&uStack_48 + lVar11 + 1) = uVar10;
    lVar11 = lVar11 + 2;
  }
  iVar9 = (*(int *)(param_1 + 0x2c) - (int)lVar11) - *(int *)(param_1 + 0x48);
  if (((uVar4 & 0xc) == 0) && (iVar12 = 0, 0 < iVar9)) {
    iVar7 = *(int *)(param_1 + 0x20);
    do {
      lVar11 = *(longlong *)(param_1 + 0x460);
      if (*(longlong *)(lVar11 + 0x10) == *(longlong *)(lVar11 + 8)) {
        if (*(char *)(lVar11 + 0x18) == '\0') {
          iVar7 = -1;
        }
        else {
          iVar7 = iVar7 + 1;
        }
        *(int *)(param_1 + 0x20) = iVar7;
      }
      else {
        *(int *)(param_1 + 0x20) = iVar7 + 1;
        *(longlong *)(lVar11 + 0x10) = *(longlong *)(lVar11 + 0x10) + 1;
        *(undefined1 *)**(undefined8 **)(param_1 + 0x460) = 0x20;
        **(longlong **)(param_1 + 0x460) = **(longlong **)(param_1 + 0x460) + 1;
      }
      iVar7 = *(int *)(param_1 + 0x20);
    } while ((iVar7 != -1) && (iVar12 = iVar12 + 1, iVar12 < iVar9));
  }
  plVar2 = (longlong *)(param_1 + 0x460);
  piVar1 = (int *)(param_1 + 0x20);
  uStack_68 = *(undefined8 *)(param_1 + 8);
  FUN_004c5244(plVar2,&uStack_48);
  if (((*(uint *)(param_1 + 0x28) >> 3 & 1) != 0) &&
     (((*(uint *)(param_1 + 0x28) >> 2 & 1) == 0 && (iVar12 = 0, 0 < iVar9)))) {
    iVar7 = *piVar1;
    do {
      lVar11 = *plVar2;
      if (*(longlong *)(lVar11 + 0x10) == *(longlong *)(lVar11 + 8)) {
        if (*(char *)(lVar11 + 0x18) == '\0') {
          iVar7 = -1;
        }
        else {
          iVar7 = iVar7 + 1;
        }
        *piVar1 = iVar7;
      }
      else {
        *piVar1 = iVar7 + 1;
        *(longlong *)(lVar11 + 0x10) = *(longlong *)(lVar11 + 0x10) + 1;
        **(undefined1 **)*plVar2 = 0x30;
        *(longlong *)*plVar2 = *(longlong *)*plVar2 + 1;
      }
      iVar7 = *piVar1;
    } while ((iVar7 != -1) && (iVar12 = iVar12 + 1, iVar12 < iVar9));
  }
  if ((*(char *)(param_1 + 0x4c) == '\0') || (*(int *)(param_1 + 0x48) < 1)) {
    uStack_68 = *(undefined8 *)(param_1 + 8);
    FUN_004c5244(plVar2,*(undefined8 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x48));
  }
  else {
    lVar11 = *(longlong *)(param_1 + 8);
    if (*(char *)(lVar11 + 0x28) == '\0') {
      FUN_004c5130(lVar11);
    }
    puVar13 = *(undefined2 **)(param_1 + 0x40);
    iVar12 = 0;
    if (*(int *)(*(longlong *)(lVar11 + 0x18) + 0xc) == 0xfde9) {
      uStack_40 = 0;
      if (*(int *)(param_1 + 0x48) != 0) {
        do {
          uVar3 = *puVar13;
          puVar13 = puVar13 + 1;
          lVar11 = FUN_004e1c34(&uStack_48,uVar3,&uStack_40);
          if (lVar11 == -1) goto LAB_004c4b0e;
          uStack_68 = *(undefined8 *)(param_1 + 8);
          FUN_004c5244(plVar2,&uStack_48,lVar11);
          iVar12 = iVar12 + 1;
        } while (iVar12 != *(int *)(param_1 + 0x48));
      }
    }
    else if (*(int *)(param_1 + 0x48) != 0) {
      do {
        uStack_48 = 0;
        uStack_68 = *(undefined8 *)(param_1 + 8);
        iVar7 = FUN_004e1670(&uStack_48,&uStack_40,6);
        if ((iVar7 != 0) || (uStack_48 == 0)) goto LAB_004c4b0e;
        uStack_68 = *(undefined8 *)(param_1 + 8);
        FUN_004c5244(plVar2,&uStack_40);
        iVar12 = iVar12 + 1;
      } while (iVar12 != *(int *)(param_1 + 0x48));
    }
  }
  goto LAB_004c4b8c;
LAB_004c4b0e:
  *piVar1 = -1;
LAB_004c4b8c:
  iVar12 = *(int *)(param_1 + 0x20);
  if ((-1 < iVar12) && ((*(uint *)(param_1 + 0x28) >> 2 & 1) != 0)) {
    piVar1 = (int *)(param_1 + 0x20);
    iVar7 = 0;
    if (0 < iVar9) {
      do {
        lVar11 = *(longlong *)(param_1 + 0x460);
        if (*(longlong *)(lVar11 + 0x10) == *(longlong *)(lVar11 + 8)) {
          if (*(char *)(lVar11 + 0x18) == '\0') {
            iVar12 = -1;
          }
          else {
            iVar12 = iVar12 + 1;
          }
          *piVar1 = iVar12;
        }
        else {
          *piVar1 = iVar12 + 1;
          *(longlong *)(lVar11 + 0x10) = *(longlong *)(lVar11 + 0x10) + 1;
          *(undefined1 *)**(undefined8 **)(param_1 + 0x460) = 0x20;
          **(longlong **)(param_1 + 0x460) = **(longlong **)(param_1 + 0x460) + 1;
        }
        iVar12 = *piVar1;
      } while ((iVar12 != -1) && (iVar7 = iVar7 + 1, iVar7 < iVar9));
    }
  }
LAB_004c4c00:
  FUN_0049c9b0(uStack_38 ^ (ulonglong)auStack_88);
  return;
}

