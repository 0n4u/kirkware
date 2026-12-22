/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf65f20
 * RVA: 0x365F20
 * Ghidra symbol: FUN_1e5dcf65f20
 * Signature: undefined FUN_1e5dcf65f20(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcf65f20(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar7;
  byte *pbVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  byte *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  longlong local_40;
  byte local_38 [8];
  ulonglong local_30;
  longlong lVar6;
  
  local_30 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_c8;
  pbVar8 = (byte *)*param_1;
  uVar1 = param_1[1];
  local_78 = pbVar8;
  if (uVar1 < 4) {
LAB_1e5dcf6611a:
    pbVar13 = local_78 + (uVar1 - (longlong)pbVar8);
    if (pbVar13 != (byte *)0x0) {
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      local_38[4] = 0;
      local_38[5] = 0;
      local_38[6] = 0;
      if (pbVar8 != pbVar13 + (longlong)pbVar8) {
        FUN_1e5dd16b4d0(local_38,pbVar8,pbVar13);
      }
      pbVar12 = local_38;
      do {
        uVar10 = 0;
        local_88 = 0x80;
        local_a8 = 0x7f00000000;
        uStack_a0 = 0xf0000001f;
        uVar11 = 0;
        local_48 = 0;
        lVar9 = (longlong)(char)(&DAT_1e5dd1915e0)[*pbVar12 >> 3];
        local_98 = 7;
        local_60 = 0;
        local_90 = 0x400000;
        local_84 = 0x800;
        local_80 = 0x10000;
        local_58 = 0x1200000000;
        uStack_50 = 0x60000000c;
        uVar7 = ((((*(uint *)((longlong)&local_a8 + lVar9 * 4) & (uint)*pbVar12) << 6 |
                  pbVar12[1] & 0x3f) << 6 | pbVar12[2] & 0x3f) << 6 | pbVar12[3] & 0x3f) >>
                ((byte)*(undefined4 *)((longlong)&local_58 + lVar9 * 4) & 0x1f);
        local_70 = 0x600000000;
        uStack_68 = 0x200000004;
        if ((uVar7 & 0xfffff800) == 0xd800) {
          uVar10 = 0x80;
        }
        if (0x10ffff < uVar7) {
          uVar11 = 0x100;
        }
        iVar2 = (int)(((((uint)(pbVar12[3] >> 2) | pbVar12[2] & 0xc0) >> 2 | pbVar12[1] & 0xc0) >> 2
                       | -(uint)(uVar7 < *(uint *)((longlong)&local_90 + lVar9 * 4)) & 0x40 | uVar10
                      | uVar11) ^ 0x2a) >>
                ((byte)*(undefined4 *)((longlong)&local_70 + lVar9 * 4) & 0x1f);
        lVar9 = (ulonglong)((&DAT_1e5dd1915e0)[*pbVar12 >> 3] == '\0') + lVar9;
        local_78 = (byte *)lVar9;
        if (iVar2 != 0) {
          local_78 = (byte *)0x1;
        }
        if (iVar2 != 0) {
          uVar7 = 0xffffffff;
        }
        if (((uVar7 < 0x20) || (uVar7 == 0x7f)) ||
           ((uVar7 == 0x22 || ((uVar7 == 0x5c || (cVar4 = FUN_1e5dcf73230(uVar7), cVar4 == '\0')))))
           ) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        pbVar5 = local_78;
        if (bVar3) {
LAB_1e5dcf662e3:
          *param_2 = pbVar8;
          param_2[1] = pbVar8 + (longlong)pbVar5;
          param_2[2] = CONCAT44(uStack_94,uVar7);
          return;
        }
        lVar6 = 1;
        if (iVar2 == 0) {
          lVar6 = lVar9;
        }
        pbVar5 = pbVar12 + lVar6;
      } while ((pbVar5 != (byte *)0x0) &&
              (pbVar8 = pbVar8 + ((longlong)pbVar5 - (longlong)pbVar12), pbVar12 = pbVar5,
              (longlong)pbVar5 - (longlong)local_38 < (longlong)pbVar13));
    }
  }
  else {
    pbVar13 = pbVar8 + (uVar1 - 3);
    do {
      if (pbVar13 <= pbVar8) goto LAB_1e5dcf6611a;
      uVar10 = 0;
      local_88 = 0x80;
      local_70 = 0x7f00000000;
      uStack_68 = 0xf0000001f;
      uVar11 = 0;
      local_48 = 0;
      lVar9 = (longlong)(char)(&DAT_1e5dd1915e0)[*pbVar8 >> 3];
      local_60 = 7;
      local_98 = 0;
      local_90 = 0x400000;
      local_84 = 0x800;
      local_80 = 0x10000;
      local_58 = 0x1200000000;
      uStack_50 = 0x60000000c;
      uVar7 = ((((*(uint *)((longlong)&local_70 + lVar9 * 4) & (uint)*pbVar8) << 6 |
                pbVar8[1] & 0x3f) << 6 | pbVar8[2] & 0x3f) << 6 | pbVar8[3] & 0x3f) >>
              ((byte)*(undefined4 *)((longlong)&local_58 + lVar9 * 4) & 0x1f);
      local_a8 = 0x600000000;
      uStack_a0 = 0x200000004;
      if ((uVar7 & 0xfffff800) == 0xd800) {
        uVar10 = 0x80;
      }
      if (0x10ffff < uVar7) {
        uVar11 = 0x100;
      }
      iVar2 = (int)(((((uint)(pbVar8[3] >> 2) | pbVar8[2] & 0xc0) >> 2 | pbVar8[1] & 0xc0) >> 2 |
                     -(uint)(uVar7 < *(uint *)((longlong)&local_90 + lVar9 * 4)) & 0x40 | uVar10 |
                    uVar11) ^ 0x2a) >>
              ((byte)*(undefined4 *)((longlong)&local_a8 + lVar9 * 4) & 0x1f);
      lVar9 = (ulonglong)((&DAT_1e5dd1915e0)[*pbVar8 >> 3] == '\0') + lVar9;
      local_40 = lVar9;
      if (iVar2 != 0) {
        local_40 = 1;
      }
      if (iVar2 != 0) {
        uVar7 = 0xffffffff;
      }
      if ((((uVar7 < 0x20) || (uVar7 == 0x7f)) || (uVar7 == 0x22)) ||
         ((uVar7 == 0x5c || (cVar4 = FUN_1e5dcf73230(uVar7), cVar4 == '\0')))) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      pbVar5 = (byte *)local_40;
      if (bVar3) goto LAB_1e5dcf662e3;
      lVar6 = 1;
      if (iVar2 == 0) {
        lVar6 = lVar9;
      }
      pbVar8 = pbVar8 + lVar6;
    } while (pbVar8 != (byte *)0x0);
  }
  return;
}

