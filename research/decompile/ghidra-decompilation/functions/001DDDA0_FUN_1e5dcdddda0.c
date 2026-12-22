/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdddda0
 * RVA: 0x1DDDA0
 * Ghidra symbol: FUN_1e5dcdddda0
 * Signature: undefined FUN_1e5dcdddda0(void)
 */

void FUN_1e5dcdddda0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar2 = *(longlong **)(param_1 + 0x3ff0);
  plVar1 = plVar2 + *(int *)(param_1 + 0x3fe8);
  for (; plVar2 != plVar1; plVar2 = plVar2 + 1) {
    *(undefined4 *)(*plVar2 + 0x294) = 0xffffffff;
  }
  if (*(longlong *)(param_1 + 0x5f40) != 0) {
    *(undefined8 *)(param_1 + 0x5f38) = 0;
    FUN_1e5dcdca910();
    *(undefined8 *)(param_1 + 0x5f40) = 0;
  }
  return;
}

