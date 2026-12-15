/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd99d0
 * RVA: 0x1D99D0
 * Ghidra symbol: FUN_1e5dcdd99d0
 * Signature: undefined FUN_1e5dcdd99d0(void)
 */

void FUN_1e5dcdd99d0(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  
  lVar3 = DAT_1e5dd3ea8c8;
  uVar1 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0xe68);
  *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x4bb8) = param_1;
  *(undefined4 *)(lVar3 + 0x4bbc) = param_1;
  *(undefined4 *)(lVar3 + 0x4bb4) = uVar1;
  *(undefined2 *)(lVar3 + 0x4ba8) = 0x101;
  *(undefined8 *)(lVar3 + 0x4c18) = 0xffffffffffffffff;
  uVar2 = param_3 | 0x10;
  if ((param_3 >> 10 & 1) == 0) {
    uVar2 = param_3;
  }
  *(undefined4 *)(lVar3 + 0x4c28) = 0x7f7fffff;
  *(undefined4 *)(lVar3 + 0x4c24) = 0x7f7fffff;
  *(undefined8 *)(lVar3 + 0x4bf0) = 0;
  *(undefined8 *)(lVar3 + 0x4bf8) = 0;
  *(undefined4 *)(lVar3 + 0x4c10) = 0;
  *(undefined8 *)(lVar3 + 0x4c30) = 0;
  *(undefined8 *)(lVar3 + 0x4c38) = 0;
  *(undefined4 *)(lVar3 + 0x4c50) = 0;
  *(undefined8 *)(lVar3 + 0x4c70) = 0;
  *(undefined8 *)(lVar3 + 0x4c78) = 0;
  *(undefined4 *)(lVar3 + 0x4c90) = 0;
  *(undefined8 *)(lVar3 + 0x4cb0) = 0;
  *(undefined8 *)(lVar3 + 0x4cb8) = 0;
  *(undefined4 *)(lVar3 + 0x4cd0) = 0;
  *(undefined4 *)(lVar3 + 0x4c20) = 0x7f7fffff;
  *(undefined8 *)(lVar3 + 0x4c58) = 0xffffffffffffffff;
  *(undefined4 *)(lVar3 + 0x4c68) = 0x7f7fffff;
  *(undefined4 *)(lVar3 + 0x4c64) = 0x7f7fffff;
  *(undefined4 *)(lVar3 + 0x4c60) = 0x7f7fffff;
  *(undefined8 *)(lVar3 + 0x4c98) = 0xffffffffffffffff;
  *(undefined4 *)(lVar3 + 0x4ca8) = 0x7f7fffff;
  *(undefined4 *)(lVar3 + 0x4ca4) = 0x7f7fffff;
  *(undefined4 *)(lVar3 + 0x4ca0) = 0x7f7fffff;
  *(undefined8 *)(lVar3 + 0x4cd8) = 0xffffffffffffffff;
  *(undefined4 *)(lVar3 + 0x4ce8) = 0x7f7fffff;
  *(undefined4 *)(lVar3 + 0x4ce4) = 0x7f7fffff;
  *(undefined4 *)(lVar3 + 0x4ce0) = 0x7f7fffff;
  *(undefined4 *)(lVar3 + 0x4bc0) = param_2;
  *(uint *)(lVar3 + 0x4bac) = uVar2;
  *(undefined4 *)(lVar3 + 0x4bb0) = param_4;
  *(undefined1 *)(lVar3 + 0x4baa) = 0;
  *(undefined4 *)(lVar3 + 0x4bec) = 0;
  if ((*(char *)(lVar3 + 0x4ba9) == '\0') && (*(char *)(lVar3 + 0x4b65) == '\0')) {
    *(undefined1 *)(lVar3 + 0x4b64) = 0;
    return;
  }
  *(undefined1 *)(lVar3 + 0x4b64) = 1;
  return;
}

