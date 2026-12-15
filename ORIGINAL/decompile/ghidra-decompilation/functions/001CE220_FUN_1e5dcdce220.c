/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdce220
 * RVA: 0x1CE220
 * Ghidra symbol: FUN_1e5dcdce220
 * Signature: undefined FUN_1e5dcdce220(void)
 */

void FUN_1e5dcdce220(longlong param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  fVar1 = *(float *)(**(longlong **)(DAT_1e5dd3ea8c8 + 0x4b10) + 8);
  fVar2 = *(float *)(**(longlong **)(DAT_1e5dd3ea8c8 + 0x4b10) + 4);
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined2 *)(param_1 + 0xdd) = 0xf0f;
  *(undefined1 *)(param_1 + 0xdc) = 0xf;
  *(float *)(param_1 + 0x24) = fVar1 + 60.0;
  *(float *)(param_1 + 0x20) = fVar2 + 60.0;
  if (param_2 != 0) {
    *(undefined2 *)(param_1 + 0xdc) = 0xb0b;
    *(undefined1 *)(param_1 + 0xde) = 0xb;
    FUN_1e5dcdce020();
  }
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x120) = uVar3;
  *(undefined4 *)(param_1 + 0x124) = uVar4;
  *(undefined4 *)(param_1 + 0x118) = uVar3;
  *(undefined4 *)(param_1 + 0x11c) = uVar4;
  *(undefined4 *)(param_1 + 0x110) = uVar3;
  *(undefined4 *)(param_1 + 0x114) = uVar4;
  if ((*(byte *)(param_1 + 0x14) & 0x40) != 0) {
    *(undefined2 *)(param_1 + 0xd0) = 0x202;
    *(undefined1 *)(param_1 + 0xd2) = 0;
    return;
  }
  if (*(float *)(param_1 + 0x28) <= 0.0) {
    *(undefined1 *)(param_1 + 0xd0) = 2;
  }
  if (*(float *)(param_1 + 0x2c) <= 0.0) {
    *(undefined1 *)(param_1 + 0xd1) = 2;
  }
  if ((*(char *)(param_1 + 0xd0) < '\x01') && (*(char *)(param_1 + 0xd1) < '\x01')) {
    *(undefined1 *)(param_1 + 0xd2) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0xd2) = 1;
  return;
}

