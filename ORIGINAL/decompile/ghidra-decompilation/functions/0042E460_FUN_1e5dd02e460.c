/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02e460
 * RVA: 0x42E460
 * Ghidra symbol: FUN_1e5dd02e460
 * Signature: undefined FUN_1e5dd02e460(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd02e460(longlong param_1)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  longlong lVar5;
  byte bVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined1 auStack_88 [32];
  byte local_68 [8];
  longlong local_60;
  undefined1 *local_58;
  ulonglong local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  local_48 = 0x6c727563;
  lVar8 = -1;
  uVar7 = 0xffffffffffffffff;
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_68[3] = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  local_58 = &DAT_1e5dd243c45;
  if (*(undefined1 **)(param_1 + 0x1328) != (undefined1 *)0x0) {
    local_58 = *(undefined1 **)(param_1 + 0x1328);
  }
  do {
    uVar7 = uVar7 + 1;
  } while (local_58[uVar7] != '\0');
  uVar9 = 0xffffffffffffffff;
  puVar13 = &DAT_1e5dd243c45;
  if (*(undefined1 **)(param_1 + 0x1330) != (undefined1 *)0x0) {
    puVar13 = *(undefined1 **)(param_1 + 0x1330);
  }
  do {
    uVar9 = uVar9 + 1;
  } while (puVar13[uVar9] != '\0');
  lVar12 = 0x10;
  if (uVar7 == 0) {
    lVar12 = 0xe;
  }
  lVar12 = lVar12 + uVar9 + uVar7;
  if (uVar9 != 0) {
    lVar12 = lVar12 + 2;
  }
  uVar10 = lVar12 + 10;
  iVar14 = 0;
  if (uVar10 != 0) {
    lVar11 = 0;
    do {
      if (3 < lVar11) break;
      bVar2 = (byte)uVar10;
      uVar10 = uVar10 >> 7;
      bVar2 = bVar2 & 0x7f;
      bVar6 = bVar2 | 0x80;
      if (uVar10 == 0) {
        bVar6 = bVar2;
      }
      iVar14 = iVar14 + 1;
      local_68[lVar11] = bVar6;
      lVar11 = lVar11 + 1;
    } while (uVar10 != 0);
  }
  local_60 = (longlong)iVar14;
  uVar10 = local_60 + 0xb + lVar12;
  if (0xfffffff < uVar10) {
    return 8;
  }
  local_50 = uVar10;
  puVar4 = (undefined1 *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(uVar10);
  if (puVar4 == (undefined1 *)0x0) {
    return 0x1b;
  }
  FUN_1e5dd16b110(puVar4,0,uVar10);
  lVar12 = (longlong)iVar14;
  *puVar4 = 0x10;
  FUN_1e5dd16b4d0(puVar4 + 1,local_68,lVar12);
  *(undefined4 *)(puVar4 + lVar12 + 1) = 0x514d0400;
  *(undefined4 *)(puVar4 + lVar12 + 5) = 0x2045454;
  *(undefined2 *)(puVar4 + lVar12 + 9) = 0x3c00;
  iVar3 = FUN_1e5dcfe97b0(param_1,&uStack_44,9);
  lVar11 = (longlong)(iVar14 + 0xb);
  lVar12 = -1;
  do {
    lVar5 = lVar12 + 1;
    lVar1 = lVar12 + 1;
    lVar12 = lVar5;
  } while (*(char *)((longlong)&local_48 + lVar1) != '\0');
  if (lVar5 == 0xc) {
    *(undefined2 *)(puVar4 + lVar11) = 0xc00;
    *(ulonglong *)(puVar4 + lVar11 + 2) = CONCAT44(uStack_44,local_48);
    *(undefined4 *)(puVar4 + lVar11 + 10) = uStack_40;
    FUN_1e5dcfe9190(param_1,"Using client id \'%s\'",&local_48);
    lVar12 = local_60;
    lVar11 = (longlong)(iVar14 + 0x19);
    lVar8 = uVar7 + lVar11;
    if (uVar7 != 0) {
      lVar8 = lVar8 + 2;
      if (0xffff < uVar7) {
        FUN_1e5dcfe90a0(param_1,"Username is too large: [%zu]");
        iVar3 = 8;
        goto LAB_1e5dd02e748;
      }
      puVar4[local_60 + 8] = puVar4[local_60 + 8] | 0x80;
      puVar4[lVar11] = (char)(uVar7 >> 8);
      puVar4[lVar11 + 1] = (char)uVar7;
      FUN_1e5dd16b4d0(puVar4 + lVar11 + 2,local_58,uVar7);
    }
    if (uVar9 != 0) {
      if (0xffff < uVar9) {
        FUN_1e5dcfe90a0(param_1,"Password is too large: [%zu]");
        iVar3 = 8;
        goto LAB_1e5dd02e748;
      }
      puVar4[lVar12 + 8] = puVar4[lVar12 + 8] | 0x40;
      puVar4[lVar8 + 1] = (char)uVar9;
      puVar4[lVar8] = (char)(uVar9 >> 8);
      FUN_1e5dd16b4d0(puVar4 + lVar8 + 2,puVar13,uVar9);
    }
    if (iVar3 == 0) {
      iVar3 = FUN_1e5dd02ecd0(param_1,puVar4,local_50);
    }
  }
  else {
    do {
      lVar11 = lVar8 + 1;
      lVar12 = lVar8 + 1;
      lVar8 = lVar11;
    } while (*(char *)((longlong)&local_48 + lVar12) != '\0');
    FUN_1e5dcfe90a0(param_1,"Client ID length mismatched: [%zu]",lVar11);
    iVar3 = 8;
  }
LAB_1e5dd02e748:
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar4);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1328));
  *(undefined8 *)(param_1 + 0x1328) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1330));
  *(undefined8 *)(param_1 + 0x1330) = 0;
  return iVar3;
}

