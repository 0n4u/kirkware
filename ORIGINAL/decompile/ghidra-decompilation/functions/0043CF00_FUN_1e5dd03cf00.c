/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03cf00
 * RVA: 0x43CF00
 * Ghidra symbol: FUN_1e5dd03cf00
 * Signature: undefined FUN_1e5dd03cf00(void)
 */

int FUN_1e5dd03cf00(undefined8 param_1,longlong param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  byte *pbVar7;
  byte *pbVar8;
  char *pcVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  byte *pbVar15;
  undefined1 local_res18;
  byte local_res19;
  byte local_res1a;
  byte local_res1b;
  undefined1 local_res20;
  byte local_res21;
  byte local_res22;
  byte local_res23;
  undefined1 local_e8 [8];
  byte *local_e0;
  byte *local_d8;
  char local_cf;
  char local_ce;
  undefined1 local_c8 [8];
  byte *local_c0;
  byte *local_b8;
  char local_af;
  char local_ae;
  undefined1 local_a8 [32];
  ulonglong local_88;
  undefined1 local_80 [8];
  ulonglong local_78;
  ulonglong local_70;
  undefined1 local_60 [8];
  undefined8 local_58;
  undefined8 local_50;
  
  iVar4 = 0;
  bVar1 = false;
  FUN_1e5dcfe85a0(local_a8,100000);
  uVar5 = *(ulonglong *)(param_2 + 8);
  uVar11 = *(ulonglong *)(param_2 + 0x10);
  if (uVar5 < uVar11) {
    while (local_88 = FUN_1e5dd03da70(local_80,uVar5,uVar11,0), local_88 != 0) {
      uVar5 = local_78;
      if (local_78 < local_70) {
        do {
          uVar5 = FUN_1e5dd03da70(local_60,uVar5,local_70,0);
          if (((uVar5 == 0) ||
              (uVar14 = local_50, lVar6 = FUN_1e5dd03da70(local_e8,local_58,local_50,0), lVar6 == 0)
              ) || (lVar6 = FUN_1e5dd03da70(local_c8,lVar6,uVar14,0), lVar6 == 0))
          goto switchD_1e5dd03d327_caseD_d;
          FUN_1e5dcfe85c0(local_a8);
          pbVar7 = local_d8;
          iVar4 = 0x2b;
          if (local_ce != '\0') goto LAB_1e5dd03d231;
          switch(local_cf) {
          case '\x01':
            if ((longlong)local_d8 - (longlong)local_e0 != 1) goto LAB_1e5dd03d231;
            pcVar9 = "FALSE";
            if (*local_e0 != 0) {
              pcVar9 = "TRUE";
            }
            iVar4 = FUN_1e5dcfe8500(local_a8,pcVar9);
            break;
          case '\x02':
          case '\n':
            if (local_d8 == local_e0) goto LAB_1e5dd03d231;
            if ((ulonglong)((longlong)local_d8 - (longlong)local_e0) < 5) {
              uVar12 = (int)(char)*local_e0 >> 0x1f;
              pbVar7 = local_e0;
              do {
                bVar3 = *pbVar7;
                pbVar7 = pbVar7 + 1;
                uVar12 = uVar12 << 8 | (uint)bVar3;
              } while (pbVar7 < local_d8);
              puVar10 = &DAT_1e5dd243c45;
              if (9 < uVar12) {
                puVar10 = &DAT_1e5dd244a4c;
              }
              iVar4 = FUN_1e5dcfe8520(local_a8,&DAT_1e5dd1be11c,puVar10);
            }
            else {
              iVar4 = 0;
              pbVar8 = local_e0;
              do {
                if (pbVar7 <= pbVar8) break;
                iVar4 = FUN_1e5dcfe8520(local_a8,"%02x:",*pbVar8);
                pbVar8 = pbVar8 + 1;
              } while (iVar4 == 0);
            }
            break;
          case '\x03':
            pbVar8 = local_e0 + 1;
            if (local_d8 < pbVar8) goto LAB_1e5dd03d231;
            iVar4 = 0;
            do {
              if (pbVar7 <= pbVar8) break;
              iVar4 = FUN_1e5dcfe8520(local_a8,"%02x:",*pbVar8);
              pbVar8 = pbVar8 + 1;
            } while (iVar4 == 0);
            break;
          case '\x04':
            iVar4 = 0;
            pbVar8 = local_e0;
            do {
              if (pbVar7 <= pbVar8) break;
              iVar4 = FUN_1e5dcfe8520(local_a8,"%02x:",*pbVar8);
              pbVar8 = pbVar8 + 1;
            } while (iVar4 == 0);
            break;
          case '\x05':
            iVar4 = thunk_FUN_1e5dcfe86d0(local_a8,&DAT_1e5dd243c45,1);
            break;
          case '\x06':
            iVar4 = FUN_1e5dd03c490(local_a8,local_e0,local_d8);
            break;
          case '\f':
          case '\x12':
          case '\x13':
          case '\x14':
          case '\x16':
          case '\x1a':
          case '\x1c':
          case '\x1e':
            uVar13 = (longlong)local_d8 - (longlong)local_e0;
            iVar4 = 0;
            uVar11 = 1;
            switch(local_cf) {
            case '\f':
            case '\x12':
            case '\x13':
            case '\x14':
            case '\x16':
            case '\x1a':
              break;
            default:
              goto switchD_1e5dd03d327_caseD_d;
            case '\x1c':
              uVar11 = 4;
              break;
            case '\x1e':
              uVar11 = 2;
            }
            if (uVar13 % uVar11 != 0) goto switchD_1e5dd03d327_caseD_d;
            pbVar8 = local_e0;
            if (local_cf == '\f') {
              if (uVar13 != 0) {
                iVar4 = thunk_FUN_1e5dcfe86d0(local_a8,local_e0,uVar13);
              }
            }
            else {
              do {
                if (pbVar7 <= pbVar8) break;
                uVar12 = 0;
                lVar6 = 1;
                if ((int)uVar11 == 2) {
LAB_1e5dd03d399:
                  uVar12 = uVar12 << 8 | (uint)*pbVar8;
                  pbVar8 = pbVar8 + 1;
                }
                else if ((int)uVar11 == 4) {
                  uVar12 = (uint)CONCAT11(*pbVar8,pbVar8[1]);
                  pbVar8 = pbVar8 + 2;
                  goto LAB_1e5dd03d399;
                }
                bVar3 = *pbVar8;
                pbVar8 = pbVar8 + 1;
                uVar12 = uVar12 << 8 | (uint)bVar3;
                if (0x7f < uVar12) {
                  if (0x7ff < uVar12) {
                    if (0xffff < uVar12) {
                      if (0x1fffff < uVar12) goto LAB_1e5dd03d8d7;
                      lVar6 = 2;
                      local_res1b = bVar3 & 0x3f | 0x80;
                      uVar12 = (uVar12 | 0x400000) >> 6;
                    }
                    bVar3 = (byte)uVar12;
                    uVar12 = (uVar12 | 0x20000) >> 6;
                    local_res1a = bVar3 & 0x3f | 0x80;
                    lVar6 = lVar6 + 1;
                  }
                  bVar3 = (byte)uVar12;
                  uVar12 = (uVar12 | 0x3000) >> 6;
                  local_res19 = bVar3 & 0x3f | 0x80;
                  lVar6 = lVar6 + 1;
                }
                local_res18 = (undefined1)uVar12;
                iVar4 = thunk_FUN_1e5dcfe86d0(local_a8,&local_res18,lVar6);
              } while (iVar4 == 0);
            }
            break;
          case '\x17':
            for (pbVar7 = local_e0; (pbVar7 < local_d8 && ((byte)(*pbVar7 - 0x30) < 10));
                pbVar7 = pbVar7 + 1) {
            }
            pbVar8 = local_e0 + 10;
            if (pbVar7 == pbVar8) {
              pbVar8 = &DAT_1e5dd1be16c;
            }
            else if ((longlong)pbVar7 - (longlong)pbVar8 != 2) goto switchD_1e5dd03d327_caseD_d;
            if (local_d8 <= pbVar7) goto switchD_1e5dd03d327_caseD_d;
            if (*pbVar7 == 0x5a) {
              pbVar7 = &DAT_1e5dd1be130;
              pbVar15 = &DAT_1e5dd1be133;
            }
            else {
              pbVar7 = pbVar7 + 1;
              pbVar15 = local_d8;
            }
            iVar4 = FUN_1e5dcfe8520(local_a8,"%u%.2s-%.2s-%.2s %.2s:%.2s:%.2s %.*s",
                                    ((char)*local_e0 < '5') + '\x13',local_e0,local_e0 + 2,
                                    local_e0 + 4,local_e0 + 6,local_e0 + 8,pbVar8,
                                    (int)pbVar15 - (int)pbVar7,pbVar7);
            break;
          case '\x18':
            iVar4 = FUN_1e5dd03c2c0(local_a8,local_e0,local_d8);
          }
          if (iVar4 != 0) goto LAB_1e5dd03d231;
          pbVar7 = (byte *)FUN_1e5dcc0eab0(local_a8);
          if (pbVar7 == (byte *)0x0) goto switchD_1e5dd03d327_caseD_d;
          bVar3 = *pbVar7;
          pbVar8 = pbVar7;
          while (('@' < (char)bVar3 && (bVar3 < 0x5b))) {
            pbVar15 = pbVar8 + 1;
            pbVar8 = pbVar8 + 1;
            bVar3 = *pbVar15;
          }
          if (bVar1) {
            puVar10 = &DAT_1e5dd267d64;
            if ((longlong)pbVar8 - (longlong)pbVar7 < 3) {
              puVar10 = &DAT_1e5dd26d1d8;
            }
            iVar4 = thunk_FUN_1e5dcfe86d0
                              (param_1,puVar10,((longlong)pbVar8 - (longlong)pbVar7 < 3) + '\x01');
            if (iVar4 != 0) goto LAB_1e5dd03d231;
          }
          iVar4 = FUN_1e5dcfe8500(param_1,pbVar7);
          if (((iVar4 != 0) ||
              (iVar4 = thunk_FUN_1e5dcfe86d0(param_1,&DAT_1e5dd261c3c,1), pbVar7 = local_b8,
              iVar4 != 0)) || (iVar4 = 0x2b, local_ae != '\0')) goto LAB_1e5dd03d231;
          switch(local_af) {
          case '\x01':
            if ((longlong)local_b8 - (longlong)local_c0 != 1) goto LAB_1e5dd03d231;
            pcVar9 = "FALSE";
            if (*local_c0 != 0) {
              pcVar9 = "TRUE";
            }
            iVar4 = FUN_1e5dcfe8500(param_1,pcVar9);
            break;
          case '\x02':
          case '\n':
            if (local_b8 == local_c0) goto LAB_1e5dd03d231;
            if ((ulonglong)((longlong)local_b8 - (longlong)local_c0) < 5) {
              uVar12 = (int)(char)*local_c0 >> 0x1f;
              pbVar7 = local_c0;
              do {
                bVar3 = *pbVar7;
                pbVar7 = pbVar7 + 1;
                uVar12 = uVar12 << 8 | (uint)bVar3;
              } while (pbVar7 < local_b8);
              puVar10 = &DAT_1e5dd243c45;
              if (9 < uVar12) {
                puVar10 = &DAT_1e5dd244a4c;
              }
              iVar4 = FUN_1e5dcfe8520(param_1,&DAT_1e5dd1be11c,puVar10);
            }
            else {
              iVar4 = 0;
              pbVar8 = local_c0;
              do {
                if (pbVar7 <= pbVar8) break;
                iVar4 = FUN_1e5dcfe8520(param_1,"%02x:",*pbVar8);
                pbVar8 = pbVar8 + 1;
              } while (iVar4 == 0);
            }
            break;
          case '\x03':
            pbVar8 = local_c0 + 1;
            if (local_b8 < pbVar8) goto LAB_1e5dd03d231;
            iVar4 = 0;
            do {
              if (pbVar7 <= pbVar8) break;
              iVar4 = FUN_1e5dcfe8520(param_1,"%02x:",*pbVar8);
              pbVar8 = pbVar8 + 1;
            } while (iVar4 == 0);
            break;
          case '\x04':
            iVar4 = FUN_1e5dd03dbc0(param_1,local_c0,local_b8);
            break;
          case '\x05':
            iVar4 = thunk_FUN_1e5dcfe86d0(param_1,&DAT_1e5dd243c45,1);
            break;
          case '\x06':
            iVar4 = FUN_1e5dd03c490(param_1,local_c0,local_b8);
            break;
          case '\f':
          case '\x12':
          case '\x13':
          case '\x14':
          case '\x16':
          case '\x1a':
          case '\x1c':
          case '\x1e':
            uVar13 = (longlong)local_b8 - (longlong)local_c0;
            iVar4 = 0;
            uVar11 = 1;
            switch(local_af) {
            case '\f':
            case '\x12':
            case '\x13':
            case '\x14':
            case '\x16':
            case '\x1a':
              break;
            default:
              goto switchD_1e5dd03d327_caseD_d;
            case '\x1c':
              uVar11 = 4;
              break;
            case '\x1e':
              uVar11 = 2;
            }
            if (uVar13 % uVar11 != 0) goto switchD_1e5dd03d327_caseD_d;
            pbVar8 = local_c0;
            iVar2 = 0;
            if (local_af == '\f') {
              if (uVar13 != 0) {
                iVar4 = thunk_FUN_1e5dcfe86d0(param_1,local_c0,uVar13);
              }
            }
            else {
              do {
                iVar4 = iVar2;
                if (pbVar7 <= pbVar8) break;
                uVar12 = 0;
                lVar6 = 1;
                if ((int)uVar11 == 2) {
LAB_1e5dd03d7f9:
                  uVar12 = uVar12 << 8 | (uint)*pbVar8;
                  pbVar8 = pbVar8 + 1;
                }
                else if ((int)uVar11 == 4) {
                  uVar12 = (uint)CONCAT11(*pbVar8,pbVar8[1]);
                  pbVar8 = pbVar8 + 2;
                  goto LAB_1e5dd03d7f9;
                }
                bVar3 = *pbVar8;
                pbVar8 = pbVar8 + 1;
                uVar12 = uVar12 << 8 | (uint)bVar3;
                if (0x7f < uVar12) {
                  if (0x7ff < uVar12) {
                    if (0xffff < uVar12) {
                      if (0x1fffff < uVar12) goto LAB_1e5dd03d8d7;
                      lVar6 = 2;
                      local_res23 = bVar3 & 0x3f | 0x80;
                      uVar12 = (uVar12 | 0x400000) >> 6;
                    }
                    bVar3 = (byte)uVar12;
                    uVar12 = (uVar12 | 0x20000) >> 6;
                    local_res22 = bVar3 & 0x3f | 0x80;
                    lVar6 = lVar6 + 1;
                  }
                  bVar3 = (byte)uVar12;
                  uVar12 = (uVar12 | 0x3000) >> 6;
                  local_res21 = bVar3 & 0x3f | 0x80;
                  lVar6 = lVar6 + 1;
                }
                local_res20 = (undefined1)uVar12;
                iVar4 = thunk_FUN_1e5dcfe86d0(param_1,&local_res20,lVar6);
                iVar2 = iVar4;
              } while (iVar4 == 0);
            }
            break;
          case '\x17':
            for (pbVar7 = local_c0; (pbVar7 < local_b8 && ((byte)(*pbVar7 - 0x30) < 10));
                pbVar7 = pbVar7 + 1) {
            }
            pbVar8 = local_c0 + 10;
            if (pbVar7 == pbVar8) {
              pbVar8 = &DAT_1e5dd1be16c;
            }
            else if ((longlong)pbVar7 - (longlong)pbVar8 != 2) goto switchD_1e5dd03d327_caseD_d;
            if (local_b8 <= pbVar7) goto switchD_1e5dd03d327_caseD_d;
            if (*pbVar7 == 0x5a) {
              pbVar7 = &DAT_1e5dd1be130;
              pbVar15 = &DAT_1e5dd1be133;
            }
            else {
              pbVar7 = pbVar7 + 1;
              pbVar15 = local_b8;
            }
            iVar4 = FUN_1e5dcfe8520(param_1,"%u%.2s-%.2s-%.2s %.2s:%.2s:%.2s %.*s",
                                    ((char)*local_c0 < '5') + '\x13',local_c0,local_c0 + 2,
                                    local_c0 + 4,local_c0 + 6,local_c0 + 8,pbVar8,
                                    (int)pbVar15 - (int)pbVar7,pbVar7);
            break;
          case '\x18':
            iVar4 = FUN_1e5dd03c2c0(param_1,local_c0,local_b8);
          }
          if (iVar4 != 0) goto LAB_1e5dd03d231;
          FUN_1e5dcfe85c0(local_a8);
          bVar1 = true;
        } while (uVar5 < local_70);
      }
      uVar11 = *(ulonglong *)(param_2 + 0x10);
      uVar5 = local_88;
      if (uVar11 <= local_88) goto LAB_1e5dd03d231;
    }
switchD_1e5dd03d327_caseD_d:
    iVar4 = 0x2b;
  }
LAB_1e5dd03d231:
  FUN_1e5dcfe8570(local_a8);
  return iVar4;
LAB_1e5dd03d8d7:
  iVar4 = 8;
  goto LAB_1e5dd03d231;
}

