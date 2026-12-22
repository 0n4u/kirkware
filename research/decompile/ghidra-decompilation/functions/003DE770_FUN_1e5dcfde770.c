/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfde770
 * RVA: 0x3DE770
 * Ghidra symbol: FUN_1e5dcfde770
 * Signature: undefined FUN_1e5dcfde770(void)
 */

ulonglong FUN_1e5dcfde770(int *param_1,undefined1 *param_2,uint param_3)

{
  uint *puVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint local_res8;
  byte local_res18 [8];
  uint local_res20;
  int local_48 [4];
  
  uVar8 = param_1[0x13];
  uVar10 = 0;
  uVar5 = param_1[0x14];
  uVar11 = param_1[0x12];
  local_res20 = uVar8;
  if (param_3 != 0) {
    iVar6 = *param_1;
    if (iVar6 == 0) {
      iVar6 = FUN_1e5dcf7aad0(*(undefined8 *)(param_1 + 0x32),2);
      uVar9 = uVar5;
      if ((iVar6 == 0) &&
         (iVar6 = FUN_1e5dcf7aba0(*(undefined8 *)(param_1 + 0x32),local_res18,1), iVar6 == 1)) {
        uVar8 = local_res18[0] & 0x1f;
        param_1[0xd] = local_res18[0] & 0x80;
        iVar6 = 1 << (sbyte)uVar8;
        param_1[0xc] = uVar8;
        param_1[0xe] = iVar6 + -0x100;
        if (uVar8 < 0x11) {
          param_1[0xf] = 9;
          uVar5 = 0;
          param_1[0x10] = (uint)((local_res18[0] & 0x80) != 0);
          iVar4 = 0x100;
          local_res8 = 0;
          if (uVar8 < 10) {
            iVar4 = iVar6 + -0xff;
          }
          param_1[0x11] = iVar4;
          uVar8 = FUN_1e5dcfde600(param_1);
          uVar10 = 0;
          uVar9 = 0;
          if (uVar8 < 0x100) {
            if (param_2 != (undefined1 *)0x0) {
              *param_2 = (char)uVar8;
            }
            uVar10 = 1;
            uVar11 = uVar8;
            local_res20 = uVar8;
            if (1 < param_3) {
              *param_1 = 1;
              goto LAB_1e5dcfde8a1;
            }
            goto LAB_1e5dcfdeac2;
          }
        }
      }
LAB_1e5dcfdeab4:
      uVar5 = uVar9;
      *param_1 = 3;
    }
    else {
      local_res8 = uVar5;
      if (iVar6 == 1) goto LAB_1e5dcfde8a1;
      if (iVar6 == 2) {
        do {
          iVar6 = param_1[0x1e];
          while (iVar6 != 0) {
            param_1[0x1e] = iVar6 - 1U;
            if (param_2 != (undefined1 *)0x0) {
              param_2[uVar10] =
                   *(undefined1 *)((ulonglong)(iVar6 - 1U) + *(longlong *)(param_1 + 0x1c));
            }
            uVar9 = (int)uVar10 + 1;
            uVar10 = (ulonglong)uVar9;
            uVar5 = local_res8;
            if (uVar9 == param_3) goto LAB_1e5dcfdeac2;
            iVar6 = param_1[0x1e];
          }
          if ((uint)param_1[0x10] < (uint)param_1[0xe]) {
            uVar8 = param_1[0x1a];
            if (uVar8 <= (uint)param_1[0x10]) {
              if (uVar8 == 0) {
                uVar5 = 0x200;
              }
              else {
                uVar5 = uVar8 + (uVar8 >> 2);
              }
              lVar7 = FUN_1e5dcf7ce50(*(undefined8 *)(param_1 + 0x34),3,uVar8,uVar5,
                                      *(undefined8 *)(param_1 + 0x16),local_48);
              *(longlong *)(param_1 + 0x16) = lVar7;
              uVar9 = local_res8;
              if (local_48[0] != 0) goto LAB_1e5dcfdeab4;
              lVar2 = lVar7 + (ulonglong)uVar5 * 2;
              *(longlong *)(param_1 + 0x18) = lVar2;
              FUN_1e5dd16b4d0(lVar2,lVar7 + (ulonglong)uVar8 * 2,(ulonglong)uVar8);
              param_1[0x1a] = uVar5;
            }
            puVar1 = (uint *)(param_1 + 0x10);
            *(short *)(*(longlong *)(param_1 + 0x16) + (ulonglong)(uint)param_1[0x10] * 2) =
                 (short)uVar11;
            *(char *)((ulonglong)*puVar1 + *(longlong *)(param_1 + 0x18)) = (char)local_res20;
            *puVar1 = *puVar1 + 1;
            uVar8 = local_res20;
          }
          *param_1 = 1;
          uVar11 = local_res8;
LAB_1e5dcfde8a1:
          while( true ) {
            uVar5 = FUN_1e5dcfde600(param_1);
            uVar9 = local_res8;
            if ((int)uVar5 < 0) goto LAB_1e5dcfdeab4;
            if ((uVar5 != 0x100) || (param_1[0xd] == 0)) break;
            param_1[0x10] = 0;
            uVar8 = 0;
            *(undefined1 *)(param_1 + 8) = 1;
            local_res20 = 0;
            uVar11 = 0;
          }
          uVar3 = uVar5;
          uVar9 = uVar5;
          if (0xff < uVar5) {
            if ((uint)param_1[0x10] <= uVar5 - 0x100) {
              if ((uVar5 - 0x100 != param_1[0x10]) ||
                 ((*(ulonglong *)(param_1 + 0x20) <= (ulonglong)(uint)param_1[0x1e] &&
                  (iVar6 = FUN_1e5dcfdeaf0(param_1), iVar6 < 0)))) goto LAB_1e5dcfdeab4;
              *(char *)((ulonglong)(uint)param_1[0x1e] + *(longlong *)(param_1 + 0x1c)) =
                   (char)uVar8;
              param_1[0x1e] = param_1[0x1e] + 1;
              uVar3 = uVar11;
            }
            for (; 0xff < uVar3;
                uVar3 = (uint)*(ushort *)
                               (*(longlong *)(param_1 + 0x16) + (ulonglong)(uVar3 - 0x100) * 2)) {
              if ((*(longlong *)(param_1 + 0x16) == 0) ||
                 ((*(ulonglong *)(param_1 + 0x20) <= (ulonglong)(uint)param_1[0x1e] &&
                  (iVar6 = FUN_1e5dcfdeaf0(param_1), iVar6 < 0)))) goto LAB_1e5dcfdeab4;
              *(undefined1 *)((ulonglong)(uint)param_1[0x1e] + *(longlong *)(param_1 + 0x1c)) =
                   *(undefined1 *)((ulonglong)(uVar3 - 0x100) + *(longlong *)(param_1 + 0x18));
              param_1[0x1e] = param_1[0x1e] + 1;
            }
          }
          uVar8 = uVar3;
          local_res20 = uVar8;
          if ((*(ulonglong *)(param_1 + 0x20) <= (ulonglong)(uint)param_1[0x1e]) &&
             (iVar6 = FUN_1e5dcfdeaf0(param_1), iVar6 < 0)) goto LAB_1e5dcfdeab4;
          *(char *)((ulonglong)(uint)param_1[0x1e] + *(longlong *)(param_1 + 0x1c)) = (char)uVar8;
          param_1[0x1e] = param_1[0x1e] + 1;
          *param_1 = 2;
          local_res8 = uVar5;
        } while( true );
      }
    }
  }
LAB_1e5dcfdeac2:
  param_1[0x13] = local_res20;
  param_1[0x12] = uVar11;
  param_1[0x14] = uVar5;
  return uVar10;
}

