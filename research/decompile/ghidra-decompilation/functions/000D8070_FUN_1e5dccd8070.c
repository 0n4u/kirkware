/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd8070
 * RVA: 0xD8070
 * Ghidra symbol: FUN_1e5dccd8070
 * Signature: undefined FUN_1e5dccd8070(void)
 */

int FUN_1e5dccd8070(SOCKET param_1,byte *param_2,char param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  u_long local_res8 [2];
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  if (param_1 != 0xffffffffffffffff) {
    if ((param_3 != '\0') && ((*param_2 & 8) != 0)) {
      local_res8[0] = 0;
      *param_2 = *param_2 | 8;
      iVar1 = setsockopt(param_1,0xffff,0x80,(char *)local_res8,4);
      if (iVar1 != 0) {
        FUN_1e5dccd6340();
        WSAGetLastError();
      }
    }
    iVar1 = closesocket(param_1);
    if (iVar1 == 0) {
      *param_4 = 0;
    }
    else {
      uVar3 = FUN_1e5dccd6340();
      iVar2 = WSAGetLastError();
      iStack_20 = (int)uVar3;
      iStack_1c = (int)((ulonglong)uVar3 >> 0x20);
      *param_4 = iVar2;
      param_4[1] = iStack_24;
      param_4[2] = iStack_20;
      param_4[3] = iStack_1c;
      lVar4 = FUN_1e5dccd6340();
      if (((*(longlong *)(*(longlong *)(param_4 + 2) + 8) == *(longlong *)(lVar4 + 8)) &&
          (*param_4 == 0x2733)) ||
         ((lVar4 = FUN_1e5dccd6340(),
          *(longlong *)(*(longlong *)(param_4 + 2) + 8) == *(longlong *)(lVar4 + 8) &&
          (*param_4 == 0x4d5)))) {
        local_res8[0] = 0;
        ioctlsocket(param_1,-0x7ffb9982,local_res8);
        *param_2 = *param_2 & 0xfc;
        iVar1 = closesocket(param_1);
        FUN_1e5dccd8020(param_4,iVar1 != 0);
      }
    }
    return iVar1;
  }
  return 0;
}

