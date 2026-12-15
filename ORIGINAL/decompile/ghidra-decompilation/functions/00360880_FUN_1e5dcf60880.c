/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf60880
 * RVA: 0x360880
 * Ghidra symbol: FUN_1e5dcf60880
 * Signature: undefined FUN_1e5dcf60880(void)
 */

undefined1 FUN_1e5dcf60880(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 local_28 [32];
  
  lVar1 = FUN_1e5dcf60320(param_1,local_28,param_2);
  if (*(char *)(*(longlong *)(lVar1 + 0x10) + 0x19) == '\0') {
    cVar2 = FUN_1e5dcc2e7c0(param_1,param_2,*(longlong *)(lVar1 + 0x10) + 0x20);
    if (cVar2 == '\0') {
      return 1;
    }
  }
  return 0;
}

