/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce65650
 * RVA: 0x265650
 * Ghidra symbol: FUN_1e5dce65650
 * Signature: undefined FUN_1e5dce65650(void)
 */

longlong FUN_1e5dce65650(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  FUN_1e5dcc793d0();
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  lVar1 = FUN_1e5dd09bee4(0x88);
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(lVar1 + 8) = lVar1;
  *(longlong *)(param_1 + 0x20) = lVar1;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  FUN_1e5dcc11280((undefined8 *)(param_1 + 0x30),
                  *(longlong *)(param_2 + 0x38) - *(longlong *)(param_2 + 0x30) >> 3,
                  *(undefined8 *)(param_1 + 0x20));
  FUN_1e5dce68c40((undefined4 *)(param_1 + 0x18),**(undefined8 **)(param_2 + 0x20));
  return param_1;
}

