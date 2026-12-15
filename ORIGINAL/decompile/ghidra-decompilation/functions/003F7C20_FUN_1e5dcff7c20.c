/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff7c20
 * RVA: 0x3F7C20
 * Ghidra symbol: FUN_1e5dcff7c20
 * Signature: undefined FUN_1e5dcff7c20(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dcff7c20(undefined8 param_1,longlong param_2,byte *param_3,undefined4 param_4,byte *param_5,
               ushort param_6)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  char cVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  bool bVar15;
  undefined1 auStack_118 [32];
  undefined *local_f8;
  int local_f0;
  ulonglong local_e8;
  ulonglong local_e0;
  char local_d8;
  undefined1 local_d7;
  ushort local_d6;
  ushort local_d4;
  byte *local_d0;
  undefined4 local_c8;
  byte *local_c0;
  byte *local_b8;
  undefined8 local_a8;
  int local_a0;
  longlong local_98;
  ulonglong local_90;
  longlong local_88;
  char local_80 [16];
  undefined1 local_70 [32];
  ulonglong local_50;
  
  local_50 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_118;
  local_80[1] = '\0';
  local_80[2] = '\0';
  local_80[3] = '\0';
  local_80[4] = '\0';
  local_80[5] = '\0';
  local_80[6] = '\0';
  local_80[7] = '\0';
  local_80[8] = '\0';
  local_80[9] = 0;
  bVar2 = *param_3;
  local_b8 = param_5;
  local_d4 = param_6;
  local_80[0] = '\0';
  local_d6 = param_6;
  while ((pbVar11 = param_3, bVar2 != 0 && ((bVar2 == 0x20 || (bVar2 == 9))))) {
    pbVar11 = param_3 + 1;
    param_3 = param_3 + 1;
    bVar2 = *pbVar11;
  }
  while ((bVar2 != 0 &&
         ((0x3d < bVar2 || ((0x2800000100000200U >> ((ulonglong)bVar2 & 0x3f) & 1) == 0))))) {
    bVar2 = pbVar11[1];
    pbVar11 = pbVar11 + 1;
  }
  lVar12 = (longlong)pbVar11 - (longlong)param_3;
  local_c8 = param_4;
  local_a8 = param_1;
  local_88 = param_2;
  if (lVar12 - 1U < 9) {
    FUN_1e5dd16b4d0(local_80,param_3,lVar12);
    local_80[lVar12] = '\0';
    local_98 = 0;
    lVar12 = -1;
    do {
      lVar14 = lVar12 + 1;
      lVar5 = lVar12 + 1;
      lVar12 = lVar14;
    } while (local_80[lVar5] != '\0');
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while (param_5[lVar12] != 0);
    iVar4 = FUN_1e5dcfe83b0(local_80,"clear");
    if (iVar4 == 0) {
      if (*pbVar11 == 0x3d) {
        while (local_a0 = FUN_1e5dd0049c0(local_80,lVar14), pbVar11[1] == 0x22) {
          local_d8 = '\x01';
          pbVar9 = pbVar11 + 2;
          local_d7 = 0;
          bVar15 = false;
          local_d0 = &DAT_1e5dd243c45;
          local_90 = 0x15180;
          bVar2 = *pbVar9;
          pbVar10 = pbVar9;
          if (bVar2 == 0x3a) {
            lVar5 = -1;
            do {
              lVar5 = lVar5 + 1;
              local_d0 = param_5;
            } while (param_5[lVar5] != 0);
LAB_1e5dcff7ec9:
            pbVar9 = param_5;
            pbVar11 = pbVar10 + 1;
            pbVar10 = pbVar10 + 1;
            pbVar1 = pbVar10;
            if ((((byte)(*pbVar11 - 0x30) < 10) &&
                (iVar4 = FUN_1e5dd0c6c00(pbVar10,&local_c0,10), pbVar1 = local_c0,
                iVar4 - 1U < 0xffff)) && ((local_c0 != pbVar10 && (*local_c0 == 0x22)))) {
              local_d6 = FUN_1e5dcfe84c0(iVar4);
              pbVar10 = local_c0;
            }
            else {
              local_c0 = pbVar1;
              FUN_1e5dcfe9190(local_a8,"Unknown alt-svc port number, ignoring.");
              local_d8 = '\0';
            }
            bVar2 = *pbVar10;
          }
          else {
            if (bVar2 == 0x5b) {
              lVar5 = FUN_1e5dd0d5e70(pbVar11 + 3,"0123456789abcdefABCDEF:.");
              if (pbVar9[lVar5 + 1] != 0x5d) {
                return 0;
              }
              lVar5 = lVar5 + 2;
              pbVar10 = pbVar9 + lVar5;
            }
            else {
              while ((bVar2 != 0 &&
                     ((((byte)(bVar2 - 0x30) < 10 ||
                       ((('`' < (char)bVar2 && ((char)bVar2 < '{')) || ((byte)(bVar2 + 0xbf) < 0x1a)
                        ))) || ((bVar2 == 0x2e || (bVar2 == 0x2d))))))) {
                bVar2 = pbVar10[1];
                pbVar10 = pbVar10 + 1;
              }
              lVar5 = (longlong)pbVar10 - (longlong)pbVar9;
            }
            pbVar11 = pbVar9;
            if (0x7fe < lVar5 - 1U) {
              FUN_1e5dcfe9190(local_a8,"Excessive alt-svc hostname, ignoring.");
              local_d8 = '\0';
              pbVar9 = &DAT_1e5dd243c45;
              pbVar11 = local_d0;
            }
            local_d0 = pbVar11;
            bVar2 = *pbVar10;
            param_5 = pbVar9;
            if (bVar2 == 0x3a) goto LAB_1e5dcff7ec9;
          }
          pbVar11 = pbVar10 + 1;
          uVar6 = local_90;
          if (bVar2 != 0x22) {
            return 0;
          }
          while( true ) {
            for (; (local_90 = uVar6, iVar4 = local_a0, param_5 = local_b8, bVar2 = *pbVar11,
                   bVar2 == 0x20 || (bVar2 == 9)); pbVar11 = pbVar11 + 1) {
              uVar6 = local_90;
            }
            if (bVar2 != 0x3b) break;
            pbVar10 = pbVar11 + 1;
            uVar8 = (uint)(char)*pbVar10;
            pbVar11 = pbVar11 + 1;
            if ((*pbVar10 < 0xe) && ((0x2401U >> (uVar8 & 0x1f) & 1) != 0)) break;
            do {
              cVar7 = (char)uVar8;
              if ((cVar7 != ' ') && (uVar8 = uVar8 & 0xff, cVar7 != '\t')) break;
              pbVar10 = pbVar11 + 1;
              uVar8 = (uint)*pbVar10;
              pbVar11 = pbVar11 + 1;
            } while (*pbVar10 != 0);
            bVar2 = (byte)uVar8;
            uVar6 = (ulonglong)uVar8;
            pbVar10 = pbVar11;
            while ((bVar2 != 0 &&
                   ((pbVar9 = local_d0, 0x3d < (byte)uVar6 ||
                    ((0x2800000100000200U >> (uVar6 & 0x3f) & 1) == 0))))) {
              bVar2 = pbVar10[1];
              pbVar10 = pbVar10 + 1;
              uVar6 = (ulonglong)bVar2;
            }
            lVar13 = (longlong)pbVar10 - (longlong)pbVar11;
            if (lVar13 - 1U < 0x1f) {
              FUN_1e5dd16b4d0(local_70,pbVar11,lVar13);
              local_70[lVar13] = 0;
            }
            else {
              local_70[0] = 0;
              local_d0 = pbVar9;
            }
            bVar2 = *pbVar10;
            while ((bVar2 != 0 && ((bVar2 == 0x20 || (bVar2 == 9))))) {
              pbVar11 = pbVar10 + 1;
              pbVar10 = pbVar10 + 1;
              bVar2 = *pbVar11;
            }
            if (bVar2 != 0x3d) {
              return 0;
            }
            bVar2 = pbVar10[1];
            pbVar10 = pbVar10 + 1;
            if (bVar2 == 0) {
              return 0;
            }
            do {
              if ((bVar2 != 0x20) && (bVar2 != 9)) break;
              bVar2 = pbVar10[1];
              pbVar10 = pbVar10 + 1;
            } while (bVar2 != 0);
            if (bVar2 == 0) {
              return 0;
            }
            if (bVar2 == 0x22) {
              bVar2 = pbVar10[1];
              pbVar10 = pbVar10 + 1;
              uVar6 = (ulonglong)bVar2;
              bVar15 = true;
LAB_1e5dcff8082:
              bVar3 = (byte)uVar6;
              pbVar11 = pbVar10;
              while ((bVar3 != 0 && (bVar2 = (byte)uVar6, bVar2 != 0x22))) {
                bVar3 = pbVar11[1];
                pbVar11 = pbVar11 + 1;
                bVar2 = 0;
                uVar6 = (ulonglong)bVar3;
              }
              pbVar11 = pbVar11 + 1;
              if (bVar2 == 0) {
                return 0;
              }
            }
            else {
              bVar2 = *pbVar10;
              uVar6 = (ulonglong)bVar2;
              pbVar11 = pbVar10;
              if (bVar15) goto LAB_1e5dcff8082;
              while ((bVar2 != 0 &&
                     ((0x3b < (byte)uVar6 || ((0x800100100000200U >> (uVar6 & 0x3f) & 1) == 0))))) {
                bVar2 = pbVar11[1];
                pbVar11 = pbVar11 + 1;
                uVar6 = (ulonglong)bVar2;
              }
            }
            uVar8 = FUN_1e5dd0c6c00(pbVar10,&local_c0,10);
            pbVar9 = local_d0;
            uVar6 = local_90;
            if ((((local_c0 != pbVar10) && (uVar8 != 0xffffffff)) &&
                (iVar4 = FUN_1e5dcfe83b0(&DAT_1e5dd1b1130,local_70), uVar6 = (ulonglong)uVar8,
                iVar4 == 0)) &&
               ((iVar4 = FUN_1e5dcfe83b0("persist",local_70), uVar6 = local_90, iVar4 != 0 &&
                (uVar8 == 1)))) {
              local_d7 = 1;
            }
          }
          if ((local_a0 != 0) && (local_d8 != '\0')) {
            lVar13 = local_98 + 1;
            bVar15 = local_98 == 0;
            local_98 = lVar13;
            if (bVar15) {
              FUN_1e5dcff87d0(local_88,local_c8,local_b8,local_d4);
            }
            local_e0 = (ulonglong)local_d6;
            local_e8 = (ulonglong)local_d4;
            local_f0 = iVar4;
            local_f8 = (undefined *)CONCAT44(local_f8._4_4_,local_c8);
            lVar5 = FUN_1e5dcff86c0(param_5,lVar12,pbVar9,lVar5);
            if (lVar5 != 0) {
              lVar13 = FUN_1e5dd0d5d34(0);
              if (0x7fffffffffffffff - lVar13 < (longlong)local_90) {
                lVar13 = 0x7fffffffffffffff;
              }
              else {
                lVar13 = lVar13 + local_90;
              }
              *(longlong *)(lVar5 + 0x20) = lVar13;
              *(undefined1 *)(lVar5 + 0x28) = local_d7;
              FUN_1e5dcffdb20(local_88 + 8,lVar5,lVar5 + 0x30);
              if (iVar4 == 8) {
                local_f8 = &DAT_1e5dd1b0fc4;
              }
              else if (iVar4 == 0x10) {
                local_f8 = &DAT_1e5dd1b0fc8;
              }
              else {
                local_f8 = &DAT_1e5dd243c45;
                if (iVar4 == 0x20) {
                  local_f8 = &DAT_1e5dd1b0fcc;
                }
              }
              FUN_1e5dcfe9190(local_a8,"Added alt-svc: %s:%d over %s",pbVar9,local_d6);
            }
          }
          if (*pbVar11 == 0x2c) {
            bVar2 = pbVar11[1];
            pbVar10 = pbVar11;
            while ((pbVar10 = pbVar10 + 1, pbVar11 = pbVar10, bVar2 != 0 &&
                   ((bVar2 == 0x20 || (bVar2 == 9))))) {
              bVar2 = pbVar10[1];
            }
            while ((bVar2 != 0 &&
                   ((param_5 = local_b8, 0x3d < bVar2 ||
                    ((0x2800000100000200U >> ((ulonglong)bVar2 & 0x3f) & 1) == 0))))) {
              bVar2 = pbVar11[1];
              pbVar11 = pbVar11 + 1;
            }
            lVar5 = (longlong)pbVar11 - (longlong)pbVar10;
            if (8 < lVar5 - 1U) {
              return 0;
            }
            FUN_1e5dd16b4d0(local_80,pbVar10,lVar5);
            local_80[lVar5] = '\0';
          }
          bVar2 = *pbVar11;
          if ((bVar2 < 0x3c) && ((0x800000000002401U >> ((longlong)(char)bVar2 & 0x3fU) & 1) != 0))
          {
            return 0;
          }
          if (bVar2 != 0x3d) {
            return 0;
          }
        }
      }
    }
    else {
      FUN_1e5dcff87d0(param_2,param_4,param_5,param_6);
    }
  }
  else {
    FUN_1e5dcfe9190(param_1,"Excessive alt-svc header, ignoring.");
  }
  return 0;
}

