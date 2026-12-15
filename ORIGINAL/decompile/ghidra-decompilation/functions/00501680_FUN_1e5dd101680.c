/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd101680
 * RVA: 0x501680
 * Ghidra symbol: FUN_1e5dd101680
 * Signature: undefined FUN_1e5dd101680(void)
 */

tm * FUN_1e5dd101680(__int64 *param_1,tm *param_2)

{
  int iVar1;
  tm *ptVar2;
  
  iVar1 = common_gmtime_s<__int64>(param_2,param_1);
  ptVar2 = (tm *)0x0;
  if (iVar1 == 0) {
    ptVar2 = param_2;
  }
  return ptVar2;
}

