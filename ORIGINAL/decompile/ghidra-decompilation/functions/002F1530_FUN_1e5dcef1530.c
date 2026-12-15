/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef1530
 * RVA: 0x2F1530
 * Ghidra symbol: FUN_1e5dcef1530
 * Signature: undefined FUN_1e5dcef1530(void)
 */

void FUN_1e5dcef1530(longlong param_1,longlong param_2,longlong param_3,undefined8 *param_4)

{
  size_t sVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  
  while (param_3 < param_2) {
    lVar9 = param_2 + -1 >> 1;
    puVar7 = (undefined8 *)(lVar9 * 0x78 + param_1);
    puVar5 = param_4;
    if (0xf < (ulonglong)param_4[3]) {
      puVar5 = (undefined8 *)*param_4;
    }
    sVar1 = puVar7[2];
    puVar4 = puVar7;
    if (0xf < (ulonglong)puVar7[3]) {
      puVar4 = (undefined8 *)*puVar7;
    }
    puVar6 = param_4;
    if ((sVar1 == param_4[2]) && ((sVar1 == 0 || (iVar3 = memcmp(puVar4,puVar5,sVar1), iVar3 == 0)))
       ) {
      puVar5 = param_4 + 8;
      if (0xf < (ulonglong)param_4[0xb]) {
        puVar5 = (undefined8 *)param_4[8];
      }
      puVar4 = puVar7 + 8;
      sVar1 = puVar7[10];
      if (0xf < (ulonglong)puVar7[0xb]) {
        puVar4 = (undefined8 *)puVar7[8];
      }
      if ((sVar1 == param_4[10]) &&
         ((sVar1 == 0 || (iVar3 = memcmp(puVar4,puVar5,sVar1), iVar3 == 0)))) {
        puVar7 = puVar7 + 4;
        puVar6 = param_4 + 4;
      }
      else {
        puVar7 = puVar7 + 8;
        puVar6 = param_4 + 8;
      }
    }
    cVar2 = FUN_1e5dcc2e140(puVar7,puVar6);
    if (-1 < cVar2) break;
    lVar10 = lVar9 * 0x78 + param_1;
    lVar8 = param_2 * 0x78 + param_1;
    FUN_1e5dcc1eb30(lVar8,lVar10);
    FUN_1e5dcc1eb30(lVar8 + 0x20,lVar10 + 0x20);
    FUN_1e5dcc1eb30(lVar8 + 0x40,lVar10 + 0x40);
    *(undefined4 *)(lVar8 + 0x60) = *(undefined4 *)(lVar10 + 0x60);
    *(undefined8 *)(lVar8 + 0x68) = *(undefined8 *)(lVar10 + 0x68);
    *(undefined8 *)(lVar8 + 0x70) = *(undefined8 *)(lVar10 + 0x70);
    param_2 = lVar9;
  }
  param_1 = param_2 * 0x78 + param_1;
  FUN_1e5dcc1eb30(param_1,param_4);
  FUN_1e5dcc1eb30(param_1 + 0x20,param_4 + 4);
  FUN_1e5dcc1eb30(param_1 + 0x40,param_4 + 8);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_4 + 0xc);
  *(undefined8 *)(param_1 + 0x68) = param_4[0xd];
  *(undefined8 *)(param_1 + 0x70) = param_4[0xe];
  return;
}

