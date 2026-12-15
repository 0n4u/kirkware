/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a0048
 * RVA: 0x4A0048
 * Ghidra symbol: FUN_1e5dd0a0048
 * Signature: undefined FUN_1e5dd0a0048(void)
 */

void FUN_1e5dd0a0048(void)

{
  _Lockit local_res8 [32];
  
  std::_Lockit::_Lockit(local_res8,0);
  _Deletegloballocale(&DAT_1e5dd3e4958);
  DAT_1e5dd3e4958 = 0;
  std::_Lockit::~_Lockit(local_res8);
  return;
}

