/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc8810
 * RVA: 0x3C8810
 * Ghidra symbol: FUN_1e5dcfc8810
 * Signature: undefined FUN_1e5dcfc8810(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcfc8810(longlong param_1,uint param_2,undefined8 *param_3)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *piVar9;
  longlong lVar10;
  longlong lVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auStack_b8 [32];
  undefined8 *local_98;
  byte local_88;
  int local_84;
  undefined8 *local_80;
  int local_78 [5];
  undefined4 uStack_64;
  int local_60;
  int iStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  byte *local_48;
  
  local_48 = (byte *)(DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8);
  lVar2 = *(longlong *)(param_1 + 0x4e8);
  pbVar7 = local_48;
  if ((lVar2 != 0) && (pbVar8 = *(byte **)(lVar2 + 0x38), pbVar8 != (byte *)0x0)) {
    uVar14 = *(uint *)(lVar2 + 0x88);
    lVar10 = *(longlong *)(lVar2 + 0x80) + (ulonglong)uVar14;
    pbVar7 = (byte *)(lVar10 - 5);
    if ((pbVar8 <= pbVar7) && (*pbVar8 == 1)) {
      uVar13 = CONCAT31(CONCAT21(CONCAT11(pbVar8[1],pbVar8[2]),pbVar8[3]),pbVar8[4]);
      pbVar7 = (byte *)((ulonglong)uVar14 * 0x24924925 & 0xffffffff);
      if (((uVar13 <= uVar14 / 7) &&
          (pbVar7 = (byte *)(lVar10 - (ulonglong)(uVar13 * 7)), pbVar8 + 5 <= pbVar7)) &&
         (uVar14 = 0, pbVar12 = pbVar8 + 5, uVar13 != 0)) {
        do {
          pbVar7 = pbVar12 + 4;
          bVar1 = *pbVar7;
          if ((CONCAT11(*pbVar12,pbVar12[1]) <= param_2) &&
             (pbVar7 = (byte *)0x0, param_2 <= CONCAT11(pbVar12[2],pbVar12[3]))) {
            pbVar7 = (byte *)(lVar10 - 1);
            pbVar8 = pbVar8 + CONCAT21(CONCAT11(bVar1,pbVar12[5]),pbVar12[6]);
            if (pbVar7 < pbVar8) break;
            local_88 = *pbVar8;
            pbVar7 = (byte *)0x0;
            if ((2 < local_88) || (pbVar7 = (byte *)(lVar10 - 8), pbVar7 < pbVar8 + 1)) break;
            local_80 = param_3;
            iVar3 = FUN_1e5dcf77760((int)(short)((ushort)pbVar8[1] << 8) | (uint)pbVar8[2],
                                    *(undefined4 *)(*(longlong *)(param_1 + 0x80) + 0x1c));
            iVar4 = FUN_1e5dcf77760((int)(short)((ushort)pbVar8[3] << 8) | (uint)pbVar8[4],
                                    *(undefined4 *)(*(longlong *)(param_1 + 0x80) + 0x20));
            iVar5 = FUN_1e5dcf77760((int)(short)((ushort)pbVar8[5] << 8) | (uint)pbVar8[6],
                                    *(undefined4 *)(*(longlong *)(param_1 + 0x80) + 0x1c));
            pbVar7 = (byte *)FUN_1e5dcf77760((int)(short)((ushort)pbVar8[7] << 8) | (uint)pbVar8[8],
                                             *(undefined4 *)(*(longlong *)(param_1 + 0x80) + 0x20));
            lVar11 = 4;
            local_84 = (int)pbVar7;
            if (local_88 == 2) {
              local_58 = 0;
              uStack_50 = 0;
              if ((byte *)(lVar10 - 4U) < pbVar8 + 9) break;
              local_98 = &local_58;
              pbVar7 = (byte *)FUN_1e5dcfcbf70(param_1,lVar2,
                                               CONCAT31(CONCAT21(CONCAT11(pbVar8[9],pbVar8[10]),
                                                                 pbVar8[0xb]),pbVar8[0xc]),4);
              if ((char)pbVar7 == '\0') break;
              iVar6 = FUN_1e5dcf77760(local_58 & 0xffffffff,
                                      *(undefined4 *)(*(longlong *)(param_1 + 0x80) + 0x1c));
              iVar3 = iVar3 + iVar6;
              iVar6 = FUN_1e5dcf77760(local_58._4_4_,
                                      *(undefined4 *)(*(longlong *)(param_1 + 0x80) + 0x20));
              iVar4 = iVar4 + iVar6;
              iVar6 = FUN_1e5dcf77760(uStack_50 & 0xffffffff,
                                      *(undefined4 *)(*(longlong *)(param_1 + 0x80) + 0x1c));
              iVar5 = iVar5 + iVar6;
              iVar6 = FUN_1e5dcf77760(uStack_50._4_4_,
                                      *(undefined4 *)(*(longlong *)(param_1 + 0x80) + 0x20));
              pbVar7 = (byte *)(ulonglong)(uint)(iVar6 + local_84);
            }
            local_78[0] = iVar3;
            piVar9 = local_78;
            local_78[2] = iVar3;
            local_78[4] = iVar5;
            local_60 = iVar5;
            local_78[1] = iVar4;
            local_78[3] = (int)pbVar7;
            uStack_64 = (int)pbVar7;
            iStack_5c = iVar4;
            do {
              if ((*(byte *)(*(longlong *)(param_1 + 0xd0) + 0x18) & 1) != 0) {
                FUN_1e5dcf7aee0(piVar9);
              }
              lVar2 = *(longlong *)(param_1 + 0xd0);
              if ((*(byte *)(lVar2 + 0x18) & 2) != 0) {
                *piVar9 = *piVar9 + *(int *)(lVar2 + 0x10);
                piVar9[1] = piVar9[1] + *(int *)(lVar2 + 0x14);
              }
              piVar9 = piVar9 + 2;
              lVar11 = lVar11 + -1;
            } while (lVar11 != 0);
            *local_80 = CONCAT44(local_78[1],local_78[0]);
            local_80[1] = CONCAT44(local_78[3],local_78[2]);
            local_80[2] = CONCAT44(uStack_64,local_78[4]);
            local_80[3] = CONCAT44(iStack_5c,local_60);
            return CONCAT71((int7)(CONCAT44(iStack_5c,local_60) >> 8),1);
          }
          uVar14 = uVar14 + 1;
          pbVar12 = pbVar12 + 7;
        } while (uVar14 < uVar13);
      }
    }
  }
  return (ulonglong)pbVar7 & 0xffffffffffffff00;
}

