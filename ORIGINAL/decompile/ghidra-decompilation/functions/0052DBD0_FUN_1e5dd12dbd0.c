/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12dbd0
 * RVA: 0x52DBD0
 * Ghidra symbol: FUN_1e5dd12dbd0
 * Signature: undefined FUN_1e5dd12dbd0(void)
 */

undefined8 FUN_1e5dd12dbd0(longlong param_1,undefined4 param_2,undefined8 param_3,longlong param_4)

{
  undefined8 uVar1;
  
  if (param_4 - 7U < 7) {
    *(undefined4 *)(param_1 + 0x44) = param_2;
    *(uint *)(param_1 + 0x40) = 0xf - ((uint)param_4 & 0xff);
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(char *)(param_1 + 0x10) = *(char *)(param_1 + 0x40) + -1;
    FUN_1e5dd16b4d0(param_1 + 0x11,param_3,param_4);
    FUN_1e5dd16b110(param_4 + 0x11 + param_1,0,*(undefined4 *)(param_1 + 0x40));
    *(undefined1 *)(param_1 + 0x1f) = 1;
    FUN_1e5dd16b4d0(param_1 + 1,param_3,param_4);
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 1;
    uVar1 = FUN_1e5dd12d830(param_1);
    return uVar1;
  }
  return 0xfffffff3;
}

