/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5eab0
 * RVA: 0x35EAB0
 * Ghidra symbol: FUN_1e5dcf5eab0
 * Signature: undefined FUN_1e5dcf5eab0(void)
 */

undefined8 FUN_1e5dcf5eab0(longlong param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = (undefined1 *)0x0;
  FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x2c,0);
  if (1 < (byte)(*(char *)(param_1 + 0x40) - 1U)) {
    puVar2 = &DAT_1e5dd243c45;
    if (*(longlong *)(*(longlong *)(param_1 + 0x110) + 0x48) != 0) {
      puVar2 = puVar1;
    }
    FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x271f,puVar2);
    puVar1 = &DAT_1e5dd268a4c;
  }
  FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x2734,puVar1);
  FUN_1e5dcf5f760(param_1);
  FUN_1e5dcf5f0d0(param_1,param_2);
  return param_2;
}

