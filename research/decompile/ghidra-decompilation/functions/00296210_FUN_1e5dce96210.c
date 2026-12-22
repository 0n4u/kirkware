/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce96210
 * RVA: 0x296210
 * Ghidra symbol: FUN_1e5dce96210
 * Signature: undefined FUN_1e5dce96210(void)
 */

void FUN_1e5dce96210(longlong param_1,uint param_2)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  longlong lVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  longlong lVar13;
  char *pcVar14;
  char *pcVar15;
  ulonglong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 local_res18;
  float local_res20;
  float local_res24;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  if ((param_2 & 0xff000000) != 0) {
    pcVar14 = "secretservice";
    pcVar15 = "secretservice";
    uVar11 = 0xffffffff;
    piVar4 = *(int **)(*(longlong *)(param_1 + 0x378) + 0x298);
    uVar16 = 0x73;
    do {
      pcVar15 = pcVar15 + 1;
      if ((((char)uVar16 == '#') && (*pcVar15 == 0x23)) && (pcVar15[1] == 0x23)) {
        uVar11 = 0xffffffff;
      }
      uVar11 = uVar11 >> 8 ^ *(uint *)(&DAT_1e5dd256440 + (uVar11 & 0xff ^ uVar16) * 4);
      uVar16 = (ulonglong)(byte)*pcVar15;
    } while (*pcVar15 != 0);
    lVar9 = FUN_1e5dcdcdf30(~uVar11);
    uVar11 = 0xffffffff;
    local_res18 = *(undefined8 *)(lVar9 + 0x20);
    uVar16 = 0x73;
    do {
      pcVar14 = pcVar14 + 1;
      if ((((char)uVar16 == '#') && (*pcVar14 == 0x23)) && (pcVar14[1] == 0x23)) {
        uVar11 = 0xffffffff;
      }
      uVar11 = uVar11 >> 8 ^ *(uint *)(&DAT_1e5dd256440 + (uVar11 & 0xff ^ uVar16) * 4);
      uVar16 = (ulonglong)(byte)*pcVar14;
    } while (*pcVar14 != 0);
    lVar9 = FUN_1e5dcdcdf30(~uVar11);
    fVar19 = *(float *)(lVar9 + 0x28);
    fVar20 = *(float *)(lVar9 + 0x2c);
    if (*piVar4 == 0) {
      FUN_1e5dcdf7390(piVar4);
    }
    fVar6 = (float)local_res18;
    fVar7 = local_res18._4_4_;
    fVar19 = fVar19 + (float)local_res18;
    iVar8 = piVar4[0x17];
    fVar20 = fVar20 + local_res18._4_4_;
    fVar17 = (float)local_res18;
    if ((float)local_res18 <= fVar19) {
      fVar17 = fVar19;
    }
    fVar18 = local_res18._4_4_;
    if (local_res18._4_4_ <= fVar20) {
      fVar18 = fVar20;
    }
    if (piVar4[0x16] == iVar8) {
      iVar12 = piVar4[0x16] + 1;
      if (iVar8 == 0) {
        iVar8 = 8;
      }
      else {
        iVar8 = iVar8 / 2 + iVar8;
      }
      if (iVar12 < iVar8) {
        iVar12 = iVar8;
      }
      FUN_1e5dcddfca0(piVar4 + 0x16,iVar12);
    }
    pfVar1 = (float *)(*(longlong *)(piVar4 + 0x18) + (longlong)piVar4[0x16] * 0x10);
    *pfVar1 = fVar6;
    pfVar1[1] = fVar7;
    pfVar1[2] = fVar17;
    pfVar1[3] = fVar18;
    piVar4[0x16] = piVar4[0x16] + 1;
    piVar4[0x22] = (int)fVar6;
    piVar4[0x23] = (int)fVar7;
    piVar4[0x24] = (int)fVar17;
    piVar4[0x25] = (int)fVar18;
    FUN_1e5dcdf7450(piVar4);
    local_res20 = fVar19;
    local_res24 = fVar20;
    FUN_1e5dcdf9fb0(piVar4,&local_res18,&local_res20,param_2,0,0);
    lVar9 = *(longlong *)(piVar4 + 2);
    lVar13 = (longlong)*piVar4 * 0x38;
    puVar2 = (undefined8 *)(lVar13 + -0x38 + lVar9);
    local_78 = *puVar2;
    uStack_70 = puVar2[1];
    puVar2 = (undefined8 *)(lVar13 + -0x28 + lVar9);
    local_68 = *puVar2;
    uStack_60 = puVar2[1];
    puVar3 = (undefined4 *)(lVar13 + -0x18 + lVar9);
    local_58 = *puVar3;
    uStack_54 = puVar3[1];
    uStack_50 = puVar3[2];
    uStack_4c = puVar3[3];
    local_48 = *(undefined8 *)(lVar13 + -8 + lVar9);
    *piVar4 = *piVar4 + -1;
    FUN_1e5dcddf2a0(piVar4,&local_78);
    FUN_1e5dcdf7390(piVar4);
    iVar8 = piVar4[0x16];
    iVar12 = iVar8 + -1;
    piVar4[0x16] = iVar12;
    if (iVar12 == 0) {
      piVar10 = (int *)(*(longlong *)(piVar4 + 0xe) + 0x1c);
    }
    else {
      piVar10 = (int *)((longlong)(iVar8 + -2) * 0x10 + *(longlong *)(piVar4 + 0x18));
    }
    iVar8 = piVar10[1];
    iVar12 = piVar10[2];
    iVar5 = piVar10[3];
    piVar4[0x22] = *piVar10;
    piVar4[0x23] = iVar8;
    piVar4[0x24] = iVar12;
    piVar4[0x25] = iVar5;
    FUN_1e5dcdf7450(piVar4);
  }
  return;
}

