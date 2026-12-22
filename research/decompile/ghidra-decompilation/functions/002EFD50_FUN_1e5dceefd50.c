/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceefd50
 * RVA: 0x2EFD50
 * Ghidra symbol: FUN_1e5dceefd50
 * Signature: undefined FUN_1e5dceefd50(void)
 */

void FUN_1e5dceefd50(longlong param_1,longlong param_2,ulonglong param_3,undefined8 param_4)

{
  size_t sVar1;
  byte bVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  
  lVar10 = (longlong)(param_3 - 1) >> 1;
  lVar8 = param_2;
  while (lVar8 < lVar10) {
    lVar4 = lVar8 * 0xf0;
    puVar7 = (undefined8 *)(param_1 + 0xf0 + lVar4);
    puVar6 = puVar7 + -0xf;
    if (0xf < *(ulonglong *)(lVar4 + 0x90 + param_1)) {
      puVar6 = (undefined8 *)puVar7[-0xf];
    }
    sVar1 = puVar7[2];
    puVar5 = puVar7;
    if (0xf < (ulonglong)puVar7[3]) {
      puVar5 = (undefined8 *)*puVar7;
    }
    if ((sVar1 == *(size_t *)(lVar4 + 0x88 + param_1)) &&
       ((sVar1 == 0 || (iVar3 = memcmp(puVar5,puVar6,sVar1), iVar3 == 0)))) {
      puVar6 = puVar7 + -7;
      if (0xf < (ulonglong)puVar7[-4]) {
        puVar6 = (undefined8 *)puVar7[-7];
      }
      puVar5 = puVar7 + 8;
      sVar1 = puVar7[10];
      if (0xf < (ulonglong)puVar7[0xb]) {
        puVar5 = (undefined8 *)puVar7[8];
      }
      if ((sVar1 == puVar7[-5]) &&
         ((sVar1 == 0 || (iVar3 = memcmp(puVar5,puVar6,sVar1), iVar3 == 0)))) {
        puVar6 = puVar7 + -0xb;
        puVar7 = puVar7 + 4;
      }
      else {
        puVar6 = puVar7 + -7;
        puVar7 = puVar7 + 8;
      }
    }
    else {
      puVar6 = puVar7 + -0xf;
    }
    bVar2 = FUN_1e5dcc2e140(puVar7,puVar6);
    lVar4 = ((ulonglong)(bVar2 >> 7) ^ 1) + 1 + lVar8 * 2;
    lVar9 = lVar4 * 0x78 + param_1;
    lVar8 = lVar8 * 0x78 + param_1;
    FUN_1e5dcc1eb30(lVar8,lVar9);
    FUN_1e5dcc1eb30(lVar8 + 0x20,lVar9 + 0x20);
    FUN_1e5dcc1eb30(lVar8 + 0x40,lVar9 + 0x40);
    *(undefined4 *)(lVar8 + 0x60) = *(undefined4 *)(lVar9 + 0x60);
    *(undefined8 *)(lVar8 + 0x68) = *(undefined8 *)(lVar9 + 0x68);
    *(undefined8 *)(lVar8 + 0x70) = *(undefined8 *)(lVar9 + 0x70);
    lVar8 = lVar4;
  }
  if ((lVar8 == lVar10) && ((param_3 & 1) == 0)) {
    FUN_1e5dcee8f50(lVar8 * 0x78 + param_1,param_3 * 0x78 + -0x78 + param_1);
    lVar8 = param_3 - 1;
  }
  FUN_1e5dcef1530(param_1,lVar8,param_2,param_4);
  return;
}

