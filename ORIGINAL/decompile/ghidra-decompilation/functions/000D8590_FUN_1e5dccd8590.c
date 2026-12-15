/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd8590
 * RVA: 0xD8590
 * Ghidra symbol: FUN_1e5dccd8590
 * Signature: undefined FUN_1e5dccd8590(void)
 */

void FUN_1e5dccd8590(SOCKET *param_1)

{
  SOCKET s;
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  u_long local_res8 [2];
  
  s = *param_1;
  if (s != 0xffffffffffffffff) {
    iVar3 = closesocket(s);
    if (iVar3 != 0) {
      lVar1 = FUN_1e5dccd6340();
      iVar3 = WSAGetLastError();
      lVar2 = FUN_1e5dccd6340();
      if (((*(longlong *)(lVar1 + 8) == *(longlong *)(lVar2 + 8)) && (iVar3 == 0x2733)) ||
         ((lVar2 = FUN_1e5dccd6340(), *(longlong *)(lVar1 + 8) == *(longlong *)(lVar2 + 8) &&
          (iVar3 == 0x4d5)))) {
        local_res8[0] = 0;
        ioctlsocket(s,-0x7ffb9982,local_res8);
        iVar3 = closesocket(s);
        if (iVar3 != 0) {
          FUN_1e5dccd6340();
          WSAGetLastError();
        }
      }
    }
    *param_1 = 0xffffffffffffffff;
  }
  return;
}

