/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4e120
 * RVA: 0x14E120
 * Ghidra symbol: FUN_1e5dcd4e120
 * Signature: undefined FUN_1e5dcd4e120(void)
 */

void FUN_1e5dcd4e120(undefined8 param_1)

{
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_18 = 6;
  uStack_20 = 0;
  local_10 = 0xf;
  local_28 = 0x6c616e676973;
  FUN_1e5dcc57550(&local_28,FUN_1e5dcd4bdd0);
  FUN_1e5dcc55e50(param_1);
  FUN_1e5dcd4cce0(DAT_1e5dd769898,param_1);
  FUN_1e5dcc55ed0(param_1,FUN_1e5dcd4dec0);
  (*DAT_1e5dd3ea168)(param_1,0xffffffff);
  (*DAT_1e5dd3ea158)(param_1,0xfffffffd,&DAT_1e5dd261f94);
                    /* WARNING: Could not recover jumptable at 0x01e5dcd4e1cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd26a4fc);
  return;
}

