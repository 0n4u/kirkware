/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1728d0
 * RVA: 0x5728D0
 * Ghidra symbol: FUN_1e5dd1728d0
 * Signature: undefined FUN_1e5dd1728d0(void)
 */

undefined * FUN_1e5dd1728d0(undefined8 param_1,longlong param_2)

{
  FUN_1e5dcc55e80(*(undefined8 *)(param_2 + 0x290),2);
  *(undefined8 *)(param_2 + 0x170) = DAT_1e5dd3ea218;
  (**(code **)(param_2 + 0x170))
            (*(undefined8 *)(param_2 + 0x290),"config.set: multi key must be a numeric string index"
            );
  *(undefined4 *)(param_2 + 0x6c) = 0;
  return &DAT_1e5dccb7659;
}

