/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce8240
 * RVA: 0xE8240
 * Ghidra symbol: FUN_1e5dcce8240
 * Signature: undefined FUN_1e5dcce8240(void)
 */

void FUN_1e5dcce8240(longlong param_1,undefined8 param_2)

{
  char cVar1;
  undefined1 local_60 [24];
  undefined1 local_48 [72];
  
  cVar1 = FUN_1e5dcce8420(param_1);
  if (cVar1 != '\0') {
    FUN_1e5dcccf550(local_48,0);
    FUN_1e5dd0aa7c0(param_1 + 0x98,local_60,param_2,local_48);
    FUN_1e5dcc2faa0(local_48);
  }
  return;
}

