/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4cce0
 * RVA: 0x14CCE0
 * Ghidra symbol: FUN_1e5dcd4cce0
 * Signature: undefined FUN_1e5dcd4cce0(void)
 */

void FUN_1e5dcd4cce0(undefined8 param_1,undefined8 param_2)

{
  (*DAT_1e5dd3ea470)(param_2,param_1);
  (*DAT_1e5dd3ea388)(param_2,FUN_1e5dcd4b210,1);
  (*DAT_1e5dd3ea158)(param_2,0xfffffffe,&DAT_1e5dd266790);
  (*DAT_1e5dd3ea470)(param_2,param_1);
  (*DAT_1e5dd3ea388)(param_2,FUN_1e5dcd4b4a0,1);
  (*DAT_1e5dd3ea158)(param_2,0xfffffffe,"connect");
  (*DAT_1e5dd3ea470)(param_2,param_1);
  (*DAT_1e5dd3ea388)(param_2,FUN_1e5dcd4b730,1);
  (*DAT_1e5dd3ea168)(param_2,0xffffffff);
  (*DAT_1e5dd3ea158)(param_2,0xfffffffd,&DAT_1e5dd26225c);
  (*DAT_1e5dd3ea158)(param_2,0xfffffffe,"connection");
  (*DAT_1e5dd3ea470)(param_2,param_1);
  (*DAT_1e5dd3ea388)(param_2,FUN_1e5dcd4b9d0,1);
  (*DAT_1e5dd3ea168)(param_2,0xffffffff);
  (*DAT_1e5dd3ea158)(param_2,0xfffffffd,"remove");
                    /* WARNING: Could not recover jumptable at 0x01e5dcd4ce16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1e5dd3ea158)(param_2,0xfffffffe,"disconnect");
  return;
}

