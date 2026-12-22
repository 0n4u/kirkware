/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2d8d0
 * RVA: 0x12D8D0
 * Ghidra symbol: FUN_1e5dcd2d8d0
 * Signature: undefined FUN_1e5dcd2d8d0(void)
 */

ulonglong FUN_1e5dcd2d8d0(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar1 = *param_1;
  uVar4 = (uVar1 & 0x1ffffc000 ^ uVar1 >> 0x1f) >> 0xe ^ (uVar1 & 0xfffffffffffffffe) << 0x12;
  *param_1 = uVar4;
  uVar1 = param_1[1];
  uVar2 = (uVar1 & 0x1ffffffff800 ^ uVar1 >> 0x13) >> 0xb ^ (uVar1 & 0xffffffffffffffc0) << 0x1c;
  uVar1 = param_1[2];
  param_1[1] = uVar2;
  uVar3 = (uVar1 >> 0x18 ^ uVar1 & 0xffff000000) >> 0x18 ^ (uVar1 & 0xfffffffffffffe00) << 7;
  param_1[2] = uVar3;
  uVar1 = param_1[3];
  uVar1 = (uVar1 >> 0x15 ^ uVar1 & 0x7fffffc0000) >> 0x12 ^ (uVar1 & 0xfffffffffffe0000) << 8;
  param_1[3] = uVar1;
  return uVar1 ^ uVar2 ^ uVar4 ^ uVar3;
}

