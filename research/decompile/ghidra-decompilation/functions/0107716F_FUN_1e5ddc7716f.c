/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc7716f
 * RVA: 0x107716F
 * Ghidra symbol: FUN_1e5ddc7716f
 * Signature: undefined FUN_1e5ddc7716f(void)
 */

void FUN_1e5ddc7716f(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  char in_AL;
  undefined7 in_register_00000001;
  undefined8 unaff_RSI;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  
  *(byte *)(param_1 + -0x7f) = *(byte *)(param_1 + -0x7f) | (byte)param_1;
  *(undefined4 *)CONCAT71(in_register_00000001,in_AL) =
       *(undefined4 *)CONCAT71(in_register_00000001,in_AL);
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  *(undefined8 *)(param_4 + -8) = 0x7bdd958d;
  *(undefined8 *)(param_4 + -8) = unaff_R14;
  *(undefined8 *)(param_4 + -0x10) = unaff_R13;
  *(undefined8 *)(param_4 + -0x18) = unaff_RSI;
  *(undefined8 *)(param_4 + -8) = 0x339866;
  thunk_FUN_1e5dd999586();
  return;
}

