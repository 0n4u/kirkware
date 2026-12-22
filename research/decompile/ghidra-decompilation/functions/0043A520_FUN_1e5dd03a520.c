/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03a520
 * RVA: 0x43A520
 * Ghidra symbol: FUN_1e5dd03a520
 * Signature: undefined FUN_1e5dd03a520(void)
 */

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_1e5dd03a520(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  char *pcVar11;
  ulonglong uVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  ulonglong uVar17;
  undefined1 local_res8;
  byte local_res9;
  byte local_resa;
  byte local_resb;
  int local_res10;
  undefined1 local_288 [32];
  longlong local_268 [4];
  undefined1 local_247;
  ulonglong local_240;
  undefined1 local_238 [8];
  undefined8 local_230;
  undefined8 local_228;
  undefined1 local_218 [8];
  longlong local_210;
  longlong local_208;
  byte *local_1f0;
  byte *local_1e8;
  byte *local_1d0;
  byte *local_1c8;
  char local_1bf;
  char local_1be;
  undefined8 local_1b0;
  ulonglong local_1a8;
  byte *local_190;
  byte *local_188;
  char local_17f;
  char local_17e;
  undefined1 local_178 [40];
  byte *local_150;
  byte *local_148;
  char local_13f;
  char local_13e;
  byte *local_130;
  byte *local_128;
  char local_11f;
  char local_11e;
  undefined1 local_118 [72];
  undefined8 local_d0;
  ulonglong local_c8;
  undefined1 local_b8 [128];
  
  if ((*(char *)(param_1 + 0x5d0) == '\0') && (param_2 != 0)) {
    return 0;
  }
  local_res10 = param_2;
  FUN_1e5dcfe85a0(local_288,100000);
  iVar2 = FUN_1e5dd03bf30(local_218,param_3,param_4);
  if (iVar2 != 0) {
    return 0x3c;
  }
  uVar3 = FUN_1e5dd03cf00(local_288,local_118);
  uVar12 = (ulonglong)uVar3;
  if (uVar3 != 0) goto LAB_1e5dd03bd3e;
  if (*(char *)(param_1 + 0x5d0) != '\0') {
    uVar6 = FUN_1e5dcc0eaa0(local_288);
    uVar7 = FUN_1e5dcc0eab0(local_288);
    uVar3 = FUN_1e5dcfed050(param_1,param_2,"Subject",uVar7,uVar6);
    uVar12 = (ulonglong)uVar3;
    if (param_2 == 0) {
      if (uVar3 == 0) {
        FUN_1e5dcfe9190(param_1,"   %s: %s","Subject",uVar7);
        goto LAB_1e5dd03a63d;
      }
    }
    else if (uVar3 == 0) goto LAB_1e5dd03a63d;
    goto LAB_1e5dd03bd3e;
  }
LAB_1e5dd03a63d:
  FUN_1e5dcfe85c0(local_288);
  uVar3 = FUN_1e5dd03cf00(local_288,local_178);
  uVar12 = (ulonglong)uVar3;
  if (uVar3 != 0) goto LAB_1e5dd03bd3e;
  if (*(char *)(param_1 + 0x5d0) != '\0') {
    uVar6 = FUN_1e5dcc0eaa0(local_288);
    uVar7 = FUN_1e5dcc0eab0(local_288);
    uVar3 = FUN_1e5dcfed050(param_1,param_2,"Issuer",uVar7,uVar6);
    uVar12 = (ulonglong)uVar3;
    if (param_2 == 0) {
      if (uVar3 == 0) {
        FUN_1e5dcfe9190(param_1,"   %s: %s","Issuer",uVar7);
        goto LAB_1e5dd03a6cf;
      }
    }
    else if (uVar3 == 0) goto LAB_1e5dd03a6cf;
    goto LAB_1e5dd03bd3e;
  }
LAB_1e5dd03a6cf:
  FUN_1e5dcfe85c0(local_288);
  uVar17 = 0;
  uVar12 = uVar17;
  for (; local_1f0 < local_1e8; local_1f0 = local_1f0 + 1) {
    uVar12 = (ulonglong)((int)uVar12 << 8 | (uint)*local_1f0);
  }
  if (*(char *)(param_1 + 0x5d0) != '\0') {
    uVar3 = FUN_1e5dcfe8520(local_288,&DAT_1e5dd1be268,uVar12);
    uVar12 = (ulonglong)uVar3;
    if (uVar3 == 0) {
      uVar6 = FUN_1e5dcc0eaa0(local_288);
      uVar7 = FUN_1e5dcc0eab0(local_288);
      uVar3 = FUN_1e5dcfed050(param_1,param_2,"Version",uVar7,uVar6);
      uVar12 = (ulonglong)uVar3;
      if (param_2 == 0) {
        if (uVar3 == 0) {
          FUN_1e5dcfe9190(param_1,"   %s: %s","Version",uVar7);
LAB_1e5dd03a791:
          FUN_1e5dcfe85c0(local_288);
          goto LAB_1e5dd03a79b;
        }
      }
      else if (uVar3 == 0) goto LAB_1e5dd03a791;
    }
    goto LAB_1e5dd03bd3e;
  }
LAB_1e5dd03a79b:
  uVar12 = 0x2b;
  if (local_1be != '\0') goto LAB_1e5dd03bd3e;
  puVar16 = &DAT_1e5dd243c45;
  uVar3 = 0;
  switch(local_1bf) {
  case '\x01':
    if ((longlong)local_1c8 - (longlong)local_1d0 != 1) goto LAB_1e5dd03bd3e;
    pcVar11 = "FALSE";
    if (*local_1d0 != 0) {
      pcVar11 = "TRUE";
    }
    uVar4 = FUN_1e5dcfe8500(local_288,pcVar11);
    break;
  case '\x02':
  case '\n':
    if (local_1c8 == local_1d0) goto LAB_1e5dd03bd3e;
    uVar12 = uVar17;
    pbVar15 = local_1d0;
    if ((ulonglong)((longlong)local_1c8 - (longlong)local_1d0) < 5) {
      uVar4 = (int)(char)*local_1d0 >> 0x1f;
      do {
        bVar1 = *local_1d0;
        local_1d0 = local_1d0 + 1;
        uVar4 = uVar4 << 8 | (uint)bVar1;
      } while (local_1d0 < local_1c8);
      puVar14 = &DAT_1e5dd243c45;
      if (9 < uVar4) {
        puVar14 = &DAT_1e5dd244a4c;
      }
      uVar4 = FUN_1e5dcfe8520(local_288,&DAT_1e5dd1be11c,puVar14);
      break;
    }
    do {
      if (local_1c8 <= pbVar15) break;
      uVar4 = FUN_1e5dcfe8520(local_288,"%02x:",*pbVar15);
      uVar12 = (ulonglong)uVar4;
      pbVar15 = pbVar15 + 1;
    } while (uVar4 == 0);
    goto switchD_1e5dd03a7ef_caseD_7;
  case '\x03':
    pbVar15 = local_1d0 + 1;
    uVar9 = uVar17;
    if (local_1c8 < pbVar15) goto LAB_1e5dd03bd3e;
    do {
      uVar12 = uVar9;
      if (local_1c8 <= pbVar15) break;
      uVar4 = FUN_1e5dcfe8520(local_288,"%02x:",*pbVar15);
      pbVar15 = pbVar15 + 1;
      uVar12 = (ulonglong)uVar4;
      uVar9 = uVar12;
    } while (uVar4 == 0);
    goto switchD_1e5dd03a7ef_caseD_7;
  case '\x04':
    uVar12 = uVar17;
    pbVar15 = local_1d0;
    do {
      if (local_1c8 <= pbVar15) break;
      uVar4 = FUN_1e5dcfe8520(local_288,"%02x:",*pbVar15);
      pbVar15 = pbVar15 + 1;
      uVar12 = (ulonglong)uVar4;
    } while (uVar4 == 0);
    goto switchD_1e5dd03a7ef_caseD_7;
  case '\x05':
    uVar4 = thunk_FUN_1e5dcfe86d0(local_288,&DAT_1e5dd243c45,1);
    break;
  case '\x06':
    uVar4 = FUN_1e5dd03c490(local_288,local_1d0,local_1c8,1);
    break;
  default:
    goto switchD_1e5dd03a7ef_caseD_7;
  case '\f':
  case '\x12':
  case '\x13':
  case '\x14':
  case '\x16':
  case '\x1a':
  case '\x1c':
  case '\x1e':
    uVar9 = 1;
    switch(local_1bf) {
    case '\f':
    case '\x12':
    case '\x13':
    case '\x14':
    case '\x16':
    case '\x1a':
      break;
    default:
      goto switchD_1e5dd03aaf3_caseD_d;
    case '\x1c':
      uVar9 = 4;
      break;
    case '\x1e':
      uVar9 = 2;
    }
    if ((ulonglong)((longlong)local_1c8 - (longlong)local_1d0) % uVar9 == 0) {
      uVar12 = uVar17;
      pbVar15 = local_1d0;
      if (local_1bf == '\f') {
        param_2 = local_res10;
        if ((longlong)local_1c8 - (longlong)local_1d0 != 0) {
          uVar4 = thunk_FUN_1e5dcfe86d0(local_288,local_1d0);
          uVar12 = (ulonglong)uVar4;
          param_2 = local_res10;
        }
      }
      else {
        do {
          param_2 = local_res10;
          if (local_1c8 <= pbVar15) break;
          lVar8 = 1;
          uVar4 = uVar3;
          if ((int)uVar9 == 2) {
LAB_1e5dd03ab71:
            uVar4 = uVar4 << 8 | (uint)*pbVar15;
            pbVar15 = pbVar15 + 1;
          }
          else if ((int)uVar9 == 4) {
            uVar4 = (uint)CONCAT11(*pbVar15,pbVar15[1]);
            pbVar15 = pbVar15 + 2;
            goto LAB_1e5dd03ab71;
          }
          bVar1 = *pbVar15;
          pbVar15 = pbVar15 + 1;
          uVar4 = uVar4 << 8 | (uint)bVar1;
          if (0x7f < uVar4) {
            if (0x7ff < uVar4) {
              if (0xffff < uVar4) {
                if (0x1fffff < uVar4) goto LAB_1e5dd03bbf8;
                lVar8 = 2;
                local_resb = bVar1 & 0x3f | 0x80;
                uVar4 = (uVar4 | 0x400000) >> 6;
              }
              bVar1 = (byte)uVar4;
              uVar4 = (uVar4 | 0x20000) >> 6;
              local_resa = bVar1 & 0x3f | 0x80;
              lVar8 = lVar8 + 1;
            }
            bVar1 = (byte)uVar4;
            uVar4 = (uVar4 | 0x3000) >> 6;
            local_res9 = bVar1 & 0x3f | 0x80;
            lVar8 = lVar8 + 1;
          }
          local_res8 = (undefined1)uVar4;
          uVar4 = thunk_FUN_1e5dcfe86d0(local_288,&local_res8,lVar8);
          uVar12 = (ulonglong)uVar4;
          param_2 = local_res10;
        } while (uVar4 == 0);
      }
      goto switchD_1e5dd03a7ef_caseD_7;
    }
    goto switchD_1e5dd03aaf3_caseD_d;
  case '\x17':
    for (pbVar15 = local_1d0; (pbVar15 < local_1c8 && ((byte)(*pbVar15 - 0x30) < 10));
        pbVar15 = pbVar15 + 1) {
    }
    pbVar13 = local_1d0 + 10;
    if (pbVar15 == pbVar13) {
      pbVar13 = &DAT_1e5dd1be16c;
    }
    else if ((longlong)pbVar15 - (longlong)pbVar13 != 2) {
      uVar12 = 0x2b;
      goto LAB_1e5dd03bd3e;
    }
    if (local_1c8 <= pbVar15) goto switchD_1e5dd03aaf3_caseD_d;
    if (*pbVar15 == 0x5a) {
      pbVar15 = &DAT_1e5dd1be130;
      local_1c8 = &DAT_1e5dd1be133;
    }
    else {
      pbVar15 = pbVar15 + 1;
    }
    uVar4 = FUN_1e5dcfe8520(local_288,"%u%.2s-%.2s-%.2s %.2s:%.2s:%.2s %.*s",
                            ((char)*local_1d0 < '5') + '\x13',local_1d0,local_1d0 + 2,local_1d0 + 4,
                            local_1d0 + 6,local_1d0 + 8,pbVar13,(int)local_1c8 - (int)pbVar15,
                            pbVar15);
    break;
  case '\x18':
    uVar4 = FUN_1e5dd03c2c0(local_288,local_1d0,local_1c8);
  }
  uVar12 = (ulonglong)uVar4;
switchD_1e5dd03a7ef_caseD_7:
  if ((int)uVar12 != 0) goto LAB_1e5dd03bd3e;
  if (*(char *)(param_1 + 0x5d0) != '\0') {
    uVar6 = FUN_1e5dcc0eaa0(local_288);
    uVar7 = FUN_1e5dcc0eab0(local_288);
    uVar4 = FUN_1e5dcfed050(param_1,param_2,"Serial Number",uVar7,uVar6);
    uVar12 = (ulonglong)uVar4;
    if (param_2 == 0) {
      if (uVar4 == 0) {
        FUN_1e5dcfe9190(param_1,"   %s: %s","Serial Number",uVar7);
        goto LAB_1e5dd03ac31;
      }
    }
    else if (uVar4 == 0) goto LAB_1e5dd03ac31;
    goto LAB_1e5dd03bd3e;
  }
LAB_1e5dd03ac31:
  FUN_1e5dcfe85c0(local_288);
  uVar12 = FUN_1e5dd03da70(local_238,local_1b0,local_1a8,0);
  if (uVar12 == 0) goto switchD_1e5dd03aaf3_caseD_d;
  local_268[1] = 0;
  local_247 = 0;
  if ((uVar12 < local_1a8) &&
     (lVar8 = FUN_1e5dd03da70(local_268 + 1,uVar12,local_1a8,0), lVar8 == 0))
  goto switchD_1e5dd03aaf3_caseD_d;
  uVar4 = FUN_1e5dd03c490(local_288,local_230,local_228,1);
  uVar12 = (ulonglong)uVar4;
  if (uVar4 != 0) goto LAB_1e5dd03bd3e;
  if (*(char *)(param_1 + 0x5d0) != '\0') {
    uVar6 = FUN_1e5dcc0eaa0(local_288);
    uVar7 = FUN_1e5dcc0eab0(local_288);
    uVar4 = FUN_1e5dcfed050(param_1,param_2,"Signature Algorithm",uVar7,uVar6);
    uVar12 = (ulonglong)uVar4;
    if (param_2 == 0) {
      if (uVar4 == 0) {
        FUN_1e5dcfe9190(param_1,"   %s: %s","Signature Algorithm",uVar7);
        goto LAB_1e5dd03ad1a;
      }
    }
    else if (uVar4 == 0) goto LAB_1e5dd03ad1a;
    goto LAB_1e5dd03bd3e;
  }
LAB_1e5dd03ad1a:
  FUN_1e5dcfe85c0(local_288);
  uVar12 = 0x2b;
  if (local_13e != '\0') goto LAB_1e5dd03bd3e;
  switch(local_13f) {
  case '\x01':
    if ((longlong)local_148 - (longlong)local_150 != 1) goto LAB_1e5dd03bd3e;
    pcVar11 = "FALSE";
    if (*local_150 != 0) {
      pcVar11 = "TRUE";
    }
    uVar4 = FUN_1e5dcfe8500(local_288,pcVar11);
    uVar12 = (ulonglong)uVar4;
    goto LAB_1e5dd03aee1;
  case '\x02':
  case '\n':
    if (local_148 == local_150) goto LAB_1e5dd03bd3e;
    uVar12 = uVar17;
    pbVar15 = local_150;
    if ((ulonglong)((longlong)local_148 - (longlong)local_150) < 5) {
      uVar4 = (int)(char)*local_150 >> 0x1f;
      do {
        bVar1 = *local_150;
        local_150 = local_150 + 1;
        uVar4 = uVar4 << 8 | (uint)bVar1;
      } while (local_150 < local_148);
      puVar14 = &DAT_1e5dd243c45;
      if (9 < uVar4) {
        puVar14 = &DAT_1e5dd244a4c;
      }
      uVar4 = FUN_1e5dcfe8520(local_288,&DAT_1e5dd1be11c,puVar14);
      goto LAB_1e5dd03aed8;
    }
    do {
      if (local_148 <= pbVar15) break;
      uVar4 = FUN_1e5dcfe8520(local_288,"%02x:",*pbVar15);
      uVar12 = (ulonglong)uVar4;
      pbVar15 = pbVar15 + 1;
    } while (uVar4 == 0);
    break;
  case '\x03':
    pbVar15 = local_150 + 1;
    uVar9 = uVar17;
    if (local_148 < pbVar15) goto LAB_1e5dd03bd3e;
    do {
      uVar12 = uVar9;
      if (local_148 <= pbVar15) break;
      uVar4 = FUN_1e5dcfe8520(local_288,"%02x:",*pbVar15);
      pbVar15 = pbVar15 + 1;
      uVar12 = (ulonglong)uVar4;
      uVar9 = uVar12;
    } while (uVar4 == 0);
    break;
  case '\x04':
    uVar12 = uVar17;
    pbVar15 = local_150;
    do {
      if (local_148 <= pbVar15) break;
      uVar4 = FUN_1e5dcfe8520(local_288,"%02x:",*pbVar15);
      pbVar15 = pbVar15 + 1;
      uVar12 = (ulonglong)uVar4;
    } while (uVar4 == 0);
    break;
  case '\x05':
    uVar10 = 1;
    local_150 = &DAT_1e5dd243c45;
LAB_1e5dd03aece:
    uVar4 = thunk_FUN_1e5dcfe86d0(local_288,local_150,uVar10);
    goto LAB_1e5dd03aed8;
  case '\x06':
    uVar4 = FUN_1e5dd03c490(local_288,local_150,local_148,1);
    goto LAB_1e5dd03aed8;
  case '\f':
  case '\x12':
  case '\x13':
  case '\x14':
  case '\x16':
  case '\x1a':
  case '\x1c':
  case '\x1e':
    uVar10 = (longlong)local_148 - (longlong)local_150;
    uVar9 = 1;
    switch(local_13f) {
    case '\f':
    case '\x12':
    case '\x13':
    case '\x14':
    case '\x16':
    case '\x1a':
      break;
    default:
      goto switchD_1e5dd03aaf3_caseD_d;
    case '\x1c':
      uVar9 = 4;
      break;
    case '\x1e':
      uVar9 = 2;
    }
    if (uVar10 % uVar9 != 0) goto switchD_1e5dd03aaf3_caseD_d;
    uVar12 = uVar17;
    pbVar15 = local_150;
    if (local_13f == '\f') {
      uVar12 = 0;
      if (uVar10 != 0) goto LAB_1e5dd03aece;
    }
    else {
      do {
        if (local_148 <= pbVar15) break;
        lVar8 = 1;
        uVar4 = uVar3;
        if ((int)uVar9 == 2) {
LAB_1e5dd03b10c:
          uVar4 = uVar4 << 8 | (uint)*pbVar15;
          pbVar15 = pbVar15 + 1;
        }
        else if ((int)uVar9 == 4) {
          uVar4 = (uint)CONCAT11(*pbVar15,pbVar15[1]);
          pbVar15 = pbVar15 + 2;
          goto LAB_1e5dd03b10c;
        }
        bVar1 = *pbVar15;
        pbVar15 = pbVar15 + 1;
        uVar4 = uVar4 << 8 | (uint)bVar1;
        if (0x7f < uVar4) {
          if (0x7ff < uVar4) {
            if (0xffff < uVar4) {
              if (0x1fffff < uVar4) goto LAB_1e5dd03bbf8;
              lVar8 = 2;
              local_resb = bVar1 & 0x3f | 0x80;
              uVar4 = (uVar4 | 0x400000) >> 6;
            }
            bVar1 = (byte)uVar4;
            uVar4 = (uVar4 | 0x20000) >> 6;
            local_resa = bVar1 & 0x3f | 0x80;
            lVar8 = lVar8 + 1;
          }
          bVar1 = (byte)uVar4;
          uVar4 = (uVar4 | 0x3000) >> 6;
          local_res9 = bVar1 & 0x3f | 0x80;
          lVar8 = lVar8 + 1;
        }
        local_res8 = (undefined1)uVar4;
        uVar4 = thunk_FUN_1e5dcfe86d0(local_288,&local_res8,lVar8);
        uVar12 = (ulonglong)uVar4;
      } while (uVar4 == 0);
    }
    break;
  case '\x17':
    for (pbVar15 = local_150; (pbVar15 < local_148 && ((byte)(*pbVar15 - 0x30) < 10));
        pbVar15 = pbVar15 + 1) {
    }
    pbVar13 = local_150 + 10;
    if (pbVar15 == pbVar13) {
      pbVar13 = &DAT_1e5dd1be16c;
    }
    else if ((longlong)pbVar15 - (longlong)pbVar13 != 2) {
      uVar12 = 0x2b;
      goto LAB_1e5dd03bd3e;
    }
    if (local_148 <= pbVar15) goto switchD_1e5dd03aaf3_caseD_d;
    if (*pbVar15 == 0x5a) {
      pbVar15 = &DAT_1e5dd1be130;
      local_148 = &DAT_1e5dd1be133;
    }
    else {
      pbVar15 = pbVar15 + 1;
    }
    uVar4 = FUN_1e5dcfe8520(local_288,"%u%.2s-%.2s-%.2s %.2s:%.2s:%.2s %.*s",
                            ((char)*local_150 < '5') + '\x13',local_150,local_150 + 2,local_150 + 4,
                            local_150 + 6,local_150 + 8,pbVar13,(int)local_148 - (int)pbVar15,
                            pbVar15);
    goto LAB_1e5dd03aed8;
  case '\x18':
    uVar4 = FUN_1e5dd03c2c0(local_288,local_150,local_148);
LAB_1e5dd03aed8:
    uVar12 = (ulonglong)uVar4;
  }
LAB_1e5dd03aee1:
  if ((int)uVar12 != 0) goto LAB_1e5dd03bd3e;
  if (*(char *)(param_1 + 0x5d0) != '\0') {
    uVar6 = FUN_1e5dcc0eaa0(local_288);
    uVar7 = FUN_1e5dcc0eab0(local_288);
    iVar2 = local_res10;
    uVar4 = FUN_1e5dcfed050(param_1,local_res10,"Start Date",uVar7,uVar6);
    uVar12 = (ulonglong)uVar4;
    if (iVar2 == 0) {
      if (uVar4 == 0) {
        FUN_1e5dcfe9190(param_1,"   %s: %s","Start Date",uVar7);
        goto LAB_1e5dd03b1be;
      }
    }
    else if (uVar4 == 0) goto LAB_1e5dd03b1be;
    goto LAB_1e5dd03bd3e;
  }
LAB_1e5dd03b1be:
  FUN_1e5dcfe85c0(local_288);
  uVar12 = 0x2b;
  if (local_11e != '\0') goto LAB_1e5dd03bd3e;
  switch(local_11f) {
  case '\x01':
    if ((longlong)local_128 - (longlong)local_130 != 1) goto LAB_1e5dd03bd3e;
    pcVar11 = "FALSE";
    if (*local_130 != 0) {
      pcVar11 = "TRUE";
    }
    uVar4 = FUN_1e5dcfe8500(local_288,pcVar11);
    uVar12 = (ulonglong)uVar4;
    goto LAB_1e5dd03b381;
  case '\x02':
  case '\n':
    if (local_128 == local_130) goto LAB_1e5dd03bd3e;
    uVar12 = uVar17;
    pbVar15 = local_130;
    if ((ulonglong)((longlong)local_128 - (longlong)local_130) < 5) {
      uVar4 = (int)(char)*local_130 >> 0x1f;
      do {
        bVar1 = *local_130;
        local_130 = local_130 + 1;
        uVar4 = uVar4 << 8 | (uint)bVar1;
      } while (local_130 < local_128);
      puVar14 = &DAT_1e5dd243c45;
      if (9 < uVar4) {
        puVar14 = &DAT_1e5dd244a4c;
      }
      uVar4 = FUN_1e5dcfe8520(local_288,&DAT_1e5dd1be11c,puVar14);
      goto LAB_1e5dd03b378;
    }
    do {
      if (local_128 <= pbVar15) break;
      uVar4 = FUN_1e5dcfe8520(local_288,"%02x:",*pbVar15);
      uVar12 = (ulonglong)uVar4;
      pbVar15 = pbVar15 + 1;
    } while (uVar4 == 0);
    break;
  case '\x03':
    pbVar15 = local_130 + 1;
    uVar9 = uVar17;
    if (local_128 < pbVar15) goto LAB_1e5dd03bd3e;
    do {
      uVar12 = uVar9;
      if (local_128 <= pbVar15) break;
      uVar4 = FUN_1e5dcfe8520(local_288,"%02x:",*pbVar15);
      pbVar15 = pbVar15 + 1;
      uVar12 = (ulonglong)uVar4;
      uVar9 = uVar12;
    } while (uVar4 == 0);
    break;
  case '\x04':
    uVar12 = uVar17;
    pbVar15 = local_130;
    do {
      if (local_128 <= pbVar15) break;
      uVar4 = FUN_1e5dcfe8520(local_288,"%02x:",*pbVar15);
      pbVar15 = pbVar15 + 1;
      uVar12 = (ulonglong)uVar4;
    } while (uVar4 == 0);
    break;
  case '\x05':
    uVar10 = 1;
    local_130 = &DAT_1e5dd243c45;
LAB_1e5dd03b36e:
    uVar4 = thunk_FUN_1e5dcfe86d0(local_288,local_130,uVar10);
    goto LAB_1e5dd03b378;
  case '\x06':
    uVar4 = FUN_1e5dd03c490(local_288,local_130,local_128,1);
    goto LAB_1e5dd03b378;
  case '\f':
  case '\x12':
  case '\x13':
  case '\x14':
  case '\x16':
  case '\x1a':
  case '\x1c':
  case '\x1e':
    uVar10 = (longlong)local_128 - (longlong)local_130;
    uVar9 = 1;
    switch(local_11f) {
    case '\f':
    case '\x12':
    case '\x13':
    case '\x14':
    case '\x16':
    case '\x1a':
      break;
    default:
      goto switchD_1e5dd03aaf3_caseD_d;
    case '\x1c':
      uVar9 = 4;
      break;
    case '\x1e':
      uVar9 = 2;
    }
    if (uVar10 % uVar9 == 0) {
      uVar12 = uVar17;
      pbVar15 = local_130;
      if (local_11f == '\f') {
        uVar12 = 0;
        if (uVar10 != 0) goto LAB_1e5dd03b36e;
      }
      else {
        do {
          if (local_128 <= pbVar15) break;
          lVar8 = 1;
          uVar4 = uVar3;
          if ((int)uVar9 == 2) {
LAB_1e5dd03b5b2:
            uVar4 = uVar4 << 8 | (uint)*pbVar15;
            pbVar15 = pbVar15 + 1;
          }
          else if ((int)uVar9 == 4) {
            uVar4 = (uint)CONCAT11(*pbVar15,pbVar15[1]);
            pbVar15 = pbVar15 + 2;
            goto LAB_1e5dd03b5b2;
          }
          bVar1 = *pbVar15;
          pbVar15 = pbVar15 + 1;
          uVar4 = uVar4 << 8 | (uint)bVar1;
          if (0x7f < uVar4) {
            if (0x7ff < uVar4) {
              if (0xffff < uVar4) {
                if (0x1fffff < uVar4) goto LAB_1e5dd03bbf8;
                lVar8 = 2;
                local_resb = bVar1 & 0x3f | 0x80;
                uVar4 = (uVar4 | 0x400000) >> 6;
              }
              bVar1 = (byte)uVar4;
              uVar4 = (uVar4 | 0x20000) >> 6;
              local_resa = bVar1 & 0x3f | 0x80;
              lVar8 = lVar8 + 1;
            }
            bVar1 = (byte)uVar4;
            uVar4 = (uVar4 | 0x3000) >> 6;
            local_res9 = bVar1 & 0x3f | 0x80;
            lVar8 = lVar8 + 1;
          }
          local_res8 = (undefined1)uVar4;
          uVar4 = thunk_FUN_1e5dcfe86d0(local_288,&local_res8,lVar8);
          uVar12 = (ulonglong)uVar4;
        } while (uVar4 == 0);
      }
      break;
    }
    goto switchD_1e5dd03aaf3_caseD_d;
  case '\x17':
    for (pbVar15 = local_130; (pbVar15 < local_128 && ((byte)(*pbVar15 - 0x30) < 10));
        pbVar15 = pbVar15 + 1) {
    }
    pbVar13 = local_130 + 10;
    if (pbVar15 == pbVar13) {
      pbVar13 = &DAT_1e5dd1be16c;
    }
    else if ((longlong)pbVar15 - (longlong)pbVar13 != 2) {
      uVar12 = 0x2b;
      goto LAB_1e5dd03bd3e;
    }
    if (local_128 <= pbVar15) goto switchD_1e5dd03aaf3_caseD_d;
    if (*pbVar15 == 0x5a) {
      pbVar15 = &DAT_1e5dd1be130;
      local_128 = &DAT_1e5dd1be133;
    }
    else {
      pbVar15 = pbVar15 + 1;
    }
    uVar4 = FUN_1e5dcfe8520(local_288,"%u%.2s-%.2s-%.2s %.2s:%.2s:%.2s %.*s",
                            ((char)*local_130 < '5') + '\x13',local_130,local_130 + 2,local_130 + 4,
                            local_130 + 6,local_130 + 8,pbVar13,(int)local_128 - (int)pbVar15,
                            pbVar15);
    goto LAB_1e5dd03b378;
  case '\x18':
    uVar4 = FUN_1e5dd03c2c0(local_288,local_130,local_128);
LAB_1e5dd03b378:
    uVar12 = (ulonglong)uVar4;
  }
LAB_1e5dd03b381:
  pcVar11 = "FALSE";
  if ((int)uVar12 != 0) goto LAB_1e5dd03bd3e;
  iVar2 = local_res10;
  if (*(char *)(param_1 + 0x5d0) != '\0') {
    uVar6 = FUN_1e5dcc0eaa0(local_288);
    uVar7 = FUN_1e5dcc0eab0(local_288);
    iVar2 = local_res10;
    uVar4 = FUN_1e5dcfed050(param_1,local_res10,"Expire Date",uVar7,uVar6);
    uVar12 = (ulonglong)uVar4;
    if (iVar2 == 0) {
      if (uVar4 == 0) {
        FUN_1e5dcfe9190(param_1,"   %s: %s","Expire Date",uVar7);
        goto LAB_1e5dd03b66d;
      }
    }
    else if (uVar4 == 0) goto LAB_1e5dd03b66d;
    goto LAB_1e5dd03bd3e;
  }
LAB_1e5dd03b66d:
  FUN_1e5dcfe85c0(local_288);
  uVar12 = FUN_1e5dd03da70(local_238,local_d0,local_c8,0);
  if (uVar12 == 0) {
switchD_1e5dd03aaf3_caseD_d:
    uVar12 = 0x2b;
    goto LAB_1e5dd03bd3e;
  }
  local_268[1] = 0;
  local_247 = 0;
  if ((uVar12 < local_c8) && (lVar8 = FUN_1e5dd03da70(local_268 + 1,uVar12,local_c8,0), lVar8 == 0))
  goto switchD_1e5dd03aaf3_caseD_d;
  uVar4 = FUN_1e5dd03c490(local_288,local_230,local_228,1);
  uVar12 = (ulonglong)uVar4;
  if (uVar4 != 0) goto LAB_1e5dd03bd3e;
  if (*(char *)(param_1 + 0x5d0) != '\0') {
    uVar6 = FUN_1e5dcc0eaa0(local_288);
    uVar7 = FUN_1e5dcc0eab0(local_288);
    uVar4 = FUN_1e5dcfed050(param_1,iVar2,"Public Key Algorithm",uVar7,uVar6);
    uVar12 = (ulonglong)uVar4;
    if (iVar2 == 0) {
      if (uVar4 == 0) {
        FUN_1e5dcfe9190(param_1,"   %s: %s","Public Key Algorithm",uVar7);
        goto LAB_1e5dd03b75c;
      }
    }
    else if (uVar4 == 0) goto LAB_1e5dd03b75c;
    goto LAB_1e5dd03bd3e;
  }
LAB_1e5dd03b75c:
  uVar6 = FUN_1e5dcc0eab0(local_288);
  iVar5 = FUN_1e5dd03c5c0(param_1,iVar2,uVar6,local_268 + 1,local_b8);
  if (iVar5 != 0) {
    uVar12 = 0x1b;
    goto LAB_1e5dd03bd3e;
  }
  FUN_1e5dcfe85c0(local_288);
  uVar12 = 0x2b;
  if (local_17e != '\0') goto LAB_1e5dd03bd3e;
  switch(local_17f) {
  case '\x01':
    if ((longlong)local_188 - (longlong)local_190 != 1) goto LAB_1e5dd03bd3e;
    if (*local_190 != 0) {
      pcVar11 = "TRUE";
    }
    uVar3 = FUN_1e5dcfe8500(local_288,pcVar11);
    goto LAB_1e5dd03b806;
  case '\x02':
  case '\n':
    if (local_188 == local_190) goto LAB_1e5dd03bd3e;
    uVar12 = uVar17;
    pbVar15 = local_190;
    if ((ulonglong)((longlong)local_188 - (longlong)local_190) < 5) {
      uVar3 = (int)(char)*local_190 >> 0x1f;
      do {
        bVar1 = *local_190;
        local_190 = local_190 + 1;
        uVar3 = uVar3 << 8 | (uint)bVar1;
      } while (local_190 < local_188);
      if (9 < uVar3) {
        puVar16 = &DAT_1e5dd244a4c;
      }
      uVar3 = FUN_1e5dcfe8520(local_288,&DAT_1e5dd1be11c,puVar16);
      goto LAB_1e5dd03b806;
    }
    do {
      if (local_188 <= pbVar15) break;
      uVar3 = FUN_1e5dcfe8520(local_288,"%02x:",*pbVar15);
      uVar12 = (ulonglong)uVar3;
      pbVar15 = pbVar15 + 1;
    } while (uVar3 == 0);
    break;
  case '\x03':
    pbVar15 = local_190 + 1;
    uVar9 = uVar17;
    if (local_188 < pbVar15) goto LAB_1e5dd03bd3e;
    do {
      uVar12 = uVar9;
      if (local_188 <= pbVar15) break;
      uVar3 = FUN_1e5dcfe8520(local_288,"%02x:",*pbVar15);
      pbVar15 = pbVar15 + 1;
      uVar12 = (ulonglong)uVar3;
      uVar9 = uVar12;
    } while (uVar3 == 0);
    break;
  case '\x04':
    uVar12 = uVar17;
    pbVar15 = local_190;
    do {
      if (local_188 <= pbVar15) break;
      uVar3 = FUN_1e5dcfe8520(local_288,"%02x:",*pbVar15);
      pbVar15 = pbVar15 + 1;
      uVar12 = (ulonglong)uVar3;
    } while (uVar3 == 0);
    break;
  case '\x05':
    uVar3 = thunk_FUN_1e5dcfe86d0(local_288,&DAT_1e5dd243c45,1);
    goto LAB_1e5dd03b806;
  case '\x06':
    uVar3 = FUN_1e5dd03c490(local_288,local_190,local_188,1);
    goto LAB_1e5dd03b806;
  case '\f':
  case '\x12':
  case '\x13':
  case '\x14':
  case '\x16':
  case '\x1a':
  case '\x1c':
  case '\x1e':
    uVar9 = 1;
    switch(local_17f) {
    case '\f':
    case '\x12':
    case '\x13':
    case '\x14':
    case '\x16':
    case '\x1a':
      break;
    default:
      goto switchD_1e5dd03aaf3_caseD_d;
    case '\x1c':
      uVar9 = 4;
      break;
    case '\x1e':
      uVar9 = 2;
    }
    if ((ulonglong)((longlong)local_188 - (longlong)local_190) % uVar9 != 0)
    goto switchD_1e5dd03aaf3_caseD_d;
    uVar12 = uVar17;
    pbVar15 = local_190;
    if (local_17f == '\f') {
      iVar2 = local_res10;
      if ((longlong)local_188 - (longlong)local_190 != 0) {
        uVar3 = thunk_FUN_1e5dcfe86d0(local_288,local_190);
        uVar12 = (ulonglong)uVar3;
        iVar2 = local_res10;
      }
    }
    else {
      do {
        iVar2 = local_res10;
        if (local_188 <= pbVar15) break;
        lVar8 = 1;
        uVar4 = uVar3;
        if ((int)uVar9 == 2) {
LAB_1e5dd03bb4b:
          uVar4 = uVar4 << 8 | (uint)*pbVar15;
          pbVar15 = pbVar15 + 1;
        }
        else if ((int)uVar9 == 4) {
          uVar4 = (uint)CONCAT11(*pbVar15,pbVar15[1]);
          pbVar15 = pbVar15 + 2;
          goto LAB_1e5dd03bb4b;
        }
        bVar1 = *pbVar15;
        pbVar15 = pbVar15 + 1;
        uVar4 = uVar4 << 8 | (uint)bVar1;
        if (0x7f < uVar4) {
          if (0x7ff < uVar4) {
            if (0xffff < uVar4) {
              if (0x1fffff < uVar4) goto LAB_1e5dd03bbf8;
              lVar8 = 2;
              local_resb = bVar1 & 0x3f | 0x80;
              uVar4 = (uVar4 | 0x400000) >> 6;
            }
            bVar1 = (byte)uVar4;
            uVar4 = (uVar4 | 0x20000) >> 6;
            local_resa = bVar1 & 0x3f | 0x80;
            lVar8 = lVar8 + 1;
          }
          bVar1 = (byte)uVar4;
          uVar4 = (uVar4 | 0x3000) >> 6;
          local_res9 = bVar1 & 0x3f | 0x80;
          lVar8 = lVar8 + 1;
        }
        local_res8 = (undefined1)uVar4;
        uVar4 = thunk_FUN_1e5dcfe86d0(local_288,&local_res8,lVar8);
        uVar12 = (ulonglong)uVar4;
        iVar2 = local_res10;
      } while (uVar4 == 0);
    }
    break;
  case '\x17':
    for (pbVar15 = local_190; (pbVar15 < local_188 && ((byte)(*pbVar15 - 0x30) < 10));
        pbVar15 = pbVar15 + 1) {
    }
    pbVar13 = local_190 + 10;
    if (pbVar15 == pbVar13) {
      pbVar13 = &DAT_1e5dd1be16c;
    }
    else if ((longlong)pbVar15 - (longlong)pbVar13 != 2) goto switchD_1e5dd03aaf3_caseD_d;
    if (local_188 <= pbVar15) goto switchD_1e5dd03aaf3_caseD_d;
    if (*pbVar15 == 0x5a) {
      pbVar15 = &DAT_1e5dd1be130;
      local_188 = &DAT_1e5dd1be133;
    }
    else {
      pbVar15 = pbVar15 + 1;
    }
    uVar3 = FUN_1e5dcfe8520(local_288,"%u%.2s-%.2s-%.2s %.2s:%.2s:%.2s %.*s",
                            ((char)*local_190 < '5') + '\x13',local_190,local_190 + 2,local_190 + 4,
                            local_190 + 6,local_190 + 8,pbVar13,(int)local_188 - (int)pbVar15,
                            pbVar15);
    goto LAB_1e5dd03b806;
  case '\x18':
    uVar3 = FUN_1e5dd03c2c0(local_288,local_190,local_188);
LAB_1e5dd03b806:
    uVar12 = (ulonglong)uVar3;
  }
  if ((int)uVar12 != 0) goto LAB_1e5dd03bd3e;
  if (*(char *)(param_1 + 0x5d0) == '\0') {
LAB_1e5dd03bc0a:
    FUN_1e5dcfe85c0(local_288);
    uVar3 = FUN_1e5dd011d90(local_210,local_208 - local_210,local_268,&local_240);
    uVar12 = (ulonglong)uVar3;
    if (uVar3 == 0) {
      FUN_1e5dcfe85c0(local_288);
      uVar9 = FUN_1e5dcfe8500(local_288,"-----BEGIN CERTIFICATE-----\n");
      uVar12 = uVar9 & 0xffffffff;
      if ((int)uVar9 == 0) {
        do {
          if (local_240 <= uVar17) {
            uVar3 = FUN_1e5dcfe8500(local_288,"-----END CERTIFICATE-----\n");
            uVar12 = (ulonglong)uVar3;
            goto LAB_1e5dd03bcc8;
          }
          uVar9 = local_240 - uVar17;
          if (0x40 < local_240 - uVar17) {
            uVar9 = 0x40;
          }
          uVar10 = thunk_FUN_1e5dcfe86d0(local_288,local_268[0] + uVar17,uVar9);
          uVar12 = uVar10 & 0xffffffff;
          if ((int)uVar10 == 0) {
            uVar3 = thunk_FUN_1e5dcfe86d0(local_288,&DAT_1e5dd261cfc,1);
            uVar12 = (ulonglong)uVar3;
          }
          uVar17 = uVar17 + uVar9;
        } while ((int)uVar12 == 0);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_268[0]);
      }
      else {
LAB_1e5dd03bcc8:
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_268[0]);
        if ((int)uVar12 == 0) {
          if (*(char *)(param_1 + 0x5d0) == (char)uVar12) goto LAB_1e5dd03bd4d;
          uVar6 = FUN_1e5dcc0eaa0(local_288);
          uVar7 = FUN_1e5dcc0eab0(local_288);
          uVar3 = FUN_1e5dcfed050(param_1,iVar2,&DAT_1e5dd1be31c,uVar7,uVar6);
          uVar12 = (ulonglong)uVar3;
          if (iVar2 == 0) {
            if (uVar3 == 0) {
              FUN_1e5dcfe9190(param_1,"   %s: %s",&DAT_1e5dd1be31c,uVar7);
              goto LAB_1e5dd03bd4d;
            }
          }
          else if (uVar3 == 0) goto LAB_1e5dd03bd4d;
        }
      }
    }
  }
  else {
    uVar6 = FUN_1e5dcc0eaa0(local_288);
    uVar7 = FUN_1e5dcc0eab0(local_288);
    uVar3 = FUN_1e5dcfed050(param_1,iVar2,"Signature",uVar7,uVar6);
    uVar12 = (ulonglong)uVar3;
    if (iVar2 == 0) {
      if (uVar3 == 0) {
        FUN_1e5dcfe9190(param_1,"   %s: %s","Signature",uVar7);
        goto LAB_1e5dd03bc0a;
      }
    }
    else if (uVar3 == 0) goto LAB_1e5dd03bc0a;
  }
LAB_1e5dd03bd3e:
  FUN_1e5dcfe90a0(param_1,"Failed extracting certificate chain");
LAB_1e5dd03bd4d:
  FUN_1e5dcfe8570(local_288);
  return uVar12;
LAB_1e5dd03bbf8:
  uVar12 = 8;
  goto LAB_1e5dd03bd3e;
}

