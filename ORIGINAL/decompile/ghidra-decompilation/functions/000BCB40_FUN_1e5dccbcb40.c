/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccbcb40
 * RVA: 0xBCB40
 * Ghidra symbol: FUN_1e5dccbcb40
 * Signature: undefined FUN_1e5dccbcb40(void)
 */

void FUN_1e5dccbcb40(undefined8 param_1,float *param_2)

{
  FUN_1e5dcc55e50(param_1);
  (*DAT_1e5dd3ea590)(param_1,SUB84((double)*param_2,0));
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb54);
  (*DAT_1e5dd3ea590)(param_1,SUB84((double)param_2[1],0));
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb70);
  (*DAT_1e5dd3ea590)(param_1,SUB84((double)param_2[2],0));
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd262700);
  return;
}

