/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd687c0
 * RVA: 0x1687C0
 * Ghidra symbol: FUN_1e5dcd687c0
 * Signature: undefined FUN_1e5dcd687c0(void)
 */

void FUN_1e5dcd687c0(longlong param_1)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined4 local_c;
  
  *(undefined8 *)(param_1 + 0x3d320) = 0;
  *(undefined8 *)(param_1 + 0x3d318) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x98) = 4;
  *(undefined4 *)(param_1 + 0x74) = 0x20;
  *(undefined8 *)(param_1 + 0xa8) = 1;
  uVar6 = 0;
  puVar5 = (uint *)(param_1 + 0xc4);
  do {
    uVar2 = (uint)uVar6;
    uVar1 = uVar6 >> 1;
    uVar3 = uVar2 + 1;
    uVar6 = (ulonglong)uVar3;
    uVar2 = -(uVar2 & 1) & 0xedb88320 ^ (uint)uVar1;
    uVar2 = -(uVar2 & 1) & 0xedb88320 ^ uVar2 >> 1;
    uVar2 = -(uVar2 & 1) & 0xedb88320 ^ uVar2 >> 1;
    uVar2 = -(uVar2 & 1) & 0xedb88320 ^ uVar2 >> 1;
    uVar2 = -(uVar2 & 1) & 0xedb88320 ^ uVar2 >> 1;
    uVar2 = -(uVar2 & 1) & 0xedb88320 ^ uVar2 >> 1;
    uVar2 = -(uVar2 & 1) & 0xedb88320 ^ uVar2 >> 1;
    *puVar5 = -(uVar2 & 1) & 0xedb88320 ^ uVar2 >> 1;
    puVar5 = puVar5 + 1;
  } while (uVar3 < 0x100);
  local_38 = 5;
  local_14 = 0;
  local_c = 0xffffffff;
  local_1c = 0xffffffffffffffff;
  local_24 = 0xffffffffffffffff;
  local_2c = 0xffffffffffffffff;
  local_30 = 0xffffffff;
  FUN_1e5dcd65340(param_1,&local_38);
  uVar2 = 2;
  *(undefined2 *)(param_1 + 0x304dc) = 0x100;
  lVar7 = 2;
  do {
    uVar3 = 1 << ((char)((int)uVar2 >> 1) - 1U & 0x1f);
    if (uVar3 != 0) {
      FUN_1e5dd16b110(param_1 + 0x304dc + lVar7,uVar2 & 0xff,uVar3);
      lVar7 = lVar7 + (ulonglong)uVar3;
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0x1a);
  uVar2 = 8;
  uVar6 = 8;
  do {
    lVar7 = 4;
    uVar1 = 0;
    uVar3 = uVar2;
    do {
      uVar4 = (int)uVar1 * 2;
      for (uVar3 = uVar3 * uVar3; uVar1 = (ulonglong)uVar4, 0xffff < uVar3; uVar3 = uVar3 >> 1) {
        uVar4 = uVar4 + 1;
      }
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    uVar1 = uVar6 >> 4;
    uVar2 = uVar2 + 0x10;
    uVar6 = uVar6 + 0x10;
    *(uint *)(param_1 + 0x324dc + uVar1 * 4) = 0xa1 - uVar4;
  } while (uVar2 < 0x800);
  *(undefined8 *)(param_1 + 0x33be8) = 0;
  *(undefined8 *)(param_1 + 0x3d368) = 0;
  return;
}

