/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03c2c0
 * RVA: 0x43C2C0
 * Ghidra symbol: FUN_1e5dd03c2c0
 * Signature: undefined FUN_1e5dd03c2c0(void)
 */

undefined8 FUN_1e5dd03c2c0(undefined8 param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  undefined *puVar6;
  int iVar7;
  char cVar8;
  char cVar9;
  undefined1 *puVar10;
  
  puVar10 = &DAT_1e5dd243c45;
  puVar6 = &DAT_1e5dd243c45;
  for (pcVar1 = param_2; (pcVar1 < param_3 && ((byte)(*pcVar1 - 0x30U) < 10)); pcVar1 = pcVar1 + 1)
  {
  }
  lVar3 = (longlong)pcVar1 - (longlong)param_2;
  cVar8 = '0';
  if (lVar3 == 0xc) {
    cVar9 = '0';
  }
  else {
    if (lVar3 != 0xd) {
      if (lVar3 != 0xe) {
        return 0x2b;
      }
      cVar8 = pcVar1[-2];
    }
    cVar9 = pcVar1[-1];
  }
  lVar3 = 0;
  if (pcVar1 < param_3) {
    pcVar5 = pcVar1;
    if ((*pcVar1 - 0x2cU & 0xfd) == 0) {
      pcVar1 = pcVar1 + 1;
      pcVar5 = pcVar1;
      if (param_3 <= pcVar1) {
        return 0x2b;
      }
      do {
        if (9 < (byte)(*pcVar5 - 0x30U)) break;
        pcVar5 = pcVar5 + 1;
      } while (pcVar5 < param_3);
      if (pcVar5 == pcVar1) {
        return 0x2b;
      }
      lVar3 = (longlong)pcVar5 - (longlong)pcVar1;
      pcVar4 = pcVar5;
      while ((lVar3 != 0 && (pcVar4 = pcVar4 + -1, *pcVar4 == '0'))) {
        lVar3 = lVar3 + -1;
      }
      if (param_3 <= pcVar5) goto LAB_1e5dd03c3eb;
    }
    if (*pcVar5 == 'Z') {
      puVar6 = &DAT_1e5dd261c38;
      iVar7 = 3;
      pcVar5 = "GMT";
    }
    else {
      iVar7 = (int)param_3 - (int)pcVar5;
      if ((*pcVar5 - 0x2bU & 0xfd) == 0) {
        puVar6 = &DAT_1e5dd1be134;
      }
      else {
        puVar6 = &DAT_1e5dd261c38;
      }
    }
  }
  else {
LAB_1e5dd03c3eb:
    pcVar5 = "";
    iVar7 = 0;
  }
  if (lVar3 != 0) {
    puVar10 = &DAT_1e5dd25f8d8;
  }
  uVar2 = FUN_1e5dcfe8520(param_1,"%.4s-%.2s-%.2s %.2s:%.2s:%c%c%s%.*s%s%.*s",param_2,param_2 + 4,
                          param_2 + 6,param_2 + 8,param_2 + 10,(int)cVar8,(int)cVar9,puVar10,
                          (int)lVar3,pcVar1,puVar6,iVar7,pcVar5);
  return uVar2;
}

