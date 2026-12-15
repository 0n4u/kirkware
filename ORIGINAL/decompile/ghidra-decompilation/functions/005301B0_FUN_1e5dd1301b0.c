/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1301b0
 * RVA: 0x5301B0
 * Ghidra symbol: FUN_1e5dd1301b0
 * Signature: undefined FUN_1e5dd1301b0(void)
 */

undefined8 FUN_1e5dd1301b0(longlong *param_1,longlong param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  
  if (*param_1 - param_2 < 1) {
    return 0xffffff94;
  }
  puVar1 = (undefined1 *)(*param_1 + -1);
  *param_1 = (longlong)puVar1;
  *puVar1 = param_3;
  return 1;
}

