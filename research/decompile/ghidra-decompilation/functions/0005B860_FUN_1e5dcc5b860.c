/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5b860
 * RVA: 0x5B860
 * Ghidra symbol: FUN_1e5dcc5b860
 * Signature: undefined FUN_1e5dcc5b860(void)
 */

undefined8 FUN_1e5dcc5b860(undefined8 param_1)

{
  code *pcVar1;
  longlong lVar2;
  double dVar3;
  
  lVar2 = FUN_1e5dcc5b0c0(param_1,1);
  pcVar1 = DAT_1e5dd3ea468;
  if (lVar2 != 0) {
    dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,2);
    (*pcVar1)(lVar2,(int)dVar3);
  }
  return 0;
}

