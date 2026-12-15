/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccedda0
 * RVA: 0xEDDA0
 * Ghidra symbol: FUN_1e5dccedda0
 * Signature: undefined FUN_1e5dccedda0(void)
 */

undefined8 FUN_1e5dccedda0(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_30 [48];
  
  uVar2 = FUN_1e5dcc0ca20(local_30,"socket");
  cVar1 = FUN_1e5dcc57f30(param_1,1,uVar2);
  if ((cVar1 != '\0') && (lVar3 = FUN_1e5dcc58060(param_1,1), lVar3 != 0)) {
    FUN_1e5dccec320(lVar3);
    thunk_FUN_1e5dcd2e250(lVar3,0x850);
  }
  return 0;
}

