/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf04650
 * RVA: 0x304650
 * Ghidra symbol: FUN_1e5dcf04650
 * Signature: undefined FUN_1e5dcf04650(void)
 */

undefined8 *
FUN_1e5dcf04650(uint *param_1,uint *param_2,uint *param_3,undefined8 param_4,undefined8 param_5,
               int *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  char cVar12;
  longlong lVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  ulonglong uVar16;
  float fVar17;
  float fVar18;
  uint *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 *local_70;
  int local_68;
  
  iVar7 = 8;
  puVar10 = (undefined8 *)0x0;
  param_6[0] = 8;
  param_6[1] = 0;
  param_6[2] = 0;
  iVar6 = FUN_1e5dcd35cb0();
  pcVar9 = *(char **)(param_1 + 0x34);
  *(char **)(param_1 + 0x30) = pcVar9;
  *(char **)(param_1 + 0x32) = *(char **)(param_1 + 0x36);
  if (iVar6 != 0) {
    local_88 = param_1;
    iVar6 = FUN_1e5dcf090b0(&local_88,0,4);
    puVar8 = local_70;
    if (iVar6 != 0) {
      if (8 < local_68) {
        if (local_68 != 0x10) {
          return (undefined8 *)0x0;
        }
        iVar7 = 0x10;
      }
      *param_6 = iVar7;
      local_70 = (undefined8 *)0x0;
      uVar1 = local_88[3];
      if (uVar1 != 4) {
        if (iVar7 == 8) {
          puVar8 = (undefined8 *)FUN_1e5dcd2f2d0(puVar8,uVar1,4);
        }
        else {
          puVar8 = (undefined8 *)FUN_1e5dcf04ee0(puVar8,uVar1,local_88,*local_88,local_88[1]);
        }
        local_88[3] = 4;
        if (puVar8 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
      }
      *param_2 = *local_88;
      *param_3 = local_88[1];
      puVar10 = puVar8;
    }
    thunk_FUN_1e5dd0e06e0(local_70);
    local_70 = (undefined8 *)0x0;
    thunk_FUN_1e5dd0e06e0(local_78);
    local_78 = 0;
    thunk_FUN_1e5dd0e06e0(local_80);
    return puVar10;
  }
  if (pcVar9 < *(char **)(param_1 + 0x36)) {
    cVar5 = *pcVar9;
LAB_1e5dcf047ae:
    pcVar9 = pcVar9 + 1;
    *(char **)(param_1 + 0x30) = pcVar9;
    if (cVar5 != 'B') goto LAB_1e5dcf048a0;
    if (*(char **)(param_1 + 0x32) <= pcVar9) {
      if (param_1[0xc] == 0) goto LAB_1e5dcf048a0;
      FUN_1e5dcd2ef60(param_1);
      pcVar9 = *(char **)(param_1 + 0x30);
    }
    cVar5 = *pcVar9;
    *(char **)(param_1 + 0x30) = pcVar9 + 1;
    if (cVar5 != 'M') goto LAB_1e5dcf048a0;
    FUN_1e5dcd2f1f0(param_1);
    FUN_1e5dcd2f1f0(param_1);
    FUN_1e5dcd2f1f0(param_1);
    FUN_1e5dcd2f1f0(param_1);
    FUN_1e5dcd2f1f0(param_1);
    FUN_1e5dcd2f1f0(param_1);
    iVar6 = FUN_1e5dcd2f1f0(param_1);
    iVar7 = FUN_1e5dcd2f1f0(param_1);
    iVar6 = iVar7 * 0x10000 + iVar6;
    if ((((iVar6 == 0xc) || (iVar6 == 0x28)) || (iVar6 == 0x38)) ||
       ((iVar6 == 0x6c || (bVar4 = false, iVar6 == 0x7c)))) {
      bVar4 = true;
    }
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
    if (bVar4) {
      puVar10 = (undefined8 *)FUN_1e5dcf09c50(param_1,param_2,param_3,0,4,param_6);
      return puVar10;
    }
  }
  else {
    if (param_1[0xc] != 0) {
      FUN_1e5dcd2ef60(param_1);
      pcVar9 = *(char **)(param_1 + 0x30);
      cVar5 = *pcVar9;
      goto LAB_1e5dcf047ae;
    }
LAB_1e5dcf048a0:
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
  }
  iVar6 = FUN_1e5dcd3acf0(param_1);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
  *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
  if (iVar6 != 0) {
    puVar10 = (undefined8 *)FUN_1e5dcf0c950(param_1,param_2,param_3);
    return puVar10;
  }
  iVar6 = FUN_1e5dcd2f110(param_1);
  iVar7 = FUN_1e5dcd2f110(param_1);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
  *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
  if (iVar7 + iVar6 * 0x10000 == 0x38425053) {
    puVar10 = (undefined8 *)FUN_1e5dcf0b490(param_1,param_2,param_3);
    return puVar10;
  }
  iVar6 = FUN_1e5dcd3a3b0(param_1,&DAT_1e5dd26a148);
  if (iVar6 != 0) {
    lVar13 = 0x54;
    do {
      if (*(ulonglong *)(param_1 + 0x30) < *(ulonglong *)(param_1 + 0x32)) {
        *(ulonglong *)(param_1 + 0x30) = *(ulonglong *)(param_1 + 0x30) + 1;
      }
      else if (param_1[0xc] != 0) {
        FUN_1e5dcd2ef60(param_1);
        *(longlong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + 1;
      }
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    iVar6 = FUN_1e5dcd3a3b0(param_1,&DAT_1e5dd26a150);
    if (iVar6 != 0) {
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
      *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
      puVar10 = (undefined8 *)FUN_1e5dcf0be20(param_1,param_2,param_3);
      return puVar10;
    }
  }
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
  *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
  puVar8 = (undefined8 *)_malloc_base(0x4888);
  if (puVar8 != (undefined8 *)0x0) {
    FUN_1e5dd16b110(puVar8 + 1,0,0x4880);
    *puVar8 = param_1;
    FUN_1e5dcd34640(puVar8);
    *(undefined4 *)(puVar8 + 0x909) = 0;
    *(undefined4 *)((longlong)puVar8 + 0x484c) = 0xffffffff;
    *(undefined1 *)(puVar8 + 0x905) = 0xff;
    cVar5 = FUN_1e5dcd31c00(puVar8);
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
    thunk_FUN_1e5dd0e06e0(puVar8);
    if (cVar5 == -0x28) {
      puVar8 = (undefined8 *)_malloc_base(0x4888);
      if (puVar8 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      FUN_1e5dd16b110(puVar8 + 1,0,0x4880);
      *puVar8 = param_1;
      FUN_1e5dcd34640(puVar8);
      puVar10 = (undefined8 *)FUN_1e5dcf07690(puVar8,param_2,param_3,0,4);
      goto LAB_1e5dcf04a9e;
    }
  }
  pcVar9 = *(char **)(param_1 + 0x30);
  if (pcVar9 < *(char **)(param_1 + 0x32)) {
    cVar5 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    *(char **)(param_1 + 0x30) = pcVar9;
  }
  else if (param_1[0xc] == 0) {
    cVar5 = '\0';
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    cVar5 = **(char **)(param_1 + 0x30);
    pcVar9 = *(char **)(param_1 + 0x30) + 1;
    *(char **)(param_1 + 0x30) = pcVar9;
  }
  if (pcVar9 < *(char **)(param_1 + 0x32)) {
    cVar12 = *pcVar9;
    *(char **)(param_1 + 0x30) = pcVar9 + 1;
  }
  else if (param_1[0xc] == 0) {
    cVar12 = '\0';
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    cVar12 = **(char **)(param_1 + 0x30);
    *(char **)(param_1 + 0x30) = *(char **)(param_1 + 0x30) + 1;
  }
  if ((cVar5 == 'P') && ((byte)(cVar12 - 0x35U) < 2)) {
    iVar6 = FUN_1e5dcd3cce0(param_1,param_1,param_1 + 1,param_1 + 2);
    *param_6 = iVar6;
    if (iVar6 == 0) {
      return (undefined8 *)0x0;
    }
    uVar1 = param_1[1];
    if (0x1000000 < uVar1) {
      return (undefined8 *)0x0;
    }
    uVar2 = *param_1;
    uVar16 = (ulonglong)uVar2;
    if (0x1000000 < uVar2) {
      return (undefined8 *)0x0;
    }
    uVar3 = param_1[2];
    *param_2 = uVar2;
    *param_3 = uVar1;
    iVar6 = FUN_1e5dcd2e0e0(uVar3,uVar16,uVar1,(int)((iVar6 >> 0x1f & 7U) + iVar6) >> 3);
    if (iVar6 == 0) {
      return (undefined8 *)0x0;
    }
    puVar8 = (undefined8 *)FUN_1e5dcd2e140(uVar3,uVar16 & 0xffffffff);
    if (puVar8 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    iVar6 = FUN_1e5dcd2f040(param_1,puVar8,
                            ((int)((*param_6 >> 0x1f & 7U) + *param_6) >> 3) * *param_1 * param_1[2]
                            * param_1[1]);
    if (iVar6 != 0) {
      if (param_1[2] != 4) {
        if (*param_6 == 0x10) {
          puVar8 = (undefined8 *)FUN_1e5dcf04ee0();
        }
        else {
          puVar8 = (undefined8 *)FUN_1e5dcd2f2d0(puVar8,param_1[2],4,*param_1,param_1[1]);
        }
        if (puVar8 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
      }
      return puVar8;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
    iVar6 = FUN_1e5dcd3bf00(param_1,"#?RADIANCE\n");
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
    if (iVar6 == 0) {
      iVar6 = FUN_1e5dcd3bf00(param_1,"#?RGBE\n");
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
      *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
      if (iVar6 == 0) {
        iVar6 = FUN_1e5dcd38c60(param_1);
        if (iVar6 != 0) {
          puVar10 = (undefined8 *)FUN_1e5dcf0ab90(param_1,param_2,param_3,0,4,param_6);
          return puVar10;
        }
        return (undefined8 *)0x0;
      }
    }
    puVar8 = (undefined8 *)FUN_1e5dcf0ca10(param_1,param_2,param_3,0,4,param_6);
    uVar1 = *param_3;
    uVar2 = *param_2;
    if (puVar8 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    if ((((-1 < (int)uVar2) && (-1 < (int)uVar1)) &&
        ((uVar1 == 0 || ((int)uVar2 <= (int)(0x7fffffff / (longlong)(int)uVar1))))) &&
       (((iVar6 = uVar2 * uVar1, -1 < iVar6 && (iVar6 < 0x20000000)) &&
        (puVar11 = (undefined8 *)_malloc_base((longlong)(iVar6 * 4)), puVar11 != (undefined8 *)0x0))
       )) {
      param_5._0_4_ = 0;
      puVar14 = puVar10;
      if (0 < iVar6) {
        do {
          iVar7 = (int)puVar14;
          puVar15 = (undefined4 *)((longlong)puVar8 + (longlong)iVar7 * 4);
          puVar14 = puVar10;
          do {
            fVar17 = (float)FUN_1e5dd168060(*puVar15);
            puVar15 = puVar15 + 1;
            fVar18 = fVar17 * 255.0 + 0.5;
            fVar17 = 0.0;
            if (0.0 <= fVar18) {
              fVar17 = fVar18;
            }
            fVar18 = 255.0;
            if (fVar17 <= 255.0) {
              fVar18 = fVar17;
            }
            *(char *)((longlong)iVar7 + (longlong)puVar11 + (longlong)puVar14) = (char)(int)fVar18;
            puVar14 = (undefined8 *)((longlong)puVar14 + 1);
          } while ((longlong)puVar14 < 3);
          fVar18 = *(float *)((longlong)puVar8 + (longlong)(iVar7 + 3) * 4) * 255.0 + 0.5;
          fVar17 = 0.0;
          if (0.0 <= fVar18) {
            fVar17 = fVar18;
          }
          fVar18 = 255.0;
          if (fVar17 <= 255.0) {
            fVar18 = fVar17;
          }
          *(char *)((longlong)puVar11 + (longlong)(iVar7 + 3)) = (char)(int)fVar18;
          param_5._0_4_ = (int)param_5 + 1;
          puVar14 = (undefined8 *)(ulonglong)(iVar7 + 4);
        } while ((int)param_5 < iVar6);
      }
      thunk_FUN_1e5dd0e06e0(puVar8);
      return puVar11;
    }
  }
LAB_1e5dcf04a9e:
  thunk_FUN_1e5dd0e06e0(puVar8);
  return puVar10;
}

