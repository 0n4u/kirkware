/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfb830
 * RVA: 0x1FB830
 * Ghidra symbol: FUN_1e5dcdfb830
 * Signature: undefined FUN_1e5dcdfb830(void)
 */

void FUN_1e5dcdfb830(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    uint param_5,undefined4 param_6)

{
  if ((param_5 & 0xff000000) != 0) {
    FUN_1e5dcddf1a0(param_1 + 0x78);
    FUN_1e5dcddf1a0(param_1 + 0x78,param_3);
    FUN_1e5dcddf1a0(param_1 + 0x78,param_4);
    FUN_1e5dcdf7b00(param_1,*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x78),param_5,
                    1,param_6);
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return;
}

