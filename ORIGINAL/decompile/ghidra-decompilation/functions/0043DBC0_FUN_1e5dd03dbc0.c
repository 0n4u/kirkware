/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03dbc0
 * RVA: 0x43DBC0
 * Ghidra symbol: FUN_1e5dd03dbc0
 * Signature: undefined FUN_1e5dd03dbc0(void)
 */

undefined8 FUN_1e5dd03dbc0(undefined8 param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  do {
    if (param_3 <= param_2) {
      return uVar1;
    }
    uVar1 = FUN_1e5dcfe8520(param_1,"%02x:",*param_2);
    param_2 = param_2 + 1;
  } while ((int)uVar1 == 0);
  return uVar1;
}

