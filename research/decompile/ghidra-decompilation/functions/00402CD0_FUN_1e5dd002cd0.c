/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002cd0
 * RVA: 0x402CD0
 * Ghidra symbol: FUN_1e5dd002cd0
 * Signature: undefined FUN_1e5dd002cd0(void)
 */

undefined8 FUN_1e5dd002cd0(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  char cVar2;
  
  plVar1 = *(longlong **)(param_2 + 0x268);
  if ((plVar1 != (longlong *)0x0) && (*(char *)(plVar1[3] + 0x3bd) == '\0')) {
    cVar2 = (**(code **)(*plVar1 + 0x60))(plVar1,param_1);
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}

