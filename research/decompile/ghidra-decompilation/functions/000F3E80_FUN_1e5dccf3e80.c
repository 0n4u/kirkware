/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf3e80
 * RVA: 0xF3E80
 * Ghidra symbol: FUN_1e5dccf3e80
 * Signature: undefined FUN_1e5dccf3e80(void)
 */

void FUN_1e5dccf3e80(longlong param_1)

{
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 0xb8) != '\0') {
    uVar1 = FUN_1e5dcc0eab0(param_1 + 0xb0);
    FUN_1e5dcd01830(uVar1);
    uVar1 = FUN_1e5dcc0eab0(param_1 + 0xb0);
    FUN_1e5dcd01820(uVar1);
    FUN_1e5dcd01740(param_1 + 0xb0,0);
    *(undefined1 *)(param_1 + 0xb8) = 0;
  }
  return;
}

