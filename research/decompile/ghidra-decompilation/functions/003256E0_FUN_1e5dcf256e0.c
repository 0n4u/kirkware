/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf256e0
 * RVA: 0x3256E0
 * Ghidra symbol: FUN_1e5dcf256e0
 * Signature: undefined FUN_1e5dcf256e0(void)
 */

undefined8 *
FUN_1e5dcf256e0(uint *param_1,uint *param_2,uint *param_3,undefined8 param_4,undefined8 param_5,
               int *param_6)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  char *pcVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  char cVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  float fVar16;
  float fVar17;
  uint *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 *local_70;
  int local_68;
  
  iVar6 = 8;
  puVar9 = (undefined8 *)0x0;
  param_6[0] = 8;
  param_6[1] = 0;
  param_6[2] = 0;
  iVar5 = FUN_1e5dcd35cb0();
  pcVar8 = *(char **)(param_1 + 0x34);
  *(char **)(param_1 + 0x30) = pcVar8;
  *(char **)(param_1 + 0x32) = *(char **)(param_1 + 0x36);
  if (iVar5 != 0) {
    local_88 = param_1;
    iVar5 = FUN_1e5dcf29cb0(&local_88,0,4);
    puVar7 = local_70;
    if (iVar5 != 0) {
      if (8 < local_68) {
        if (local_68 != 0x10) {
          return (undefined8 *)0x0;
        }
        iVar6 = 0x10;
      }
      *param_6 = iVar6;
      local_70 = (undefined8 *)0x0;
      uVar1 = local_88[3];
      if (uVar1 != 4) {
        if (iVar6 == 8) {
          puVar7 = (undefined8 *)FUN_1e5dcd2f2d0(puVar7,uVar1,4);
        }
        else {
          puVar7 = (undefined8 *)FUN_1e5dcf04ee0(puVar7,uVar1,local_88,*local_88,local_88[1]);
        }
        local_88[3] = 4;
        if (puVar7 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
      }
      *param_2 = *local_88;
      *param_3 = local_88[1];
      puVar9 = puVar7;
    }
    thunk_FUN_1e5dd0e06e0(local_70);
    local_70 = (undefined8 *)0x0;
    thunk_FUN_1e5dd0e06e0(local_78);
    local_78 = 0;
    thunk_FUN_1e5dd0e06e0(local_80);
    return puVar9;
  }
  if (pcVar8 < *(char **)(param_1 + 0x36)) {
    cVar4 = *pcVar8;
LAB_1e5dcf25838:
    pcVar8 = pcVar8 + 1;
    *(char **)(param_1 + 0x30) = pcVar8;
    if (cVar4 != 'B') goto LAB_1e5dcf2592a;
    if (*(char **)(param_1 + 0x32) <= pcVar8) {
      if (param_1[0xc] == 0) goto LAB_1e5dcf2592a;
      FUN_1e5dcd2ef60(param_1);
      pcVar8 = *(char **)(param_1 + 0x30);
    }
    cVar4 = *pcVar8;
    *(char **)(param_1 + 0x30) = pcVar8 + 1;
    if (cVar4 != 'M') goto LAB_1e5dcf2592a;
    FUN_1e5dcd2f1f0(param_1);
    FUN_1e5dcd2f1f0(param_1);
    FUN_1e5dcd2f1f0(param_1);
    FUN_1e5dcd2f1f0(param_1);
    FUN_1e5dcd2f1f0(param_1);
    FUN_1e5dcd2f1f0(param_1);
    iVar5 = FUN_1e5dcd2f1f0(param_1);
    iVar6 = FUN_1e5dcd2f1f0(param_1);
    iVar5 = iVar6 * 0x10000 + iVar5;
    if ((((iVar5 == 0xc) || (iVar5 == 0x28)) || (iVar5 == 0x38)) ||
       ((iVar5 == 0x6c || (bVar3 = false, iVar5 == 0x7c)))) {
      bVar3 = true;
    }
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
    if (bVar3) {
      puVar9 = (undefined8 *)FUN_1e5dcf2a850(param_1,param_2,param_3,0,4,param_6);
      return puVar9;
    }
  }
  else {
    if (param_1[0xc] != 0) {
      FUN_1e5dcd2ef60(param_1);
      pcVar8 = *(char **)(param_1 + 0x30);
      cVar4 = *pcVar8;
      goto LAB_1e5dcf25838;
    }
LAB_1e5dcf2592a:
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
  }
  iVar5 = FUN_1e5dcd3acf0(param_1);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
  *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
  if (iVar5 != 0) {
    puVar9 = (undefined8 *)FUN_1e5dcf0c950(param_1,param_2,param_3);
    return puVar9;
  }
  iVar5 = FUN_1e5dcd2f110(param_1);
  iVar6 = FUN_1e5dcd2f110(param_1);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
  *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
  if (iVar6 + iVar5 * 0x10000 == 0x38425053) {
    puVar9 = (undefined8 *)FUN_1e5dcf0b490(param_1,param_2,param_3);
    return puVar9;
  }
  iVar5 = FUN_1e5dcd3a3b0(param_1,&DAT_1e5dd26a148);
  if (iVar5 != 0) {
    lVar12 = 0x54;
    do {
      if (*(ulonglong *)(param_1 + 0x30) < *(ulonglong *)(param_1 + 0x32)) {
        *(ulonglong *)(param_1 + 0x30) = *(ulonglong *)(param_1 + 0x30) + 1;
      }
      else if (param_1[0xc] != 0) {
        FUN_1e5dcd2ef60(param_1);
        *(longlong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + 1;
      }
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    iVar5 = FUN_1e5dcd3a3b0(param_1,&DAT_1e5dd26a150);
    if (iVar5 != 0) {
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
      *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
      puVar9 = (undefined8 *)FUN_1e5dcf0be20(param_1,param_2,param_3);
      return puVar9;
    }
  }
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
  *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
  puVar7 = (undefined8 *)_malloc_base(0x4888);
  if (puVar7 != (undefined8 *)0x0) {
    FUN_1e5dd16b110(puVar7 + 1,0,0x4880);
    *puVar7 = param_1;
    FUN_1e5dcd34640(puVar7);
    *(undefined4 *)(puVar7 + 0x909) = 0;
    *(undefined4 *)((longlong)puVar7 + 0x484c) = 0xffffffff;
    *(undefined1 *)(puVar7 + 0x905) = 0xff;
    cVar4 = FUN_1e5dcd31c00(puVar7);
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
    thunk_FUN_1e5dd0e06e0(puVar7);
    if (cVar4 == -0x28) {
      puVar7 = (undefined8 *)_malloc_base(0x4888);
      if (puVar7 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      FUN_1e5dd16b110(puVar7 + 1,0,0x4880);
      *puVar7 = param_1;
      FUN_1e5dcd34640(puVar7);
      puVar9 = (undefined8 *)FUN_1e5dcf28290(puVar7,param_2,param_3,0,4);
      goto LAB_1e5dcf25b2e;
    }
  }
  pcVar8 = *(char **)(param_1 + 0x30);
  if (pcVar8 < *(char **)(param_1 + 0x32)) {
    cVar4 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    *(char **)(param_1 + 0x30) = pcVar8;
  }
  else if (param_1[0xc] == 0) {
    cVar4 = '\0';
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    cVar4 = **(char **)(param_1 + 0x30);
    pcVar8 = *(char **)(param_1 + 0x30) + 1;
    *(char **)(param_1 + 0x30) = pcVar8;
  }
  if (pcVar8 < *(char **)(param_1 + 0x32)) {
    cVar11 = *pcVar8;
    *(char **)(param_1 + 0x30) = pcVar8 + 1;
  }
  else if (param_1[0xc] == 0) {
    cVar11 = '\0';
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    cVar11 = **(char **)(param_1 + 0x30);
    *(char **)(param_1 + 0x30) = *(char **)(param_1 + 0x30) + 1;
  }
  if ((cVar4 == 'P') && ((byte)(cVar11 - 0x35U) < 2)) {
    iVar5 = FUN_1e5dcd3cce0(param_1,param_1,param_1 + 1,param_1 + 2);
    *param_6 = iVar5;
    if (iVar5 == 0) {
      return (undefined8 *)0x0;
    }
    if (0x1000000 < param_1[1]) {
      return (undefined8 *)0x0;
    }
    if (0x1000000 < *param_1) {
      return (undefined8 *)0x0;
    }
    *param_2 = *param_1;
    *param_3 = param_1[1];
    uVar15 = (ulonglong)*param_1;
    uVar1 = param_1[2];
    iVar5 = FUN_1e5dcd2e0e0(uVar1,uVar15,param_1[1],(int)((iVar5 >> 0x1f & 7U) + iVar5) >> 3);
    if (iVar5 == 0) {
      return (undefined8 *)0x0;
    }
    puVar7 = (undefined8 *)FUN_1e5dcd2e140(uVar1,uVar15 & 0xffffffff);
    if (puVar7 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    iVar5 = FUN_1e5dcd2f040(param_1,puVar7,
                            ((int)((*param_6 >> 0x1f & 7U) + *param_6) >> 3) * *param_1 * param_1[2]
                            * param_1[1]);
    if (iVar5 != 0) {
      if (param_1[2] != 4) {
        if (*param_6 == 0x10) {
          puVar7 = (undefined8 *)FUN_1e5dcf04ee0();
        }
        else {
          puVar7 = (undefined8 *)FUN_1e5dcd2f2d0(puVar7,param_1[2],4,*param_1,param_1[1]);
        }
        if (puVar7 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
      }
      return puVar7;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
    iVar5 = FUN_1e5dcd3bf00(param_1,"#?RADIANCE\n");
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
    if (iVar5 == 0) {
      iVar5 = FUN_1e5dcd3bf00(param_1,"#?RGBE\n");
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
      *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
      if (iVar5 == 0) {
        iVar5 = FUN_1e5dcd38c60(param_1);
        if (iVar5 != 0) {
          puVar9 = (undefined8 *)FUN_1e5dcf2b790(param_1,param_2,param_3,0,4,param_6);
          return puVar9;
        }
        return (undefined8 *)0x0;
      }
    }
    puVar7 = (undefined8 *)FUN_1e5dcf0ca10(param_1,param_2,param_3,0,4,param_6);
    uVar1 = *param_3;
    uVar2 = *param_2;
    if (puVar7 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    if ((((-1 < (int)uVar2) && (-1 < (int)uVar1)) &&
        ((uVar1 == 0 || ((int)uVar2 <= (int)(0x7fffffff / (longlong)(int)uVar1))))) &&
       (((iVar5 = uVar2 * uVar1, -1 < iVar5 && (iVar5 < 0x20000000)) &&
        (puVar10 = (undefined8 *)_malloc_base((longlong)(iVar5 * 4)), puVar10 != (undefined8 *)0x0))
       )) {
      param_5._0_4_ = 0;
      puVar13 = puVar9;
      if (0 < iVar5) {
        do {
          iVar6 = (int)puVar13;
          puVar14 = (undefined4 *)((longlong)puVar7 + (longlong)iVar6 * 4);
          puVar13 = puVar9;
          do {
            fVar16 = (float)FUN_1e5dd168060(*puVar14);
            puVar14 = puVar14 + 1;
            fVar17 = fVar16 * 255.0 + 0.5;
            fVar16 = 0.0;
            if (0.0 <= fVar17) {
              fVar16 = fVar17;
            }
            fVar17 = 255.0;
            if (fVar16 <= 255.0) {
              fVar17 = fVar16;
            }
            *(char *)((longlong)iVar6 + (longlong)puVar10 + (longlong)puVar13) = (char)(int)fVar17;
            puVar13 = (undefined8 *)((longlong)puVar13 + 1);
          } while ((longlong)puVar13 < 3);
          fVar17 = *(float *)((longlong)puVar7 + (longlong)(iVar6 + 3) * 4) * 255.0 + 0.5;
          fVar16 = 0.0;
          if (0.0 <= fVar17) {
            fVar16 = fVar17;
          }
          fVar17 = 255.0;
          if (fVar16 <= 255.0) {
            fVar17 = fVar16;
          }
          *(char *)((longlong)puVar10 + (longlong)(iVar6 + 3)) = (char)(int)fVar17;
          param_5._0_4_ = (int)param_5 + 1;
          puVar13 = (undefined8 *)(ulonglong)(iVar6 + 4);
        } while ((int)param_5 < iVar5);
      }
      thunk_FUN_1e5dd0e06e0(puVar7);
      return puVar10;
    }
  }
LAB_1e5dcf25b2e:
  thunk_FUN_1e5dd0e06e0(puVar7);
  return puVar9;
}

