/* Ghidra decompilation of payload RVA 0x4C3F70.
   Recorded boundary 391 bytes; Ghidra body 391 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_004c3f70(byte *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined2 uVar3;
  char *pcVar4;
  bool bVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  undefined8 in_RAX;
  undefined7 uVar12;
  char *pcVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 uVar13;
  undefined1 uVar14;
  uint uVar15;
  ulonglong uVar17;
  undefined2 *puVar18;
  int iVar19;
  undefined1 auStack_88 [32];
  undefined8 uStack_68;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulonglong uStack_38;
  ulonglong uVar16;
  
  bVar6 = param_1[0x39];
  uVar12 = (undefined7)((ulonglong)in_RAX >> 8);
  pcVar9 = (char *)CONCAT71(uVar12,bVar6);
  if (bVar6 != 0x46) {
    if (bVar6 == 0x4e) {
      if ((*param_1 & 8) != 0) goto LAB_004c40f0;
      param_1[0x24] = 8;
    }
    else if (*(int *)(param_1 + 0x34) == 0) {
      if (bVar6 == 0x49) {
        pcVar4 = *(char **)(param_1 + 0x10);
        cVar7 = *pcVar4;
        pcVar9 = (char *)CONCAT71(uVar12,cVar7);
        if ((cVar7 == '3') && (pcVar4[1] == '2')) {
          pcVar9 = pcVar4 + 2;
          param_1[0x34] = 10;
          param_1[0x35] = 0;
          param_1[0x36] = 0;
          param_1[0x37] = 0;
          *(char **)(param_1 + 0x10) = pcVar9;
        }
        else if (cVar7 == '6') {
          if (pcVar4[1] == '4') {
            pcVar9 = pcVar4 + 2;
            param_1[0x34] = 0xb;
            param_1[0x35] = 0;
            param_1[0x36] = 0;
            param_1[0x37] = 0;
            *(char **)(param_1 + 0x10) = pcVar9;
          }
        }
        else {
          bVar6 = cVar7 + 0xa8;
          pcVar9 = (char *)CONCAT71(uVar12,bVar6);
          if ((bVar6 < 0x21) && ((0x120821001U >> ((ulonglong)bVar6 & 0x3f) & 1) != 0)) {
            param_1[0x34] = 9;
            param_1[0x35] = 0;
            param_1[0x36] = 0;
            param_1[0x37] = 0;
          }
        }
      }
      else if (bVar6 == 0x4c) {
        param_1[0x34] = 8;
        param_1[0x35] = 0;
        param_1[0x36] = 0;
        param_1[0x37] = 0;
      }
      else if (bVar6 == 0x54) {
        param_1[0x34] = 0xd;
        param_1[0x35] = 0;
        param_1[0x36] = 0;
        param_1[0x37] = 0;
      }
      else {
        if (bVar6 == 0x68) {
          if (**(char **)(param_1 + 0x10) == 'h') {
            *(char **)(param_1 + 0x10) = *(char **)(param_1 + 0x10) + 1;
            pcVar9 = (char *)0x1;
          }
          else {
            pcVar9 = (char *)0x2;
          }
        }
        else {
          if (bVar6 == 0x6a) {
            param_1[0x34] = 5;
            param_1[0x35] = 0;
            param_1[0x36] = 0;
            param_1[0x37] = 0;
            goto LAB_004c40f0;
          }
          if (bVar6 != 0x6c) {
            if (bVar6 == 0x74) {
              param_1[0x34] = 7;
              param_1[0x35] = 0;
              param_1[0x36] = 0;
              param_1[0x37] = 0;
            }
            else if (bVar6 == 0x77) {
              param_1[0x34] = 0xc;
              param_1[0x35] = 0;
              param_1[0x36] = 0;
              param_1[0x37] = 0;
            }
            else if (bVar6 == 0x7a) {
              param_1[0x34] = 6;
              param_1[0x35] = 0;
              param_1[0x36] = 0;
              param_1[0x37] = 0;
            }
            goto LAB_004c40f0;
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
LAB_004c40f0:
      return CONCAT71((int7)((ulonglong)pcVar9 >> 8),1);
    }
    lVar10 = *(longlong *)(param_1 + 8);
    *(undefined1 *)(lVar10 + 0x30) = 1;
    *(undefined4 *)(lVar10 + 0x2c) = 0x16;
    uStack_40 = 0x4c3fcf;
    uVar11 = FUN_004c1f1c(0,0,0,0);
    return uVar11 & 0xffffffffffffff00;
  }
  if ((*param_1 & 8) != 0) goto LAB_004c40f0;
  param_1[0x24] = 7;
  uStack_48 = 0xfffffffffffffffe;
  uStack_38 = _DAT_006f8b80 ^ (ulonglong)auStack_88;
  bVar6 = param_1[0x39];
  uVar14 = 0x78;
  if ((char)bVar6 < 'e') {
    if (bVar6 == 100) {
LAB_004c4363:
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x10;
LAB_004c4367:
      cVar7 = FUN_004c2bb0(param_1,0);
    }
    else if ((char)bVar6 < 'T') {
      if (bVar6 == 0x53) {
LAB_004c43a9:
        cVar7 = FUN_004c508c(param_1);
      }
      else {
        if (bVar6 != 0x41) {
          if (bVar6 == 0x43) {
LAB_004c431d:
            cVar7 = FUN_004c4f00(param_1,0);
            goto LAB_004c43cb;
          }
          if (((bVar6 != 0x45) && (bVar6 != 0x46)) && (bVar6 != 0x47)) goto LAB_004c478e;
        }
LAB_004c42f4:
        cVar7 = FUN_004c4ca4(param_1);
      }
    }
    else {
      if (bVar6 == 0x58) goto LAB_004c43c1;
      if (bVar6 != 0x5a) {
        if (bVar6 != 0x61) {
          if (bVar6 != 99) goto LAB_004c478e;
          goto LAB_004c431d;
        }
        goto LAB_004c42f4;
      }
      cVar7 = FUN_004c4c28(param_1);
    }
  }
  else if ((char)bVar6 < 'p') {
    if (bVar6 == 0x6f) {
      if ((*(uint *)(param_1 + 0x28) >> 5 & 1) != 0) {
        *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x80;
      }
      cVar7 = FUN_004c29ac(param_1,0);
    }
    else {
      if (((bVar6 == 0x65) || (bVar6 == 0x66)) || (bVar6 == 0x67)) goto LAB_004c42f4;
      if (bVar6 == 0x69) goto LAB_004c4363;
      if (bVar6 != 0x6e) goto LAB_004c478e;
      cVar7 = FUN_004c4fd4(param_1);
    }
  }
  else {
    if (bVar6 == 0x70) {
      param_1[0x30] = 0x10;
      param_1[0x31] = 0;
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      param_1[0x34] = 0xb;
      param_1[0x35] = 0;
      param_1[0x36] = 0;
      param_1[0x37] = 0;
LAB_004c43c1:
      uVar13 = 1;
    }
    else {
      if (bVar6 == 0x73) goto LAB_004c43a9;
      if (bVar6 == 0x75) goto LAB_004c4367;
      if (bVar6 != 0x78) goto LAB_004c478e;
      uVar13 = 0;
    }
    cVar7 = FUN_004c2db4(param_1,uVar13);
  }
LAB_004c43cb:
  uVar11 = 0;
  if ((cVar7 == '\0') || (param_1[0x38] != 0)) goto LAB_004c478e;
  uStack_50 = uStack_50 & 0xffffffffff000000;
  uVar15 = *(uint *)(param_1 + 0x28);
  uVar17 = uVar11;
  if ((uVar15 >> 4 & 1) != 0) {
    if ((uVar15 >> 6 & 1) == 0) {
      if ((param_1[0x28] & 1) == 0) {
        if ((uVar15 >> 1 & 1) == 0) goto LAB_004c4427;
        uStack_50 = CONCAT71(uStack_50._1_7_,0x20);
      }
      else {
        uStack_50 = CONCAT71(uStack_50._1_7_,0x2b);
      }
    }
    else {
      uStack_50 = CONCAT71(uStack_50._1_7_,0x2d);
    }
    uVar17 = 1;
  }
LAB_004c4427:
  bVar6 = param_1[0x39];
  if (((bVar6 + 0xa8 & 0xdf) != 0) || (bVar5 = true, (uVar15 >> 5 & 1) == 0)) {
    bVar5 = false;
  }
  if ((bVar5) || ((bVar6 + 0xbf & 0xdf) == 0)) {
    *(undefined1 *)((longlong)&uStack_50 + uVar17) = 0x30;
    if ((bVar6 == 0x58) || (bVar6 == 0x41)) {
      uVar14 = 0x58;
    }
    *(undefined1 *)((longlong)&uStack_50 + uVar17 + 1) = uVar14;
    uVar17 = uVar17 + 2;
  }
  iVar19 = (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x48)) - (int)uVar17;
  if (((uVar15 & 0xc) == 0) && (uVar13 = *(undefined8 *)(param_1 + 8), uVar16 = uVar11, 0 < iVar19))
  {
    while ((((*(uint *)(*(longlong *)(param_1 + 0x460) + 0x14) >> 0xc & 1) != 0 &&
            (*(longlong *)(*(longlong *)(param_1 + 0x460) + 8) == 0)) ||
           (iVar8 = FUN_004cb64c(0x20,*(undefined8 *)(param_1 + 0x460),uVar13), iVar8 != -1))) {
      iVar8 = *(int *)(param_1 + 0x20);
      *(int *)(param_1 + 0x20) = iVar8 + 1;
      if ((iVar8 == -2) ||
         (uVar15 = (int)uVar16 + 1, uVar16 = (ulonglong)uVar15, iVar19 <= (int)uVar15))
      goto LAB_004c44dc;
    }
    param_1[0x20] = 0xff;
    param_1[0x21] = 0xff;
    param_1[0x22] = 0xff;
    param_1[0x23] = 0xff;
  }
LAB_004c44dc:
  pbVar2 = param_1 + 0x460;
  pbVar1 = param_1 + 0x20;
  if (((*(uint *)(*(longlong *)pbVar2 + 0x14) >> 0xc & 1) == 0) ||
     (*(longlong *)(*(longlong *)pbVar2 + 8) != 0)) {
    uStack_68 = *(undefined8 *)(param_1 + 8);
    FUN_004c52e8(pbVar2,&uStack_50,uVar17,pbVar1);
  }
  else {
    *(int *)pbVar1 = *(int *)pbVar1 + (int)uVar17;
  }
  if ((((*(uint *)(param_1 + 0x28) >> 3 & 1) != 0) && ((*(uint *)(param_1 + 0x28) >> 2 & 1) == 0))
     && (uVar13 = *(undefined8 *)(param_1 + 8), uVar17 = uVar11, 0 < iVar19)) {
    while ((((*(uint *)(*(longlong *)pbVar2 + 0x14) >> 0xc & 1) != 0 &&
            (*(longlong *)(*(longlong *)pbVar2 + 8) == 0)) ||
           (iVar8 = FUN_004cb64c(0x30,*(undefined8 *)pbVar2,uVar13), iVar8 != -1))) {
      iVar8 = *(int *)pbVar1;
      *(int *)pbVar1 = iVar8 + 1;
      if ((iVar8 == -2) ||
         (uVar15 = (int)uVar17 + 1, uVar17 = (ulonglong)uVar15, iVar19 <= (int)uVar15))
      goto LAB_004c4583;
    }
    pbVar1[0] = 0xff;
    pbVar1[1] = 0xff;
    pbVar1[2] = 0xff;
    pbVar1[3] = 0xff;
  }
LAB_004c4583:
  if ((param_1[0x4c] == 0) || (*(int *)(param_1 + 0x48) < 1)) {
    pbVar1 = param_1 + 0x460;
    if (((*(uint *)(*(longlong *)pbVar1 + 0x14) >> 0xc & 1) == 0) ||
       (*(longlong *)(*(longlong *)pbVar1 + 8) != 0)) {
      uStack_68 = *(undefined8 *)(param_1 + 8);
      FUN_004c52e8(pbVar1,*(undefined8 *)(param_1 + 0x40));
    }
    else {
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x48);
    }
  }
  else {
    lVar10 = *(longlong *)(param_1 + 8);
    if (*(char *)(lVar10 + 0x28) == '\0') {
      FUN_004c5130(lVar10);
    }
    puVar18 = *(undefined2 **)(param_1 + 0x40);
    if (*(int *)(*(longlong *)(lVar10 + 0x18) + 0xc) == 0xfde9) {
      uStack_50 = 0;
      if (*(int *)(param_1 + 0x48) != 0) {
        pbVar1 = param_1 + 0x20;
        pbVar2 = param_1 + 0x460;
        uVar17 = uVar11;
        do {
          uVar3 = *puVar18;
          puVar18 = puVar18 + 1;
          lVar10 = FUN_004e1c34(&uStack_40,uVar3,&uStack_50,*(undefined8 *)(param_1 + 8));
          if (lVar10 == -1) {
            pbVar1[0] = 0xff;
            pbVar1[1] = 0xff;
            pbVar1[2] = 0xff;
            pbVar1[3] = 0xff;
            break;
          }
          if (((*(uint *)(*(longlong *)pbVar2 + 0x14) >> 0xc & 1) == 0) ||
             (*(longlong *)(*(longlong *)pbVar2 + 8) != 0)) {
            uStack_68 = *(undefined8 *)(param_1 + 8);
            FUN_004c52e8(pbVar2,&uStack_40,lVar10,pbVar1);
          }
          else {
            *(int *)pbVar1 = *(int *)pbVar1 + (int)lVar10;
          }
          uVar15 = (int)uVar17 + 1;
          uVar17 = (ulonglong)uVar15;
        } while (uVar15 != *(uint *)(param_1 + 0x48));
      }
    }
    else if (*(int *)(param_1 + 0x48) != 0) {
      pbVar1 = param_1 + 0x460;
      uVar17 = uVar11;
      do {
        uStack_50 = uStack_50 & 0xffffffff00000000;
        uVar3 = *puVar18;
        puVar18 = puVar18 + 1;
        uStack_68 = *(undefined8 *)(param_1 + 8);
        iVar8 = FUN_004e1670(&uStack_50,&uStack_40,6,uVar3);
        if (iVar8 != 0) {
LAB_004c46d1:
          param_1[0x20] = 0xff;
          param_1[0x21] = 0xff;
          param_1[0x22] = 0xff;
          param_1[0x23] = 0xff;
          break;
        }
        if ((int)uStack_50 == 0) goto LAB_004c46d1;
        if (((*(uint *)(*(longlong *)pbVar1 + 0x14) >> 0xc & 1) == 0) ||
           (*(longlong *)(*(longlong *)pbVar1 + 8) != 0)) {
          uStack_68 = *(undefined8 *)(param_1 + 8);
          FUN_004c52e8(pbVar1,&uStack_40,uStack_50 & 0xffffffff,param_1 + 0x20);
        }
        else {
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + (int)uStack_50;
        }
        uVar15 = (int)uVar17 + 1;
        uVar17 = (ulonglong)uVar15;
      } while (uVar15 != *(uint *)(param_1 + 0x48));
    }
  }
  if (((-1 < *(int *)(param_1 + 0x20)) && ((*(uint *)(param_1 + 0x28) >> 2 & 1) != 0)) &&
     (uVar13 = *(undefined8 *)(param_1 + 8), 0 < iVar19)) {
    while ((((*(uint *)(*(longlong *)(param_1 + 0x460) + 0x14) >> 0xc & 1) != 0 &&
            (*(longlong *)(*(longlong *)(param_1 + 0x460) + 8) == 0)) ||
           (iVar8 = FUN_004cb64c(0x20,*(undefined8 *)(param_1 + 0x460),uVar13), iVar8 != -1))) {
      iVar8 = *(int *)(param_1 + 0x20);
      *(int *)(param_1 + 0x20) = iVar8 + 1;
      if ((iVar8 == -2) ||
         (uVar15 = (int)uVar11 + 1, uVar11 = (ulonglong)uVar15, iVar19 <= (int)uVar15))
      goto LAB_004c478e;
    }
    param_1[0x20] = 0xff;
    param_1[0x21] = 0xff;
    param_1[0x22] = 0xff;
    param_1[0x23] = 0xff;
  }
LAB_004c478e:
  uVar11 = FUN_0049c9b0(uStack_38 ^ (ulonglong)auStack_88);
  return uVar11;
}

