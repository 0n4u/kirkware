/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd46900
 * RVA: 0x146900
 * Ghidra symbol: FUN_1e5dcd46900
 * Signature: undefined FUN_1e5dcd46900(void)
 */

undefined8 FUN_1e5dcd46900(undefined8 param_1)

{
  longlong lVar1;
  char cVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)FUN_1e5dcc52eb0(param_1,1);
  lVar1 = *plVar3;
  cVar2 = FUN_1e5dcd46310(lVar1);
  if ((cVar2 != '\0') && (FUN_1e5dcd46730(lVar1), lVar1 != 0)) {
    FUN_1e5dcd463e0(lVar1);
    thunk_FUN_1e5dcd2e250(lVar1,0x28);
  }
  return 0;
}

