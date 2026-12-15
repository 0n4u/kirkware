/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05aa50
 * RVA: 0x45AA50
 * Ghidra symbol: FUN_1e5dd05aa50
 * Signature: undefined FUN_1e5dd05aa50(void)
 */

void FUN_1e5dd05aa50(longlong param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x48) >> 3 & 0x7f;
  uVar2 = 0;
  if (uVar4 < 0x70) {
    if (-uVar4 != -0x70) {
      puVar3 = &DAT_1e5dd1c1580;
      do {
        uVar1 = uVar2 + uVar4;
        uVar2 = uVar2 + 1;
        *(undefined1 *)((ulonglong)uVar1 + 0x50 + param_1) = *puVar3;
        puVar3 = puVar3 + 1;
      } while (uVar2 < -uVar4 + 0x70);
    }
  }
  else {
    if (-uVar4 != -0x80) {
      puVar3 = &DAT_1e5dd1c1580;
      do {
        uVar1 = uVar2 + uVar4;
        uVar2 = uVar2 + 1;
        *(undefined1 *)((ulonglong)uVar1 + 0x50 + param_1) = *puVar3;
        puVar3 = puVar3 + 1;
      } while (uVar2 < -uVar4 + 0x80);
    }
    FUN_1e5dd05ab70(param_1,(undefined8 *)(param_1 + 0x50),param_2,param_2 + 0x280);
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(undefined8 *)(param_1 + 0x68) = 0;
    *(undefined8 *)(param_1 + 0x70) = 0;
    *(undefined8 *)(param_1 + 0x78) = 0;
    *(undefined8 *)(param_1 + 0x80) = 0;
    *(undefined8 *)(param_1 + 0x88) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0xa8) = 0;
    *(undefined8 *)(param_1 + 0xb0) = 0;
    *(undefined8 *)(param_1 + 0xb8) = 0;
  }
  FUN_1e5dd05ba80(param_1 + 0xc0,param_1 + 0x40,0x10);
  FUN_1e5dd05ab70(param_1,param_1 + 0x50,param_2,param_2 + 0x280);
  return;
}

