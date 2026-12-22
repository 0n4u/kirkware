/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a6742
 * RVA: 0x4A6742
 * Ghidra symbol: __WSAFDIsSet
 * Signature: int __stdcall __WSAFDIsSet(SOCKET param_1, fd_set * param_2)
 */

int __stdcall __WSAFDIsSet(SOCKET param_1,fd_set *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x01e5dd0a6742. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = __WSAFDIsSet(param_1,param_2);
  return iVar1;
}

