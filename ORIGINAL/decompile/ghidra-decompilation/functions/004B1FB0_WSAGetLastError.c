/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b1fb0
 * RVA: 0x4B1FB0
 * Ghidra symbol: WSAGetLastError
 * Signature: int __stdcall WSAGetLastError(void)
 */

int __stdcall WSAGetLastError(void)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x01e5dd0b1fb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = WSAGetLastError();
  return iVar1;
}

