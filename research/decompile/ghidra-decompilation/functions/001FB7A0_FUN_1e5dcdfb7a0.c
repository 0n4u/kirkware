/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfb7a0
 * RVA: 0x1FB7A0
 * Ghidra symbol: FUN_1e5dcdfb7a0
 * Signature: undefined FUN_1e5dcdfb7a0(void)
 */

void FUN_1e5dcdfb7a0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5,uint param_6)

{
  if ((param_6 & 0xff000000) != 0) {
    FUN_1e5dcddf1a0(param_1 + 0x78);
    FUN_1e5dcddf1a0(param_1 + 0x78,param_3);
    FUN_1e5dcddf1a0(param_1 + 0x78,param_4);
    FUN_1e5dcddf1a0(param_1 + 0x78,param_5);
    FUN_1e5dcdf8a20(param_1,*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x78),param_6)
    ;
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return;
}

