/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd127e00
 * RVA: 0x527E00
 * Ghidra symbol: FUN_1e5dd127e00
 * Signature: undefined FUN_1e5dd127e00(void)
 */

undefined8 FUN_1e5dd127e00(longlong param_1,int param_2)

{
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0xcc) = 0x90001c;
  }
  else if (param_2 == 2) {
    *(undefined4 *)(param_1 + 0xcc) = 0x880020;
  }
  else if (param_2 == 3) {
    *(undefined4 *)(param_1 + 0xcc) = 0x680030;
  }
  else {
    if (param_2 != 4) {
      return 0xffffff8a;
    }
    *(undefined4 *)(param_1 + 0xcc) = 0x480040;
  }
  FUN_1e5dd16b110(param_1,0,200);
  *(undefined4 *)(param_1 + 200) = 0;
  return 0;
}

