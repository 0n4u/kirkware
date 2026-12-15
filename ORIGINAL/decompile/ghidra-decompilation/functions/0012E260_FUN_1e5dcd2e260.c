/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2e260
 * RVA: 0x12E260
 * Ghidra symbol: FUN_1e5dcd2e260
 * Signature: undefined FUN_1e5dcd2e260(void)
 */

ulonglong FUN_1e5dcd2e260(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5,
                         int *param_6)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  char cVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  uint uStack0000000000000038;
  uint *local_88;
  undefined8 local_80;
  undefined8 local_78;
  ulonglong local_70;
  int local_68;
  
  iVar5 = 8;
  uVar7 = 0;
  uVar12 = 0;
  param_6[0] = 8;
  param_6[1] = 0;
  param_6[2] = 0;
  iVar4 = FUN_1e5dcd35cb0();
  pcVar6 = *(char **)(param_1 + 0x34);
  *(char **)(param_1 + 0x30) = pcVar6;
  *(char **)(param_1 + 0x32) = *(char **)(param_1 + 0x36);
  if (iVar4 != 0) {
    if (4 < param_5) {
      return 0;
    }
    local_88 = param_1;
    iVar4 = FUN_1e5dcd36ca0(&local_88,0,param_5);
    uVar12 = local_70;
    if (iVar4 != 0) {
      if (8 < local_68) {
        if (local_68 != 0x10) {
          return 0;
        }
        iVar5 = 0x10;
      }
      *param_6 = iVar5;
      local_70 = 0;
      if ((param_5 != 0) && (param_5 != local_88[3])) {
        if (iVar5 == 8) {
          uVar12 = FUN_1e5dcd2f2d0();
        }
        else {
          uVar12 = FUN_1e5dcd2f780(uVar12,local_88[3],param_5,*local_88,local_88[1]);
        }
        local_88[3] = param_5;
        if (uVar12 == 0) {
          return 0;
        }
      }
      *param_2 = *local_88;
      *param_3 = local_88[1];
      uVar7 = uVar12;
      if (param_4 != (uint *)0x0) {
        *param_4 = local_88[2];
      }
    }
    thunk_FUN_1e5dd0e06e0(local_70);
    local_70 = 0;
    thunk_FUN_1e5dd0e06e0(local_78);
    local_78 = 0;
    thunk_FUN_1e5dd0e06e0(local_80);
    return uVar7;
  }
  if (pcVar6 < *(char **)(param_1 + 0x36)) {
    cVar3 = *pcVar6;
LAB_1e5dcd2e3e5:
    pcVar6 = pcVar6 + 1;
    *(char **)(param_1 + 0x30) = pcVar6;
    if (cVar3 == 'B') {
      if (*(char **)(param_1 + 0x32) <= pcVar6) {
        if (param_1[0xc] == 0) goto LAB_1e5dcd2e4db;
        FUN_1e5dcd2ef60(param_1);
        pcVar6 = *(char **)(param_1 + 0x30);
      }
      cVar3 = *pcVar6;
      *(char **)(param_1 + 0x30) = pcVar6 + 1;
      if (cVar3 == 'M') {
        FUN_1e5dcd2f1f0(param_1);
        FUN_1e5dcd2f1f0(param_1);
        FUN_1e5dcd2f1f0(param_1);
        FUN_1e5dcd2f1f0(param_1);
        FUN_1e5dcd2f1f0(param_1);
        FUN_1e5dcd2f1f0(param_1);
        iVar4 = FUN_1e5dcd2f1f0(param_1);
        iVar5 = FUN_1e5dcd2f1f0(param_1);
        iVar4 = iVar5 * 0x10000 + iVar4;
        if ((((iVar4 == 0xc) || (iVar4 == 0x28)) || (iVar4 == 0x38)) ||
           ((iVar4 == 0x6c || (bVar2 = false, iVar4 == 0x7c)))) {
          bVar2 = true;
        }
        *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
        *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
        if (bVar2) {
          uVar7 = FUN_1e5dcd37cb0(param_1,param_2,param_3,param_4,param_5,param_6);
          return uVar7;
        }
        goto LAB_1e5dcd2e4f7;
      }
    }
  }
  else if (param_1[0xc] != 0) {
    FUN_1e5dcd2ef60(param_1);
    pcVar6 = *(char **)(param_1 + 0x30);
    cVar3 = *pcVar6;
    goto LAB_1e5dcd2e3e5;
  }
LAB_1e5dcd2e4db:
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
  *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
LAB_1e5dcd2e4f7:
  iVar4 = FUN_1e5dcd3acf0(param_1);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
  *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
  if (iVar4 != 0) {
    uVar7 = FUN_1e5dcd3be10(param_1,param_2,param_3,param_4,param_5);
    return uVar7;
  }
  iVar4 = FUN_1e5dcd2f110(param_1);
  iVar5 = FUN_1e5dcd2f110(param_1);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
  *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
  if (iVar5 + iVar4 * 0x10000 == 0x38425053) {
    uVar7 = FUN_1e5dcd399e0(param_1,param_2,param_3,param_4,param_5,param_6);
    return uVar7;
  }
  iVar4 = FUN_1e5dcd3a3b0(param_1,&DAT_1e5dd26a148);
  if (iVar4 != 0) {
    lVar10 = 0x54;
    do {
      if (*(ulonglong *)(param_1 + 0x30) < *(ulonglong *)(param_1 + 0x32)) {
        *(ulonglong *)(param_1 + 0x30) = *(ulonglong *)(param_1 + 0x30) + 1;
      }
      else if (param_1[0xc] != 0) {
        FUN_1e5dcd2ef60(param_1);
        *(longlong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + 1;
      }
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    iVar4 = FUN_1e5dcd3a3b0(param_1,&DAT_1e5dd26a150);
    if (iVar4 != 0) {
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
      *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
      uVar7 = FUN_1e5dcd3ab10(param_1,param_2,param_3,param_4,param_5);
      return uVar7;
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
    cVar3 = FUN_1e5dcd31c00(puVar8);
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
    thunk_FUN_1e5dd0e06e0(puVar8);
    if (cVar3 == -0x28) {
      puVar8 = (undefined8 *)_malloc_base(0x4888);
      if (puVar8 == (undefined8 *)0x0) {
        return 0;
      }
      FUN_1e5dd16b110(puVar8 + 1,0,0x4880);
      *puVar8 = param_1;
      FUN_1e5dcd34640(puVar8);
      uVar7 = FUN_1e5dcd346c0(puVar8,param_2,param_3,param_4,param_5);
      thunk_FUN_1e5dd0e06e0(puVar8);
      return uVar7;
    }
  }
  pcVar6 = *(char **)(param_1 + 0x30);
  if (pcVar6 < *(char **)(param_1 + 0x32)) {
    cVar3 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    *(char **)(param_1 + 0x30) = pcVar6;
  }
  else if (param_1[0xc] == 0) {
    cVar3 = '\0';
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    cVar3 = **(char **)(param_1 + 0x30);
    pcVar6 = *(char **)(param_1 + 0x30) + 1;
    *(char **)(param_1 + 0x30) = pcVar6;
  }
  if (pcVar6 < *(char **)(param_1 + 0x32)) {
    cVar9 = *pcVar6;
    *(char **)(param_1 + 0x30) = pcVar6 + 1;
  }
  else if (param_1[0xc] == 0) {
    cVar9 = '\0';
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    cVar9 = **(char **)(param_1 + 0x30);
    *(char **)(param_1 + 0x30) = *(char **)(param_1 + 0x30) + 1;
  }
  uVar11 = uVar12;
  if ((cVar3 == 'P') && ((byte)(cVar9 - 0x35U) < 2)) {
    iVar4 = FUN_1e5dcd3cce0(param_1,param_1,param_1 + 1,param_1 + 2);
    *param_6 = iVar4;
    if (((iVar4 != 0) && (param_1[1] < 0x1000001)) && (*param_1 < 0x1000001)) {
      *param_2 = *param_1;
      *param_3 = param_1[1];
      if (param_4 != (uint *)0x0) {
        *param_4 = param_1[2];
      }
      uVar7 = (ulonglong)*param_1;
      uVar1 = param_1[2];
      iVar4 = FUN_1e5dcd2e0e0(uVar1,uVar7,param_1[1],(int)((iVar4 >> 0x1f & 7U) + iVar4) >> 3);
      if ((iVar4 != 0) && (uVar7 = FUN_1e5dcd2e140(uVar1,uVar7 & 0xffffffff), uVar7 != 0)) {
        iVar4 = FUN_1e5dcd2f040(param_1,uVar7,
                                ((int)((*param_6 >> 0x1f & 7U) + *param_6) >> 3) * *param_1 *
                                param_1[1] * param_1[2]);
        if (iVar4 == 0) {
          thunk_FUN_1e5dd0e06e0(uVar7);
          return 0;
        }
        uVar11 = uVar7;
        if ((param_5 != 0) && (uVar1 = param_1[2], param_5 != uVar1)) {
          if (*param_6 == 0x10) {
            uVar7 = FUN_1e5dcd2f780();
          }
          else {
            uVar7 = FUN_1e5dcd2f2d0(uVar7,uVar1,param_5,*param_1,param_1[1]);
          }
          uVar11 = uVar12;
          if (uVar7 != 0) {
            return uVar7;
          }
        }
      }
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
    iVar4 = FUN_1e5dcd3bf00(param_1,"#?RADIANCE\n");
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
    if (iVar4 == 0) {
      iVar4 = FUN_1e5dcd3bf00(param_1,"#?RGBE\n");
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
      *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_1 + 0x36);
      if (iVar4 == 0) {
        iVar4 = FUN_1e5dcd38c60(param_1);
        if (iVar4 == 0) {
          return 0;
        }
        uVar7 = FUN_1e5dcd38f90(param_1,param_2,param_3,param_4,param_5,param_6);
        return uVar7;
      }
    }
    lVar10 = FUN_1e5dcd3c2a0(param_1,param_2,param_3,param_4,param_5,param_6);
    if (param_5 == 0) {
      param_5 = *param_4;
    }
    uVar1 = *param_3;
    uVar14 = *param_2;
    if (lVar10 != 0) {
      if ((((((-1 < (int)uVar14) && (-1 < (int)uVar1)) &&
            ((uVar1 == 0 || ((int)uVar14 <= (int)(0x7fffffff / (longlong)(int)uVar1))))) &&
           ((iVar4 = uVar14 * uVar1, -1 < iVar4 && (-1 < (int)param_5)))) &&
          ((param_5 == 0 || (iVar4 <= (int)(0x7fffffff / (longlong)(int)param_5))))) &&
         (uVar12 = _malloc_base((longlong)(int)(iVar4 * param_5)), uVar12 != 0)) {
        uStack0000000000000038 = 0;
        uVar1 = param_5;
        if ((param_5 & 1) == 0) {
          uVar1 = param_5 - 1;
        }
        if (0 < iVar4) {
          uVar11 = uVar7;
          uVar15 = uVar7;
          do {
            iVar5 = (int)uVar15;
            uVar14 = (uint)uVar11;
            uVar16 = 0;
            if (0 < (longlong)(int)uVar1) {
              puVar13 = (undefined4 *)(lVar10 + (longlong)iVar5 * 4);
              uVar11 = uVar7;
              do {
                fVar17 = (float)FUN_1e5dd168060(*puVar13);
                puVar13 = puVar13 + 1;
                fVar18 = fVar17 * 255.0 + 0.5;
                fVar17 = 0.0;
                if (0.0 <= fVar18) {
                  fVar17 = fVar18;
                }
                fVar18 = 255.0;
                if (fVar17 <= 255.0) {
                  fVar18 = fVar17;
                }
                *(char *)(uVar11 + uVar12 + (longlong)iVar5) = (char)(int)fVar18;
                uVar11 = uVar11 + 1;
                uVar14 = uStack0000000000000038;
                uVar16 = uVar1;
              } while ((longlong)uVar11 < (longlong)(int)uVar1);
            }
            if ((int)uVar16 < (int)param_5) {
              fVar18 = *(float *)(lVar10 + (longlong)(int)(iVar5 + uVar16) * 4) * 255.0 + 0.5;
              fVar17 = 0.0;
              if (0.0 <= fVar18) {
                fVar17 = fVar18;
              }
              fVar18 = 255.0;
              if (fVar17 <= 255.0) {
                fVar18 = fVar17;
              }
              *(char *)((longlong)(int)(iVar5 + uVar16) + uVar12) = (char)(int)fVar18;
            }
            uStack0000000000000038 = uVar14 + 1;
            uVar11 = (ulonglong)uStack0000000000000038;
            uVar15 = (ulonglong)(iVar5 + param_5);
          } while ((int)uStack0000000000000038 < iVar4);
        }
        thunk_FUN_1e5dd0e06e0(lVar10);
        return uVar12;
      }
      thunk_FUN_1e5dd0e06e0(lVar10);
      return 0;
    }
  }
  return uVar11;
}

