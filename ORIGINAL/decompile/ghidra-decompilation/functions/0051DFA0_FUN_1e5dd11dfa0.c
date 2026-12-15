/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11dfa0
 * RVA: 0x51DFA0
 * Ghidra symbol: FUN_1e5dd11dfa0
 * Signature: undefined FUN_1e5dd11dfa0(void)
 */

undefined8
FUN_1e5dd11dfa0(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  puVar2 = puVar1;
  if (*(longlong *)(puVar1 + 4) != 0) {
    puVar2 = (undefined4 *)_calloc_base(1);
    *(undefined4 **)(puVar1 + 6) = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return 0xffffff96;
    }
  }
  *(undefined8 *)(puVar2 + 4) = param_3;
  *(undefined8 *)(puVar2 + 2) = param_4;
  *puVar2 = param_2;
  *(undefined4 **)(param_1 + 8) = puVar2;
  return 0;
}

