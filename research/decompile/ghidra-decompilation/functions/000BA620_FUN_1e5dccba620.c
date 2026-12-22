/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccba620
 * RVA: 0xBA620
 * Ghidra symbol: FUN_1e5dccba620
 * Signature: undefined FUN_1e5dccba620(void)
 */

undefined8 FUN_1e5dccba620(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_30 [48];
  
  uVar2 = FUN_1e5dcc0ca20(local_30,"net.packet");
  cVar1 = FUN_1e5dcc57f30(param_1,1,uVar2);
  if ((cVar1 != '\0') && (lVar3 = FUN_1e5dccba5d0(param_1,1), lVar3 != 0)) {
    FUN_1e5dccba570(lVar3);
    thunk_FUN_1e5dcd2e250(lVar3,0x20);
  }
  return 0;
}

