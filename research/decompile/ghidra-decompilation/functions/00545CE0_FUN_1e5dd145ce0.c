/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd145ce0
 * RVA: 0x545CE0
 * Ghidra symbol: FUN_1e5dd145ce0
 * Signature: undefined FUN_1e5dd145ce0(void)
 */

int FUN_1e5dd145ce0(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (*param_1 < 0) {
    return -0x45;
  }
  iVar1 = recv((longlong)*param_1,param_2,param_3,0);
  if (iVar1 < 0) {
    iVar1 = WSAGetLastError();
    if (iVar1 == 0x2733) {
      return -0x6900;
    }
    iVar2 = WSAGetLastError();
    iVar1 = -0x4c;
    if (iVar2 == 0x2746) {
      iVar1 = -0x50;
    }
  }
  return iVar1;
}

