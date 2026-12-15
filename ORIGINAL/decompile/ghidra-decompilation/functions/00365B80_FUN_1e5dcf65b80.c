/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf65b80
 * RVA: 0x365B80
 * Ghidra symbol: FUN_1e5dcf65b80
 * Signature: undefined FUN_1e5dcf65b80(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcf65b80(undefined8 *param_1,longlong *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong *plVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  longlong lVar18;
  longlong lVar19;
  undefined1 auStack_e8 [32];
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  longlong *local_58;
  byte local_50 [8];
  ulonglong local_48;
  longlong lVar13;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_e8;
  lVar8 = *param_2;
  plVar9 = (longlong *)param_2[1];
  uVar7 = param_1[1];
  pbVar16 = (byte *)*param_1;
  local_58 = (longlong *)param_2[2];
  uVar10 = 0;
  pbVar15 = pbVar16;
  if (uVar7 < 4) {
LAB_1e5dcf65d56:
    lVar18 = (longlong)(pbVar16 + uVar7) - (longlong)pbVar15;
    if (lVar18 != 0) {
      local_50[0] = 0;
      local_50[1] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      local_50[4] = 0;
      local_50[5] = 0;
      local_50[6] = 0;
      if (pbVar15 != pbVar16 + uVar7) {
        FUN_1e5dd16b4d0(local_50,pbVar15,lVar18);
      }
      pbVar16 = local_50;
      do {
        bVar2 = pbVar16[1];
        bVar3 = pbVar16[3];
        local_80 = 0x7f00000000;
        uStack_78 = 0xf0000001f;
        local_70 = 7;
        cVar4 = (&DAT_1e5dd1915e0)[*pbVar16 >> 3];
        lVar19 = (longlong)cVar4;
        bVar5 = pbVar16[2];
        local_88 = 0;
        local_98 = 0x1200000000;
        uStack_90 = 0x60000000c;
        local_c8 = 0x400000;
        local_c0 = 0x80;
        local_bc = 0x800;
        local_b8 = 0x10000;
        local_a0 = 0;
        uVar17 = ((((*(uint *)((longlong)&local_80 + lVar19 * 4) & (uint)*pbVar16) << 6 |
                   bVar2 & 0x3f) << 6 | bVar5 & 0x3f) << 6 | bVar3 & 0x3f) >>
                 ((byte)*(undefined4 *)((longlong)&local_98 + lVar19 * 4) & 0x1f);
        uVar1 = *(uint *)((longlong)&local_c8 + lVar19 * 4);
        local_b0 = 0x600000000;
        uStack_a8 = 0x200000004;
        uVar14 = uVar10;
        if ((uVar17 & 0xfffff800) == 0xd800) {
          uVar14 = 0x80;
        }
        uVar11 = uVar10;
        if (0x10ffff < uVar17) {
          uVar11 = 0x100;
        }
        uVar6 = *(undefined4 *)((longlong)&local_b0 + lVar19 * 4);
        if (*plVar9 == 0) {
LAB_1e5dcf65eda:
          *local_58 = (longlong)pbVar15 - lVar8;
          return;
        }
        *plVar9 = *plVar9 + -1;
        lVar13 = 1;
        if ((int)(((((uint)(bVar3 >> 2) | bVar5 & 0xc0) >> 2 | bVar2 & 0xc0) >> 2 |
                   -(uint)(uVar17 < uVar1) & 0x40 | uVar14 | uVar11) ^ 0x2a) >> ((byte)uVar6 & 0x1f)
            == 0) {
          lVar13 = (ulonglong)(cVar4 == '\0') + lVar19;
        }
        pbVar12 = pbVar16 + lVar13;
      } while ((pbVar12 != (byte *)0x0) &&
              (pbVar15 = pbVar15 + ((longlong)pbVar12 - (longlong)pbVar16), pbVar16 = pbVar12,
              (longlong)pbVar12 - (longlong)local_50 < lVar18));
    }
  }
  else {
    do {
      if (pbVar16 + (uVar7 - 3) <= pbVar15) goto LAB_1e5dcf65d56;
      bVar2 = pbVar15[1];
      bVar3 = pbVar15[3];
      local_c0 = 0x80;
      local_b0 = 0x7f00000000;
      uStack_a8 = 0xf0000001f;
      local_a0 = 7;
      cVar4 = (&DAT_1e5dd1915e0)[*pbVar15 >> 3];
      lVar18 = (longlong)cVar4;
      bVar5 = pbVar15[2];
      local_88 = 0;
      local_98 = 0x1200000000;
      uStack_90 = 0x60000000c;
      local_c8 = 0x400000;
      local_bc = 0x800;
      local_b8 = 0x10000;
      local_70 = 0;
      uVar17 = ((((*(uint *)((longlong)&local_b0 + lVar18 * 4) & (uint)*pbVar15) << 6 | bVar2 & 0x3f
                 ) << 6 | bVar5 & 0x3f) << 6 | bVar3 & 0x3f) >>
               ((byte)*(undefined4 *)((longlong)&local_98 + lVar18 * 4) & 0x1f);
      uVar1 = *(uint *)((longlong)&local_c8 + lVar18 * 4);
      local_80 = 0x600000000;
      uStack_78 = 0x200000004;
      uVar14 = 0;
      if ((uVar17 & 0xfffff800) == 0xd800) {
        uVar14 = 0x80;
      }
      uVar11 = uVar10;
      if (0x10ffff < uVar17) {
        uVar11 = 0x100;
      }
      uVar6 = *(undefined4 *)((longlong)&local_80 + lVar18 * 4);
      if (*plVar9 == 0) goto LAB_1e5dcf65eda;
      *plVar9 = *plVar9 + -1;
      lVar19 = 1;
      if ((int)(((((uint)(bVar3 >> 2) | bVar5 & 0xc0) >> 2 | bVar2 & 0xc0) >> 2 |
                 -(uint)(uVar17 < uVar1) & 0x40 | uVar14 | uVar11) ^ 0x2a) >> ((byte)uVar6 & 0x1f)
          == 0) {
        lVar19 = (ulonglong)(cVar4 == '\0') + lVar18;
      }
      pbVar15 = pbVar15 + lVar19;
    } while (pbVar15 != (byte *)0x0);
  }
  return;
}

