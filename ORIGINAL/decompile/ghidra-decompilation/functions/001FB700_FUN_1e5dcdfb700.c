/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfb700
 * RVA: 0x1FB700
 * Ghidra symbol: FUN_1e5dcdfb700
 * Signature: undefined FUN_1e5dcdfb700(void)
 */

void FUN_1e5dcdfb700(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5,uint param_6,undefined4 param_7)

{
  if ((param_6 & 0xff000000) != 0) {
    FUN_1e5dcddf1a0(param_1 + 0x78);
    FUN_1e5dcddf1a0(param_1 + 0x78,param_3);
    FUN_1e5dcddf1a0(param_1 + 0x78,param_4);
    FUN_1e5dcddf1a0(param_1 + 0x78,param_5);
    FUN_1e5dcdf7b00(param_1,*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x78),param_6,
                    1,param_7);
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return;
}

