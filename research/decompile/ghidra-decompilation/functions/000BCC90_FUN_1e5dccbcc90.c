/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccbcc90
 * RVA: 0xBCC90
 * Ghidra symbol: FUN_1e5dccbcc90
 * Signature: undefined FUN_1e5dccbcc90(void)
 */

undefined8 FUN_1e5dccbcc90(undefined8 param_1)

{
  float local_18;
  float local_14;
  
  FUN_1e5dcd97b80(&local_18);
  FUN_1e5dcc55e50(param_1);
  (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_18,0));
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd263ff4);
  (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_14,0));
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb70);
  return 1;
}

