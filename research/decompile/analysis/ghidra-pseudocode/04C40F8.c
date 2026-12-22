/* Ghidra decompilation of payload RVA 0x4C40F8.
   Recorded boundary 391 bytes; Ghidra body 391 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_004c40f8(byte *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined2 uVar3;
  uint uVar4;
  char *pcVar5;
  bool bVar6;
  byte bVar7;
  char cVar8;
  undefined8 in_RAX;
  undefined7 uVar11;
  char *pcVar9;
  ulonglong uVar10;
  int iVar12;
  undefined8 uVar13;
  int iVar14;
  undefined1 uVar15;
  longlong lVar16;
  int iVar17;
  undefined2 *puVar18;
  undefined1 auStack_88 [32];
  undefined8 uStack_68;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  ulonglong uStack_38;
  
  bVar7 = param_1[0x39];
  uVar11 = (undefined7)((ulonglong)in_RAX >> 8);
  pcVar9 = (char *)CONCAT71(uVar11,bVar7);
  if (bVar7 != 0x46) {
    if (bVar7 == 0x4e) {
      if ((*param_1 & 8) != 0) goto LAB_004c4278;
      param_1[0x24] = 8;
    }
    else if (*(int *)(param_1 + 0x34) == 0) {
      if (bVar7 == 0x49) {
        pcVar5 = *(char **)(param_1 + 0x10);
        cVar8 = *pcVar5;
        pcVar9 = (char *)CONCAT71(uVar11,cVar8);
        if ((cVar8 == '3') && (pcVar5[1] == '2')) {
          pcVar9 = pcVar5 + 2;
          param_1[0x34] = 10;
          param_1[0x35] = 0;
          param_1[0x36] = 0;
          param_1[0x37] = 0;
          *(char **)(param_1 + 0x10) = pcVar9;
        }
        else if (cVar8 == '6') {
          if (pcVar5[1] == '4') {
            pcVar9 = pcVar5 + 2;
            param_1[0x34] = 0xb;
            param_1[0x35] = 0;
            param_1[0x36] = 0;
            param_1[0x37] = 0;
            *(char **)(param_1 + 0x10) = pcVar9;
          }
        }
        else {
          bVar7 = cVar8 + 0xa8;
          pcVar9 = (char *)CONCAT71(uVar11,bVar7);
          if ((bVar7 < 0x21) && ((0x120821001U >> ((ulonglong)bVar7 & 0x3f) & 1) != 0)) {
            param_1[0x34] = 9;
            param_1[0x35] = 0;
            param_1[0x36] = 0;
            param_1[0x37] = 0;
          }
        }
      }
      else if (bVar7 == 0x4c) {
        param_1[0x34] = 8;
        param_1[0x35] = 0;
        param_1[0x36] = 0;
        param_1[0x37] = 0;
      }
      else if (bVar7 == 0x54) {
        param_1[0x34] = 0xd;
        param_1[0x35] = 0;
        param_1[0x36] = 0;
        param_1[0x37] = 0;
      }
      else {
        if (bVar7 == 0x68) {
          if (**(char **)(param_1 + 0x10) == 'h') {
            *(char **)(param_1 + 0x10) = *(char **)(param_1 + 0x10) + 1;
            pcVar9 = (char *)0x1;
          }
          else {
            pcVar9 = (char *)0x2;
          }
        }
        else {
          if (bVar7 == 0x6a) {
            param_1[0x34] = 5;
            param_1[0x35] = 0;
            param_1[0x36] = 0;
            param_1[0x37] = 0;
            goto LAB_004c4278;
          }
          if (bVar7 != 0x6c) {
            if (bVar7 == 0x74) {
              param_1[0x34] = 7;
              param_1[0x35] = 0;
              param_1[0x36] = 0;
              param_1[0x37] = 0;
            }
            else if (bVar7 == 0x77) {
              param_1[0x34] = 0xc;
              param_1[0x35] = 0;
              param_1[0x36] = 0;
              param_1[0x37] = 0;
            }
            else if (bVar7 == 0x7a) {
              param_1[0x34] = 6;
              param_1[0x35] = 0;
              param_1[0x36] = 0;
              param_1[0x37] = 0;
            }
            goto LAB_004c4278;
          }
          if (**(char **)(param_1 + 0x10) == 'l') {
            *(char **)(param_1 + 0x10) = *(char **)(param_1 + 0x10) + 1;
            pcVar9 = (char *)0x4;
          }
          else {
            pcVar9 = (char *)0x3;
          }
        }
        *(int *)(param_1 + 0x34) = (int)pcVar9;
      }
LAB_004c4278:
      return CONCAT71((int7)((ulonglong)pcVar9 >> 8),1);
    }
    lVar16 = *(longlong *)(param_1 + 8);
    *(undefined1 *)(lVar16 + 0x30) = 1;
    *(undefined4 *)(lVar16 + 0x2c) = 0x16;
    uStack_40 = 0x4c4157;
    uVar10 = FUN_004c1f1c(0,0,0,0);
    return uVar10 & 0xffffffffffffff00;
  }
  if ((*param_1 & 8) != 0) goto LAB_004c4278;
  param_1[0x24] = 7;
  uStack_50 = 0xfffffffffffffffe;
  uStack_38 = _DAT_006f8b80 ^ (ulonglong)auStack_88;
  bVar7 = param_1[0x39];
  uVar15 = 0x78;
  if ((char)bVar7 < 'e') {
    if (bVar7 == 100) {
LAB_004c488a:
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x10;
LAB_004c488e:
      cVar8 = FUN_004c2bb0(param_1,0);
    }
    else if ((char)bVar7 < 'T') {
      if (bVar7 == 0x53) {
LAB_004c48cd:
        cVar8 = FUN_004c508c();
      }
      else {
        if (bVar7 != 0x41) {
          if (bVar7 == 0x43) {
LAB_004c484d:
            cVar8 = FUN_004c4f00(param_1,0);
            goto LAB_004c48e9;
          }
          if (((bVar7 != 0x45) && (bVar7 != 0x46)) && (bVar7 != 0x47)) goto LAB_004c4c00;
        }
LAB_004c4827:
        cVar8 = FUN_004c4ca4();
      }
    }
    else {
      if (bVar7 == 0x58) goto LAB_004c48e2;
      if (bVar7 != 0x5a) {
        if (bVar7 != 0x61) {
          if (bVar7 != 99) goto LAB_004c4c00;
          goto LAB_004c484d;
        }
        goto LAB_004c4827;
      }
      cVar8 = FUN_004c4c28();
    }
  }
  else if ((char)bVar7 < 'p') {
    if (bVar7 == 0x6f) {
      if ((*(uint *)(param_1 + 0x28) >> 5 & 1) != 0) {
        *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x80;
      }
      cVar8 = FUN_004c29ac(param_1,0);
    }
    else {
      if (((bVar7 == 0x65) || (bVar7 == 0x66)) || (bVar7 == 0x67)) goto LAB_004c4827;
      if (bVar7 == 0x69) goto LAB_004c488a;
      if (bVar7 != 0x6e) goto LAB_004c4c00;
      cVar8 = FUN_004c4fd4();
    }
  }
  else {
    if (bVar7 == 0x70) {
      param_1[0x30] = 0x10;
      param_1[0x31] = 0;
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      param_1[0x34] = 0xb;
      param_1[0x35] = 0;
      param_1[0x36] = 0;
      param_1[0x37] = 0;
LAB_004c48e2:
      uVar13 = CONCAT71((uint7)(uint3)((char)bVar7 >> 7),1);
    }
    else {
      if (bVar7 == 0x73) goto LAB_004c48cd;
      if (bVar7 == 0x75) goto LAB_004c488e;
      if (bVar7 != 0x78) goto LAB_004c4c00;
      uVar13 = 0;
    }
    cVar8 = FUN_004c2db4(param_1,uVar13);
  }
LAB_004c48e9:
  if ((cVar8 == '\0') || (param_1[0x38] != 0)) goto LAB_004c4c00;
  uStack_48 = uStack_48 & 0xff000000;
  lVar16 = 0;
  uVar4 = *(uint *)(param_1 + 0x28);
  if ((uVar4 >> 4 & 1) != 0) {
    if ((uVar4 >> 6 & 1) == 0) {
      if ((param_1[0x28] & 1) == 0) {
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
    lVar16 = 1;
  }
LAB_004c4943:
  bVar7 = param_1[0x39];
  if (((bVar7 + 0xa8 & 0xdf) == 0) && ((uVar4 >> 5 & 1) != 0)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  if ((bVar6) || ((bVar7 + 0xbf & 0xdf) == 0)) {
    *(undefined1 *)((longlong)&uStack_48 + lVar16) = 0x30;
    if ((bVar7 == 0x58) || (bVar7 == 0x41)) {
      uVar15 = 0x58;
    }
    *(undefined1 *)((longlong)&uStack_48 + lVar16 + 1) = uVar15;
    lVar16 = lVar16 + 2;
  }
  iVar14 = (*(int *)(param_1 + 0x2c) - (int)lVar16) - *(int *)(param_1 + 0x48);
  if (((uVar4 & 0xc) == 0) && (iVar17 = 0, 0 < iVar14)) {
    iVar12 = *(int *)(param_1 + 0x20);
    do {
      lVar16 = *(longlong *)(param_1 + 0x460);
      if (*(longlong *)(lVar16 + 0x10) == *(longlong *)(lVar16 + 8)) {
        if (*(char *)(lVar16 + 0x18) == '\0') {
          iVar12 = -1;
        }
        else {
          iVar12 = iVar12 + 1;
        }
        *(int *)(param_1 + 0x20) = iVar12;
      }
      else {
        *(int *)(param_1 + 0x20) = iVar12 + 1;
        *(longlong *)(lVar16 + 0x10) = *(longlong *)(lVar16 + 0x10) + 1;
        *(undefined1 *)**(undefined8 **)(param_1 + 0x460) = 0x20;
        **(longlong **)(param_1 + 0x460) = **(longlong **)(param_1 + 0x460) + 1;
      }
      iVar12 = *(int *)(param_1 + 0x20);
    } while ((iVar12 != -1) && (iVar17 = iVar17 + 1, iVar17 < iVar14));
  }
  pbVar2 = param_1 + 0x460;
  pbVar1 = param_1 + 0x20;
  uStack_68 = *(undefined8 *)(param_1 + 8);
  FUN_004c5244(pbVar2,&uStack_48);
  if (((*(uint *)(param_1 + 0x28) >> 3 & 1) != 0) &&
     (((*(uint *)(param_1 + 0x28) >> 2 & 1) == 0 && (iVar17 = 0, 0 < iVar14)))) {
    iVar12 = *(int *)pbVar1;
    do {
      lVar16 = *(longlong *)pbVar2;
      if (*(longlong *)(lVar16 + 0x10) == *(longlong *)(lVar16 + 8)) {
        if (*(char *)(lVar16 + 0x18) == '\0') {
          iVar12 = -1;
        }
        else {
          iVar12 = iVar12 + 1;
        }
        *(int *)pbVar1 = iVar12;
      }
      else {
        *(int *)pbVar1 = iVar12 + 1;
        *(longlong *)(lVar16 + 0x10) = *(longlong *)(lVar16 + 0x10) + 1;
        *(undefined1 *)**(undefined8 **)pbVar2 = 0x30;
        **(longlong **)pbVar2 = **(longlong **)pbVar2 + 1;
      }
      iVar12 = *(int *)pbVar1;
    } while ((iVar12 != -1) && (iVar17 = iVar17 + 1, iVar17 < iVar14));
  }
  if ((param_1[0x4c] == 0) || (*(int *)(param_1 + 0x48) < 1)) {
    uStack_68 = *(undefined8 *)(param_1 + 8);
    FUN_004c5244(pbVar2,*(undefined8 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x48));
  }
  else {
    lVar16 = *(longlong *)(param_1 + 8);
    if (*(char *)(lVar16 + 0x28) == '\0') {
      FUN_004c5130(lVar16);
    }
    puVar18 = *(undefined2 **)(param_1 + 0x40);
    iVar17 = 0;
    if (*(int *)(*(longlong *)(lVar16 + 0x18) + 0xc) == 0xfde9) {
      uStack_40 = 0;
      if (*(int *)(param_1 + 0x48) != 0) {
        do {
          uVar3 = *puVar18;
          puVar18 = puVar18 + 1;
          lVar16 = FUN_004e1c34(&uStack_48,uVar3,&uStack_40);
          if (lVar16 == -1) goto LAB_004c4b0e;
          uStack_68 = *(undefined8 *)(param_1 + 8);
          FUN_004c5244(pbVar2,&uStack_48,lVar16);
          iVar17 = iVar17 + 1;
        } while (iVar17 != *(int *)(param_1 + 0x48));
      }
    }
    else if (*(int *)(param_1 + 0x48) != 0) {
      do {
        uStack_48 = 0;
        uStack_68 = *(undefined8 *)(param_1 + 8);
        iVar12 = FUN_004e1670(&uStack_48,&uStack_40,6);
        if ((iVar12 != 0) || (uStack_48 == 0)) goto LAB_004c4b0e;
        uStack_68 = *(undefined8 *)(param_1 + 8);
        FUN_004c5244(pbVar2,&uStack_40);
        iVar17 = iVar17 + 1;
      } while (iVar17 != *(int *)(param_1 + 0x48));
    }
  }
  goto LAB_004c4b8c;
LAB_004c4b0e:
  pbVar1[0] = 0xff;
  pbVar1[1] = 0xff;
  pbVar1[2] = 0xff;
  pbVar1[3] = 0xff;
LAB_004c4b8c:
  iVar17 = *(int *)(param_1 + 0x20);
  if ((-1 < iVar17) && ((*(uint *)(param_1 + 0x28) >> 2 & 1) != 0)) {
    pbVar1 = param_1 + 0x20;
    iVar12 = 0;
    if (0 < iVar14) {
      do {
        lVar16 = *(longlong *)(param_1 + 0x460);
        if (*(longlong *)(lVar16 + 0x10) == *(longlong *)(lVar16 + 8)) {
          if (*(char *)(lVar16 + 0x18) == '\0') {
            iVar17 = -1;
          }
          else {
            iVar17 = iVar17 + 1;
          }
          *(int *)pbVar1 = iVar17;
        }
        else {
          *(int *)pbVar1 = iVar17 + 1;
          *(longlong *)(lVar16 + 0x10) = *(longlong *)(lVar16 + 0x10) + 1;
          *(undefined1 *)**(undefined8 **)(param_1 + 0x460) = 0x20;
          **(longlong **)(param_1 + 0x460) = **(longlong **)(param_1 + 0x460) + 1;
        }
        iVar17 = *(int *)pbVar1;
      } while ((iVar17 != -1) && (iVar12 = iVar12 + 1, iVar12 < iVar14));
    }
  }
LAB_004c4c00:
  uVar10 = FUN_0049c9b0(uStack_38 ^ (ulonglong)auStack_88);
  return uVar10;
}

