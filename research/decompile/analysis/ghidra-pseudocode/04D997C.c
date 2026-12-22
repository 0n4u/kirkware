/* Ghidra decompilation of payload RVA 0x4D997C.
   Recorded boundary 770 bytes; Ghidra body 770 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_004d997c(uint *param_1,short *param_2)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  ushort *puVar11;
  longlong lVar12;
  ushort *puVar13;
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[1] = _DAT_007e6320;
  sVar7 = *param_2;
  while (sVar7 == 0x20) {
    param_2 = param_2 + 1;
    sVar7 = *param_2;
  }
  if (sVar7 == 0x61) {
    *param_1 = 0x109;
LAB_004d99f2:
    param_1[1] = 2;
  }
  else {
    if (sVar7 != 0x72) {
      if (sVar7 != 0x77) goto LAB_004d9c50;
      *param_1 = 0x301;
      goto LAB_004d99f2;
    }
    param_1[1] = 1;
  }
  puVar13 = (ushort *)(param_2 + 1);
  bVar6 = true;
  bVar2 = false;
  bVar5 = false;
  lVar12 = 10;
  bVar3 = bVar2;
  bVar4 = bVar2;
LAB_004d9a10:
  if (*puVar13 == 0) goto LAB_004d9b62;
  uVar1 = *puVar13;
  if (uVar1 < 0x54) {
    if (uVar1 == 0x53) {
      if (bVar2) goto LAB_004d9b40;
      *param_1 = *param_1 | 0x20;
LAB_004d9ac1:
      bVar2 = true;
      bVar6 = true;
      goto LAB_004d9b4d;
    }
    if (uVar1 == 0x20) goto LAB_004d9b4d;
    if (uVar1 == 0x2b) {
      if (!bVar5) {
        bVar5 = true;
        if ((*param_1 & 2) == 0) {
          bVar6 = true;
          *param_1 = *param_1 & 0xfffffffe | 2;
          param_1[1] = param_1[1] & 0xfffffffc | 4;
          goto LAB_004d9b4d;
        }
      }
    }
    else if (uVar1 == 0x2c) {
      bVar4 = true;
    }
    else {
      if (uVar1 != 0x44) {
        if (uVar1 == 0x4e) {
          *param_1 = *param_1 | 0x80;
LAB_004d9b4b:
          bVar6 = true;
          goto LAB_004d9b4d;
        }
        if (uVar1 == 0x52) {
          if (!bVar2) {
            *param_1 = *param_1 | 0x10;
            goto LAB_004d9ac1;
          }
          goto LAB_004d9b40;
        }
        goto LAB_004d9c50;
      }
      if ((*param_1 & 0x40) == 0) {
        uVar8 = *param_1 | 0x40;
        goto LAB_004d9b49;
      }
    }
  }
  else if (uVar1 == 0x54) {
    if ((*param_1 >> 0xc & 1) == 0) {
      uVar8 = *param_1 | 0x1000;
      goto LAB_004d9b49;
    }
  }
  else if (uVar1 == 0x62) {
    if ((*param_1 & 0xc000) == 0) {
      uVar8 = *param_1 | 0x8000;
      goto LAB_004d9b49;
    }
  }
  else if (uVar1 == 99) {
    if (!bVar3) {
      param_1[1] = param_1[1] | 0x800;
LAB_004d9b21:
      bVar3 = true;
      bVar6 = true;
      goto LAB_004d9b4d;
    }
  }
  else if (uVar1 == 0x6e) {
    if (!bVar3) {
      param_1[1] = param_1[1] & 0xfffff7ff;
      goto LAB_004d9b21;
    }
  }
  else if (uVar1 == 0x74) {
    if ((*param_1 & 0xc000) == 0) {
      uVar8 = *param_1 | 0x4000;
      goto LAB_004d9b49;
    }
  }
  else {
    if (uVar1 != 0x78) goto LAB_004d9c50;
    if ((*param_1 >> 9 & 1) != 0) {
      uVar8 = *param_1 | 0x400;
LAB_004d9b49:
      *param_1 = uVar8;
      goto LAB_004d9b4b;
    }
  }
LAB_004d9b40:
  bVar6 = false;
LAB_004d9b4d:
  puVar13 = (ushort *)((longlong)puVar13 + (ulonglong)(-(uint)bVar6 & 2));
  if (!bVar6) goto LAB_004d9b62;
  goto LAB_004d9a10;
LAB_004d9b62:
  puVar11 = puVar13 + 1;
  if (!bVar4) {
    puVar11 = puVar13;
  }
  for (; *puVar11 == 0x20; puVar11 = puVar11 + 1) {
  }
  if (bVar4) {
    iVar9 = FUN_004d43e0(puVar11,0x5f6a90,3);
    if (iVar9 != 0) goto LAB_004d9c50;
    for (puVar11 = puVar11 + 3; *puVar11 == 0x20; puVar11 = puVar11 + 1) {
    }
    if (*puVar11 != 0x3d) goto LAB_004d9c50;
    do {
      puVar11 = puVar11 + 1;
    } while (*puVar11 == 0x20);
    iVar9 = FUN_004e9f10(puVar11,0x5f6a98,5);
    if (iVar9 == 0) {
      *param_1 = *param_1 | 0x40000;
    }
    else {
      iVar9 = FUN_004e9f10(puVar11,0x5f6aa8,8);
      if (iVar9 == 0) {
        *param_1 = *param_1 | 0x20000;
        lVar12 = 0x10;
      }
      else {
        iVar9 = FUN_004e9f10(puVar11,0x5f6ab8,7);
        if (iVar9 != 0) goto LAB_004d9c50;
        *param_1 = *param_1 | 0x10000;
        lVar12 = 0xe;
      }
    }
    for (puVar11 = (ushort *)((longlong)puVar11 + lVar12); uVar1 = *puVar11, uVar1 == 0x20;
        puVar11 = puVar11 + 1) {
    }
  }
  else {
    uVar1 = *puVar11;
  }
  if (uVar1 == 0) {
    *(undefined1 *)(param_1 + 2) = 1;
    return param_1;
  }
LAB_004d9c50:
  puVar10 = (undefined4 *)FUN_004c5c70();
  *puVar10 = 0x16;
  FUN_004c1fd4();
  return param_1;
}

