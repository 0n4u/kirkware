/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12e470
 * RVA: 0x52E470
 * Ghidra symbol: FUN_1e5dd12e470
 * Signature: undefined FUN_1e5dd12e470(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd12e470(longlong *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined1 uVar8;
  uint uVar9;
  longlong lVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint *puVar15;
  byte bVar16;
  undefined1 auStack_b8 [32];
  undefined1 *local_98;
  undefined1 local_88 [8];
  undefined1 local_80 [7];
  byte bStack_79;
  uint local_78 [4];
  uint local_68 [4];
  undefined1 local_58 [15];
  byte bStack_49;
  uint local_48 [4];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  if ((((param_1 == (longlong *)0x0) || (*param_1 == 0)) || (lVar2 = param_1[0xb], lVar2 == 0)) ||
     (param_2 == 0)) {
    return -0x6100;
  }
  uVar13 = (ulonglong)(*(uint *)(*param_1 + 8) & 0x1f);
  FUN_1e5dd1016b0(local_78,0x10);
  FUN_1e5dd1016b0(local_48,0x10);
  FUN_1e5dd1016b0(local_68,0x10);
  uVar12 = 0;
  if (*param_1 != 0) {
    uVar12 = (ulonglong)(*(uint *)(*param_1 + 8) & 0x1f);
  }
  local_98 = local_88;
  iVar5 = FUN_1e5dd12b960(param_1,local_68,uVar12);
  if (iVar5 == 0) {
    uVar9 = 0;
    if (uVar12 == 0x10) {
      bVar16 = 0x87;
    }
    else {
      if (uVar12 != 8) goto LAB_1e5dd12e610;
      bVar16 = 0x1b;
    }
    lVar10 = uVar12 - 4;
    lVar14 = lVar10;
    do {
      uVar1 = *(uint *)((longlong)local_68 + lVar14);
      uVar3 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8;
      uVar4 = uVar3 * 2;
      uVar6 = uVar4 | uVar9;
      uVar9 = (uVar1 & 0xff) >> 7;
      *(uint *)((longlong)local_78 + lVar14) =
           (uVar3 | (uVar1 & 0x7f) << 0x18) >> 0x17 | (uVar4 & 0xff0000) >> 8 |
           (uVar4 & 0xff00) << 8 | uVar6 << 0x18;
      lVar14 = lVar14 + -4;
    } while (-1 < lVar14);
    uVar9 = 0;
    (&bStack_79)[uVar12] =
         (&bStack_79)[uVar12] ^
         (char)((byte)(-(DAT_1e5dd3e8ab8 >> 1) >> 0x38) |
               (byte)(-(DAT_1e5dd3e8ab8 ^ (byte)local_68[0] >> 7) >> 0x38)) >> 7 & bVar16;
    if (uVar12 == 0x10) {
      bVar16 = 0x87;
    }
    else {
      if (uVar12 != 8) goto LAB_1e5dd12e610;
      bVar16 = 0x1b;
    }
    for (; -1 < lVar10; lVar10 = lVar10 + -4) {
      uVar1 = *(uint *)((longlong)local_78 + lVar10);
      uVar3 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8;
      uVar4 = uVar3 * 2;
      uVar6 = uVar4 | uVar9;
      uVar9 = (uVar1 & 0xff) >> 7;
      *(uint *)((longlong)local_48 + lVar10) =
           (uVar3 | (uVar1 & 0x7f) << 0x18) >> 0x17 | (uVar4 & 0xff0000) >> 8 |
           (uVar4 & 0xff00) << 8 | uVar6 << 0x18;
    }
    (&bStack_49)[uVar12] =
         (&bStack_49)[uVar12] ^
         (char)((byte)(-(DAT_1e5dd3e8ab8 >> 1) >> 0x38) |
               (byte)(-(DAT_1e5dd3e8ab8 ^ (byte)local_78[0] >> 7) >> 0x38)) >> 7 & bVar16;
  }
LAB_1e5dd12e610:
  FUN_1e5dd1016b0(local_68,0x10);
  uVar12 = *(ulonglong *)(lVar2 + 0x20);
  if (uVar12 < uVar13) {
    uVar7 = 0;
    if (uVar13 != 0) {
      do {
        puVar11 = local_58 + uVar7;
        if (uVar7 < uVar12) {
          uVar8 = puVar11[(lVar2 + 0x10) - (longlong)local_58];
        }
        else {
          uVar8 = 0;
          if (uVar7 == uVar12) {
            uVar8 = 0x80;
          }
        }
        uVar7 = uVar7 + 1;
        *puVar11 = uVar8;
      } while (uVar7 < uVar13);
    }
    puVar15 = local_48;
    puVar11 = local_58;
  }
  else {
    puVar15 = local_78;
    puVar11 = (undefined1 *)(lVar2 + 0x10);
  }
  FUN_1e5dd0f9b40(local_58,puVar11,puVar15,uVar13);
  FUN_1e5dd0f9b40(lVar2,local_58,lVar2,uVar13);
  local_98 = local_80;
  iVar5 = FUN_1e5dd12b960(param_1,lVar2,uVar13,lVar2);
  if (iVar5 == 0) {
    FUN_1e5dd16b4d0(param_2,lVar2,uVar13);
  }
  FUN_1e5dd1016b0(local_78,0x10);
  FUN_1e5dd1016b0(local_48,0x10);
  *(undefined8 *)(lVar2 + 0x20) = 0;
  FUN_1e5dd1016b0(lVar2 + 0x10,0x10);
  FUN_1e5dd1016b0(lVar2,0x10);
  return iVar5;
}

