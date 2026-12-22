/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03c9a0
 * RVA: 0x43C9A0
 * Ghidra symbol: FUN_1e5dd03c9a0
 * Signature: undefined FUN_1e5dd03c9a0(void)
 */

int FUN_1e5dd03c9a0(longlong param_1,int param_2,undefined8 param_3,longlong param_4)

{
  char cVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulonglong uVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  char *pcVar11;
  undefined1 *puVar12;
  char *pcVar13;
  ulonglong uVar14;
  longlong lVar15;
  uint uVar16;
  char *pcVar17;
  undefined1 local_res20;
  byte local_res21;
  byte local_res22;
  byte local_res23;
  undefined1 local_48 [32];
  
  FUN_1e5dcfe85a0(local_48,100000);
  iVar4 = 0x2b;
  if (*(char *)(param_4 + 0x1a) != '\0') {
    return 0x2b;
  }
  cVar1 = *(char *)(param_4 + 0x19);
  switch(cVar1) {
  case '\x01':
    if (*(longlong *)(param_4 + 0x10) - (longlong)*(char **)(param_4 + 8) != 1) {
      return 0x2b;
    }
    pcVar7 = "FALSE";
    if (**(char **)(param_4 + 8) != '\0') {
      pcVar7 = "TRUE";
    }
    iVar4 = FUN_1e5dcfe8500(local_48,pcVar7);
    break;
  case '\x02':
  case '\n':
    pbVar2 = *(byte **)(param_4 + 0x10);
    pbVar9 = *(byte **)(param_4 + 8);
    if (pbVar2 == pbVar9) {
      return 0x2b;
    }
    if ((ulonglong)((longlong)pbVar2 - (longlong)pbVar9) < 5) {
      uVar16 = (int)(char)*pbVar9 >> 0x1f;
      do {
        bVar3 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        uVar16 = uVar16 << 8 | (uint)bVar3;
      } while (pbVar9 < pbVar2);
      puVar12 = &DAT_1e5dd243c45;
      if (9 < uVar16) {
        puVar12 = &DAT_1e5dd244a4c;
      }
      iVar4 = FUN_1e5dcfe8520(local_48,&DAT_1e5dd1be11c,puVar12);
    }
    else {
      iVar4 = 0;
      do {
        if (pbVar2 <= pbVar9) break;
        iVar4 = FUN_1e5dcfe8520(local_48,"%02x:",*pbVar9);
        pbVar9 = pbVar9 + 1;
      } while (iVar4 == 0);
    }
    break;
  case '\x03':
    puVar12 = *(undefined1 **)(param_4 + 0x10);
    puVar10 = (undefined1 *)(*(longlong *)(param_4 + 8) + 1);
    if (puVar12 < puVar10) {
      return 0x2b;
    }
    iVar4 = 0;
    do {
      if (puVar12 <= puVar10) break;
      iVar4 = FUN_1e5dcfe8520(local_48,"%02x:",*puVar10);
      puVar10 = puVar10 + 1;
    } while (iVar4 == 0);
    break;
  case '\x04':
    puVar12 = *(undefined1 **)(param_4 + 0x10);
    iVar4 = 0;
    puVar10 = *(undefined1 **)(param_4 + 8);
    do {
      if (puVar12 <= puVar10) break;
      iVar4 = FUN_1e5dcfe8520(local_48,"%02x:",*puVar10);
      puVar10 = puVar10 + 1;
    } while (iVar4 == 0);
    break;
  case '\x05':
    iVar4 = thunk_FUN_1e5dcfe86d0(local_48,&DAT_1e5dd243c45,1);
    break;
  case '\x06':
    iVar4 = FUN_1e5dd03c490(local_48,*(undefined8 *)(param_4 + 8),*(undefined8 *)(param_4 + 0x10),1)
    ;
    break;
  case '\f':
  case '\x12':
  case '\x13':
  case '\x14':
  case '\x16':
  case '\x1a':
  case '\x1c':
  case '\x1e':
    pbVar2 = *(byte **)(param_4 + 0x10);
    pbVar9 = *(byte **)(param_4 + 8);
    uVar8 = 1;
    uVar14 = (longlong)pbVar2 - (longlong)pbVar9;
    iVar4 = 0;
    switch(cVar1) {
    case '\f':
    case '\x12':
    case '\x13':
    case '\x14':
    case '\x16':
    case '\x1a':
      break;
    default:
      return 0x2b;
    case '\x1c':
      uVar8 = 4;
      break;
    case '\x1e':
      uVar8 = 2;
    }
    if (uVar14 % uVar8 != 0) {
      return 0x2b;
    }
    if (cVar1 == '\f') {
      if (uVar14 != 0) {
        iVar4 = thunk_FUN_1e5dcfe86d0(local_48,pbVar9);
      }
    }
    else {
      do {
        if (pbVar2 <= pbVar9) break;
        lVar15 = 1;
        uVar16 = 0;
        if ((int)uVar8 == 2) {
LAB_1e5dd03cddb:
          uVar16 = uVar16 << 8 | (uint)*pbVar9;
          pbVar9 = pbVar9 + 1;
        }
        else if ((int)uVar8 == 4) {
          uVar16 = (uint)CONCAT11(*pbVar9,pbVar9[1]);
          pbVar9 = pbVar9 + 2;
          goto LAB_1e5dd03cddb;
        }
        bVar3 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        uVar16 = uVar16 << 8 | (uint)bVar3;
        if (0x7f < uVar16) {
          if (0x7ff < uVar16) {
            if (0xffff < uVar16) {
              if (0x1fffff < uVar16) {
                return 8;
              }
              lVar15 = 2;
              local_res23 = bVar3 & 0x3f | 0x80;
              uVar16 = (uVar16 | 0x400000) >> 6;
            }
            bVar3 = (byte)uVar16;
            uVar16 = (uVar16 | 0x20000) >> 6;
            local_res22 = bVar3 & 0x3f | 0x80;
            lVar15 = lVar15 + 1;
          }
          bVar3 = (byte)uVar16;
          uVar16 = (uVar16 | 0x3000) >> 6;
          local_res21 = bVar3 & 0x3f | 0x80;
          lVar15 = lVar15 + 1;
        }
        local_res20 = (undefined1)uVar16;
        iVar4 = thunk_FUN_1e5dcfe86d0(local_48,&local_res20,lVar15);
      } while (iVar4 == 0);
    }
    break;
  case '\x17':
    pcVar17 = *(char **)(param_4 + 0x10);
    pcVar7 = *(char **)(param_4 + 8);
    for (pcVar13 = pcVar7; (pcVar13 < pcVar17 && ((byte)(*pcVar13 - 0x30U) < 10));
        pcVar13 = pcVar13 + 1) {
    }
    pcVar11 = pcVar7 + 10;
    if (pcVar13 == pcVar11) {
      pcVar11 = "00";
    }
    else if ((longlong)pcVar13 - (longlong)pcVar11 != 2) {
      return 0x2b;
    }
    if (pcVar17 <= pcVar13) {
      return 0x2b;
    }
    if (*pcVar13 == 'Z') {
      pcVar13 = "GMT";
      pcVar17 = "";
    }
    else {
      pcVar13 = pcVar13 + 1;
    }
    iVar4 = FUN_1e5dcfe8520(local_48,"%u%.2s-%.2s-%.2s %.2s:%.2s:%.2s %.*s",(*pcVar7 < '5') + '\x13'
                            ,pcVar7,pcVar7 + 2,pcVar7 + 4,pcVar7 + 6,pcVar7 + 8,pcVar11,
                            (int)pcVar17 - (int)pcVar13,pcVar13);
    break;
  case '\x18':
    iVar4 = FUN_1e5dd03c2c0(local_48,*(undefined8 *)(param_4 + 8),*(undefined8 *)(param_4 + 0x10));
  }
  if (iVar4 == 0) {
    if (*(char *)(param_1 + 0x5d0) != '\0') {
      uVar5 = FUN_1e5dcc0eaa0(local_48);
      uVar6 = FUN_1e5dcc0eab0(local_48);
      iVar4 = FUN_1e5dcfed050(param_1,param_2,param_3,uVar6,uVar5);
      if ((param_2 == 0) && (iVar4 == 0)) {
        FUN_1e5dcfe9190(param_1,"   %s: %s",param_3,uVar6);
      }
    }
    FUN_1e5dcfe8570(local_48);
  }
  return iVar4;
}

