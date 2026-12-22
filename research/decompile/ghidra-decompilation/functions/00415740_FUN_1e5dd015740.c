/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd015740
 * RVA: 0x415740
 * Ghidra symbol: FUN_1e5dd015740
 * Signature: undefined FUN_1e5dd015740(void)
 */

void FUN_1e5dd015740(SOCKET param_1,int param_2)

{
  uint local_res10 [6];
  
  local_res10[0] = (uint)(param_2 != 0);
  ioctlsocket(param_1,-0x7ffb9982,local_res10);
  return;
}

