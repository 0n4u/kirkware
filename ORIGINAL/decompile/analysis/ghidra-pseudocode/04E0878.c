/* Ghidra decompilation of payload RVA 0x4E0878.
   Recorded boundary 915 bytes; Ghidra body 915 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8
FUN_004e0878(ulonglong *param_1,undefined1 *param_2,ulonglong param_3,undefined8 param_4,
            undefined8 param_5,uint param_6,byte param_7,undefined4 param_8,undefined4 param_9,
            longlong param_10)

{
  char cVar1;
  ushort uVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *pcVar5;
  longlong lVar6;
  longlong lVar7;
  short sVar8;
  short sVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  
  *param_2 = 0;
  uVar11 = 0;
  if (-1 < (int)param_6) {
    uVar11 = param_6;
  }
  if (param_3 <= (ulonglong)(longlong)(int)(uVar11 + 0xb)) {
    *(undefined1 *)(param_10 + 0x30) = 1;
    *(undefined4 *)(param_10 + 0x2c) = 0x22;
    FUN_004c1f1c(0,0,0,0,0,param_10);
    return 0x22;
  }
  if ((*param_1 >> 0x34 & 0x7ff) == 0x7ff) {
    uVar3 = FUN_004e0c0c(param_1,param_2,param_3,param_4,param_5,uVar11,0,param_8,param_9,param_10);
    if ((int)uVar3 != 0) {
      *param_2 = 0;
      return uVar3;
    }
    pcVar4 = (char *)FUN_004be0f0(param_2,0x65);
    if (pcVar4 == (char *)0x0) {
      return 0;
    }
    *pcVar4 = (param_7 ^ 1) * ' ' + 'P';
    pcVar4[3] = '\0';
    return 0;
  }
  if ((longlong)*param_1 < 0) {
    *param_2 = 0x2d;
    param_2 = param_2 + 1;
  }
  pcVar4 = param_2 + 1;
  uVar14 = 0x3ff;
  sVar9 = (ushort)(param_7 ^ 1) * 0x20 + 7;
  if ((*param_1 & 0x7ff0000000000000) == 0) {
    *param_2 = 0x30;
    uVar14 = (ulonglong)(-(uint)((*param_1 & 0xfffffffffffff) != 0) & 0x3fe);
  }
  else {
    *param_2 = 0x31;
  }
  pcVar10 = param_2 + 2;
  if (uVar11 == 0) {
    cVar1 = '\0';
  }
  else {
    if (*(char *)(param_10 + 0x28) == '\0') {
      FUN_004c5130(param_10);
    }
    cVar1 = *(char *)**(undefined8 **)(*(longlong *)(param_10 + 0x18) + 0xf8);
  }
  *pcVar4 = cVar1;
  if ((*param_1 & 0xfffffffffffff) != 0) {
    sVar8 = 0x30;
    uVar13 = 0xf000000000000;
    while (0 < (int)uVar11) {
      uVar2 = (short)((*param_1 & uVar13) >> ((byte)sVar8 & 0x3f)) + 0x30;
      if (0x39 < uVar2) {
        uVar2 = uVar2 + sVar9;
      }
      *pcVar10 = (char)uVar2;
      uVar11 = uVar11 - 1;
      pcVar10 = pcVar10 + 1;
      uVar13 = uVar13 >> 4;
      sVar8 = sVar8 + -4;
      if (sVar8 < 0) goto LAB_004e0aca;
    }
    cVar1 = FUN_004e1270(param_1,uVar13,sVar8,param_9);
    pcVar12 = pcVar10;
    if (cVar1 == '\0') goto LAB_004e0af0;
    while( true ) {
      pcVar5 = pcVar12 + -1;
      cVar1 = *pcVar5;
      if ((cVar1 + 0xbaU & 0xdf) != 0) break;
      *pcVar5 = '0';
      pcVar12 = pcVar5;
    }
    if (pcVar5 == pcVar4) {
      pcVar12[-2] = pcVar12[-2] + '\x01';
    }
    else {
      if (cVar1 == '9') {
        cVar1 = (char)sVar9 + '9';
      }
      *pcVar5 = cVar1 + '\x01';
    }
  }
LAB_004e0aca:
  if (0 < (int)uVar11) {
    FUN_0056b110(pcVar10,0x30,uVar11);
    pcVar10 = pcVar10 + uVar11;
  }
LAB_004e0af0:
  if (*pcVar4 == '\0') {
    pcVar10 = pcVar4;
  }
  *pcVar10 = (param_7 ^ 1) * ' ' + 'P';
  pcVar4 = pcVar10 + 2;
  uVar11 = (uint)(*param_1 >> 0x34) & 0x7ff;
  lVar6 = uVar11 - uVar14;
  lVar7 = lVar6;
  if (lVar6 < 0) {
    lVar7 = uVar14 - uVar11;
  }
  cVar1 = '+';
  if (lVar6 < 0) {
    cVar1 = '-';
  }
  pcVar10[1] = cVar1;
  *pcVar4 = '0';
  pcVar12 = pcVar4;
  if (lVar7 < 1000) {
LAB_004e0b77:
    if (99 < lVar7) goto LAB_004e0b7d;
LAB_004e0bb0:
    if (lVar7 < 10) goto LAB_004e0be1;
  }
  else {
    pcVar12 = pcVar10 + 3;
    *pcVar4 = (char)(lVar7 / 1000) + '0';
    lVar7 = lVar7 % 1000;
    if (pcVar12 == pcVar4) goto LAB_004e0b77;
LAB_004e0b7d:
    lVar6 = SUB168(SEXT816(-0x5c28f5c28f5c28f5) * SEXT816(lVar7),8) + lVar7;
    lVar6 = (lVar6 >> 6) - (lVar6 >> 0x3f);
    *pcVar12 = (char)lVar6 + '0';
    pcVar12 = pcVar12 + 1;
    lVar7 = lVar7 + lVar6 * -100;
    if (pcVar12 == pcVar4) goto LAB_004e0bb0;
  }
  *pcVar12 = (char)(lVar7 / 10) + '0';
  pcVar12 = pcVar12 + 1;
  lVar7 = lVar7 % 10;
LAB_004e0be1:
  *pcVar12 = (char)lVar7 + '0';
  pcVar12[1] = '\0';
  return 0;
}

