/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd01740
 * RVA: 0x101740
 * Ghidra symbol: FUN_1e5dcd01740
 * Signature: undefined FUN_1e5dcd01740(void)
 */

void FUN_1e5dcd01740(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  *param_1 = param_2;
  if (lVar1 != 0) {
    if (*(char *)(lVar1 + 0xa8) == '\x01') {
      FUN_1e5dccd7560(*(undefined8 *)(*(longlong *)(lVar1 + 0x88) + 0x10));
      FUN_1e5dcd0db30(lVar1 + 0x88);
    }
    FUN_1e5dcd130a0(lVar1 + 0x90);
    FUN_1e5dcd01980(lVar1);
    thunk_FUN_1e5dcd2e250(lVar1,0xb0);
  }
  return;
}

