/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3cc80
 * RVA: 0x3CC80
 * Ghidra symbol: FUN_1e5dcc3cc80
 * Signature: undefined FUN_1e5dcc3cc80(void)
 */

void FUN_1e5dcc3cc80(undefined8 param_1,byte *param_2)

{
  undefined4 uVar1;
  
  FUN_1e5dcc55e50();
  uVar1 = (*DAT_1e5dd3ea140)(param_1);
  (*DAT_1e5dd3ea590)(param_1,(double)*param_2);
  (*DAT_1e5dd3ea158)(param_1,uVar1,&DAT_1e5dd25fb74);
  (*DAT_1e5dd3ea590)(param_1,(double)param_2[1]);
  (*DAT_1e5dd3ea158)(param_1,uVar1,&DAT_1e5dd25fb80);
  (*DAT_1e5dd3ea590)(param_1,(double)param_2[2]);
  (*DAT_1e5dd3ea158)(param_1,uVar1,&DAT_1e5dd25faec);
  (*DAT_1e5dd3ea590)(param_1,(double)param_2[3]);
                    /* WARNING: Could not recover jumptable at 0x01e5dcc3cd4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1e5dd3ea158)(param_1,uVar1,&DAT_1e5dd25fc4c);
  return;
}

