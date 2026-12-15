/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd164520
 * RVA: 0x564520
 * Ghidra symbol: FUN_1e5dd164520
 * Signature: undefined FUN_1e5dd164520(void)
 */

undefined8 FUN_1e5dd164520(byte *param_1,uint *param_2,longlong param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if ((9 < *param_1 - 0x30) || (9 < param_1[1] - 0x30)) {
LAB_1e5dd164753:
    *param_2 = 0xffffffff;
    return 0xffffdc00;
  }
  uVar7 = (param_1[1] - 0x30) + (*param_1 - 0x30) * 10;
  *param_2 = uVar7;
  if ((int)uVar7 < 0) {
    return 0xffffdc00;
  }
  if (param_3 == 4) {
    pbVar1 = param_1 + 2;
    iVar5 = uVar7 * 100;
    if ((9 < param_1[2] - 0x30) || (9 < param_1[3] - 0x30)) goto LAB_1e5dd164753;
    uVar7 = (param_1[3] - 0x30) + (param_1[2] - 0x30) * 10;
    *param_2 = uVar7;
    if ((int)uVar7 < 0) {
      return 0xffffdc00;
    }
  }
  else {
    iVar5 = 0x76c;
    pbVar1 = param_1;
    if ((int)uVar7 < 0x32) {
      iVar5 = 2000;
    }
  }
  uVar7 = uVar7 + iVar5;
  *param_2 = uVar7;
  uVar6 = 0xffffffff;
  if ((pbVar1[2] - 0x30 < 10) && (pbVar1[3] - 0x30 < 10)) {
    uVar2 = (pbVar1[3] - 0x30) + (pbVar1[2] - 0x30) * 10;
  }
  else {
    uVar2 = 0xffffffff;
  }
  param_2[1] = uVar2;
  if ((pbVar1[4] - 0x30 < 10) && (pbVar1[5] - 0x30 < 10)) {
    uVar3 = (pbVar1[5] - 0x30) + (pbVar1[4] - 0x30) * 10;
  }
  else {
    uVar3 = 0xffffffff;
  }
  param_2[2] = uVar3;
  if ((pbVar1[6] - 0x30 < 10) && (pbVar1[7] - 0x30 < 10)) {
    uVar4 = (pbVar1[7] - 0x30) + (pbVar1[6] - 0x30) * 10;
  }
  else {
    uVar4 = 0xffffffff;
  }
  param_2[3] = uVar4;
  if ((pbVar1[8] - 0x30 < 10) && (pbVar1[9] - 0x30 < 10)) {
    uVar8 = (pbVar1[9] - 0x30) + (pbVar1[8] - 0x30) * 10;
  }
  else {
    uVar8 = 0xffffffff;
  }
  param_2[4] = uVar8;
  if ((pbVar1[10] - 0x30 < 10) && (pbVar1[0xb] - 0x30 < 10)) {
    uVar6 = (pbVar1[0xb] - 0x30) + (pbVar1[10] - 0x30) * 10;
  }
  param_2[5] = uVar6;
  switch(uVar2) {
  case 1:
  case 3:
  case 5:
  case 7:
  case 8:
  case 10:
  case 0xc:
    uVar2 = 0x1f;
    break;
  case 2:
    if (((uVar7 & 3) == 0) && ((uVar7 != (uVar7 / 100) * 100 || (uVar7 == (uVar7 / 400) * 400)))) {
      uVar2 = 0x1d;
    }
    else {
      uVar2 = 0x1c;
    }
    break;
  case 4:
  case 6:
  case 9:
  case 0xb:
    uVar2 = 0x1e;
    break;
  default:
    goto switchD_1e5dd1646c3_default;
  }
  if ((((uVar3 - 1 < uVar2) && (uVar7 < 10000)) && (uVar4 < 0x18)) &&
     ((uVar8 < 0x3c && (uVar6 < 0x3c)))) {
    return 0;
  }
switchD_1e5dd1646c3_default:
  return 0xffffdc00;
}

