/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3bf40
 * RVA: 0x3BF40
 * Ghidra symbol: FUN_1e5dcc3bf40
 * Signature: undefined FUN_1e5dcc3bf40(void)
 */

void FUN_1e5dcc3bf40(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  
  if (param_1 != param_2) {
    puVar3 = param_1 + 0xc;
    do {
      FUN_1e5dcc10ce0(puVar3 + 4);
      plVar2 = (longlong *)*puVar3;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != puVar3 + -7);
        *puVar3 = 0;
      }
      FUN_1e5dcc10ce0(puVar3 + -0xc);
      puVar1 = puVar3 + 8;
      puVar3 = puVar3 + 0x14;
    } while (puVar1 != param_2);
  }
  return;
}

