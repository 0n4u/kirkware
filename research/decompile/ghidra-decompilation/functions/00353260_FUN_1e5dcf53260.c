/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf53260
 * RVA: 0x353260
 * Ghidra symbol: FUN_1e5dcf53260
 * Signature: undefined FUN_1e5dcf53260(void)
 */

void FUN_1e5dcf53260(undefined8 param_1,uint param_2)

{
  FUN_1e5dcf532d0(param_1,8,param_2 >> 0x18);
  FUN_1e5dcf532d0(param_1,8,param_2 >> 0x10 & 0xff);
  FUN_1e5dcf532d0(param_1,8,param_2 >> 8 & 0xff);
  FUN_1e5dcf532d0(param_1,8,(char)param_2);
  return;
}

