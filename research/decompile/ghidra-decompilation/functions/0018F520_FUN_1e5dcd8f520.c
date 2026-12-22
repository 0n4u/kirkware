/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8f520
 * RVA: 0x18F520
 * Ghidra symbol: FUN_1e5dcd8f520
 * Signature: undefined FUN_1e5dcd8f520(void)
 */

void FUN_1e5dcd8f520(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 param_4,
                    undefined8 *param_5)

{
  undefined8 *puVar1;
  size_t sVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *_Buf1;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined *local_48;
  
  local_48 = &DAT_1e5dd2faa80;
  iVar7 = FUN_1e5dd0a02c8(&DAT_1e5dd2faa80);
  puVar1 = DAT_1e5dd3d5f90;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2faacc == 0x7fffffff) {
    DAT_1e5dd2faacc = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  puVar10 = DAT_1e5dd3d5f88;
  puVar9 = puVar1;
  local_e8 = param_1;
  local_e0 = param_2;
  if (DAT_1e5dd3d5f88 != DAT_1e5dd3d5f90) {
    do {
      cVar6 = FUN_1e5dcd8f890(&local_e8,puVar10);
      if (cVar6 != '\0') break;
      puVar10 = puVar10 + 0x11;
    } while (puVar10 != puVar1);
    puVar3 = param_1;
    puVar4 = param_2;
    puVar5 = puVar10;
    if (puVar10 != puVar1) {
joined_r0x01e5dcd8f5e0:
      puVar5 = puVar5 + 0x11;
      if (puVar5 != puVar1) {
        puVar9 = puVar3;
        if (0xf < (ulonglong)puVar3[3]) {
          puVar9 = (undefined8 *)*puVar3;
        }
        sVar2 = puVar5[2];
        puVar8 = puVar5;
        if (0xf < (ulonglong)puVar5[3]) {
          puVar8 = (undefined8 *)*puVar5;
        }
        if ((sVar2 == puVar3[2]) &&
           ((sVar2 == 0 || (iVar7 = memcmp(puVar8,puVar9,sVar2), iVar7 == 0))))
        goto LAB_1e5dcd8f618;
        goto LAB_1e5dcd8f64b;
      }
    }
  }
  FUN_1e5dcccea80(&DAT_1e5dd3d5f88,&local_e8,puVar10,puVar9);
  uVar11 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0xf;
  local_d8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0xf;
  local_b8 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0xf;
  local_98 = 0;
  local_78 = 0;
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0xf;
  local_70 = 0;
  if (&local_d8 != param_1) {
    puVar1 = param_1 + 2;
    if (0xf < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    uVar11 = FUN_1e5dcc2a700(&local_d8,param_1,*puVar1);
  }
  if (&local_b8 != param_2) {
    puVar1 = param_2 + 2;
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    uVar11 = FUN_1e5dcc2a700(&local_b8,param_2,*puVar1);
  }
  if (&local_98 != param_3) {
    puVar1 = param_3 + 2;
    if (0xf < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    uVar11 = FUN_1e5dcc2a700(&local_98,param_3,*puVar1);
  }
  local_78 = param_4;
  if (&local_70 != param_5) {
    puVar1 = param_5 + 2;
    if (0xf < (ulonglong)param_5[3]) {
      param_5 = (undefined8 *)*param_5;
    }
    uVar11 = FUN_1e5dcc2a700(&local_70,param_5,*puVar1);
  }
  puVar1 = DAT_1e5dd3d5f90;
  if (DAT_1e5dd3d5f90 == DAT_1e5dd3d5f98) {
    FUN_1e5dcd90660(uVar11,DAT_1e5dd3d5f90,&local_d8);
  }
  else {
    local_e8 = DAT_1e5dd3d5f90;
    FUN_1e5dcc0f400(DAT_1e5dd3d5f90,&local_d8);
    FUN_1e5dcc0f400(puVar1 + 4,&local_b8);
    FUN_1e5dcc0f400(puVar1 + 8,&local_98);
    *(undefined4 *)(puVar1 + 0xc) = local_78;
    FUN_1e5dcc0f400(puVar1 + 0xd,&local_70);
    DAT_1e5dd3d5f90 = DAT_1e5dd3d5f90 + 0x11;
  }
  FUN_1e5dcc9d6f0(&local_d8);
  FUN_1e5dd0a02d0(&DAT_1e5dd2faa80);
  return;
LAB_1e5dcd8f618:
  puVar8 = puVar4;
  if (0xf < (ulonglong)puVar4[3]) {
    puVar8 = (undefined8 *)*puVar4;
  }
  sVar2 = puVar5[6];
  _Buf1 = puVar5 + 4;
  if (0xf < (ulonglong)puVar5[7]) {
    _Buf1 = (undefined8 *)*_Buf1;
  }
  if ((sVar2 != puVar4[2]) ||
     ((puVar9 = DAT_1e5dd3d5f90, sVar2 != 0 &&
      (iVar7 = memcmp(_Buf1,puVar8,sVar2), puVar9 = DAT_1e5dd3d5f90, iVar7 != 0)))) {
LAB_1e5dcd8f64b:
    FUN_1e5dcc1eb30(puVar10,puVar5);
    FUN_1e5dcc1eb30(puVar10 + 4,puVar5 + 4);
    FUN_1e5dcc1eb30(puVar10 + 8,puVar5 + 8);
    *(undefined4 *)(puVar10 + 0xc) = *(undefined4 *)(puVar5 + 0xc);
    FUN_1e5dcc1eb30(puVar10 + 0xd,puVar5 + 0xd);
    puVar10 = puVar10 + 0x11;
    puVar3 = local_e8;
    puVar4 = local_e0;
    puVar9 = DAT_1e5dd3d5f90;
  }
  goto joined_r0x01e5dcd8f5e0;
}

