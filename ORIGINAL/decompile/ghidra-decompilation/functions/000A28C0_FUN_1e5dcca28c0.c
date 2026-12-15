/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca28c0
 * RVA: 0xA28C0
 * Ghidra symbol: FUN_1e5dcca28c0
 * Signature: undefined FUN_1e5dcca28c0(void)
 */

void FUN_1e5dcca28c0(undefined8 param_1,float *param_2)

{
  if (DAT_1e5dd2faa50 <= 0.0) {
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)*param_2,0));
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)param_2[1],0));
  }
  else {
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)(*param_2 / DAT_1e5dd2faa50),0));
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)(param_2[1] / DAT_1e5dd2faa50),0));
  }
  return;
}

