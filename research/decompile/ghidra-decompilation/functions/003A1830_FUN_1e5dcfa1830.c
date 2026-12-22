/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa1830
 * RVA: 0x3A1830
 * Ghidra symbol: FUN_1e5dcfa1830
 * Signature: undefined FUN_1e5dcfa1830(void)
 */

void FUN_1e5dcfa1830(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int *piVar6;
  ulonglong uVar7;
  
  FUN_1e5dd16b110(param_2,0,0xc4);
  bVar1 = *(byte *)(param_1 + 0xc0);
  *(byte *)(param_2 + 8) = bVar1;
  if (bVar1 != 0) {
    uVar7 = (ulonglong)bVar1;
    piVar6 = (int *)(param_1 + 0xc4);
    puVar4 = (undefined2 *)(param_2 + 0xc);
    do {
      iVar3 = *piVar6;
      piVar6 = piVar6 + 1;
      *puVar4 = (short)((uint)(iVar3 + 0x8000) >> 0x10);
      uVar7 = uVar7 - 1;
      puVar4 = puVar4 + 1;
    } while (uVar7 != 0);
  }
  bVar1 = *(byte *)(param_1 + 0xc1);
  *(byte *)(param_2 + 9) = bVar1;
  if (bVar1 != 0) {
    uVar7 = (ulonglong)bVar1;
    piVar6 = (int *)(param_1 + 0xfc);
    puVar4 = (undefined2 *)(param_2 + 0x28);
    do {
      iVar3 = *piVar6;
      piVar6 = piVar6 + 1;
      *puVar4 = (short)((uint)(iVar3 + 0x8000) >> 0x10);
      uVar7 = uVar7 - 1;
      puVar4 = puVar4 + 1;
    } while (uVar7 != 0);
  }
  bVar1 = *(byte *)(param_1 + 0xc2);
  *(byte *)(param_2 + 10) = bVar1;
  if (bVar1 != 0) {
    uVar7 = (ulonglong)bVar1;
    piVar6 = (int *)(param_1 + 0x124);
    puVar4 = (undefined2 *)(param_2 + 0x3c);
    do {
      iVar3 = *piVar6;
      piVar6 = piVar6 + 1;
      *puVar4 = (short)((uint)(iVar3 + 0x8000) >> 0x10);
      uVar7 = uVar7 - 1;
      puVar4 = puVar4 + 1;
    } while (uVar7 != 0);
  }
  bVar1 = *(byte *)(param_1 + 0xc3);
  *(byte *)(param_2 + 0xb) = bVar1;
  if (bVar1 != 0) {
    uVar7 = (ulonglong)bVar1;
    piVar6 = (int *)(param_1 + 0x15c);
    puVar4 = (undefined2 *)(param_2 + 0x58);
    do {
      iVar3 = *piVar6;
      piVar6 = piVar6 + 1;
      *puVar4 = (short)((uint)(iVar3 + 0x8000) >> 0x10);
      uVar7 = uVar7 - 1;
      puVar4 = puVar4 + 1;
    } while (uVar7 != 0);
  }
  *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(param_1 + 0x184);
  *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(param_1 + 0x188);
  *(undefined4 *)(param_2 + 0x74) = *(undefined4 *)(param_1 + 0x18c);
  *(undefined2 *)(param_2 + 0x78) = *(undefined2 *)(param_1 + 400);
  *(undefined2 *)(param_2 + 0x7a) = *(undefined2 *)(param_1 + 0x194);
  bVar1 = *(byte *)(param_1 + 0x198);
  *(byte *)(param_2 + 0x7c) = bVar1;
  if (bVar1 != 0) {
    puVar5 = (undefined2 *)(param_2 + 0x80);
    uVar7 = (ulonglong)bVar1;
    puVar4 = (undefined2 *)(param_1 + 0x19c);
    do {
      uVar2 = *puVar4;
      puVar4 = puVar4 + 2;
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  bVar1 = *(byte *)(param_1 + 0x199);
  *(byte *)(param_2 + 0x7d) = bVar1;
  if (bVar1 != 0) {
    puVar5 = (undefined2 *)(param_2 + 0x9a);
    uVar7 = (ulonglong)bVar1;
    puVar4 = (undefined2 *)(param_1 + 0x1d0);
    do {
      uVar2 = *puVar4;
      puVar4 = puVar4 + 2;
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  *(undefined1 *)(param_2 + 0x7e) = *(undefined1 *)(param_1 + 0x204);
  *(undefined4 *)(param_2 + 0xb8) = *(undefined4 *)(param_1 + 0x210);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x20c);
  return;
}

