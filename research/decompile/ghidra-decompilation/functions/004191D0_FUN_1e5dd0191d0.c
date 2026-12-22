/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0191d0
 * RVA: 0x4191D0
 * Ghidra symbol: FUN_1e5dd0191d0
 * Signature: undefined FUN_1e5dd0191d0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd0191d0(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 auStackY_148 [32];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_148;
  uVar5 = *(undefined8 *)(param_1 + 4);
  if (param_2 == 3) {
    sVar2 = CONCAT11(*(undefined1 *)(*(longlong *)(param_1 + 0x54) + 2),
                     *(undefined1 *)(*(longlong *)(param_1 + 0x54) + 3));
    if ((short)(*(short *)(param_1 + 0x53) + 1) == sVar2) {
      param_1[8] = 0;
    }
    else {
      if (*(short *)(param_1 + 0x53) != sVar2) {
        FUN_1e5dcfe9190(uVar5,"Received unexpected DATA packet block %d, expecting block %d",sVar2);
        return 0;
      }
      FUN_1e5dcfe9190(uVar5,"Received last DATA packet block %d again.",sVar2);
    }
    *(short *)(param_1 + 0x53) = sVar2;
    **(undefined1 **)(param_1 + 0x56) = 0;
    *(undefined1 *)(*(longlong *)(param_1 + 0x56) + 1) = 4;
    uVar1 = *(undefined2 *)(param_1 + 0x53);
    *(char *)(*(longlong *)(param_1 + 0x56) + 2) = (char)((ushort)uVar1 >> 8);
    *(char *)(*(longlong *)(param_1 + 0x56) + 3) = (char)uVar1;
    iVar3 = sendto(*(SOCKET *)(param_1 + 6),*(char **)(param_1 + 0x56),4,0,
                   (sockaddr *)(param_1 + 0x2e),param_1[0x4e]);
    if (iVar3 < 0) goto LAB_1e5dd0192b2;
    uVar6 = 3;
    if ((longlong)(int)param_1[0x51] + 4 <= (longlong)(int)param_1[0x4f]) {
      uVar6 = 1;
    }
    *param_1 = uVar6;
    uVar5 = FUN_1e5dd0d5d34(0);
    *(undefined8 *)(param_1 + 0xc) = uVar5;
  }
  else if (param_2 == 5) {
    **(undefined1 **)(param_1 + 0x56) = 0;
    *(undefined1 *)(*(longlong *)(param_1 + 0x56) + 1) = 5;
    uVar1 = *(undefined2 *)(param_1 + 0x53);
    *(char *)(*(longlong *)(param_1 + 0x56) + 2) = (char)((ushort)uVar1 >> 8);
    *(char *)(*(longlong *)(param_1 + 0x56) + 3) = (char)uVar1;
    sendto(*(SOCKET *)(param_1 + 6),*(char **)(param_1 + 0x56),4,0,(sockaddr *)(param_1 + 0x2e),
           param_1[0x4e]);
    *param_1 = 3;
  }
  else if (param_2 == 6) {
    *(undefined2 *)(param_1 + 0x53) = 0;
    param_1[8] = 0;
    **(undefined1 **)(param_1 + 0x56) = 0;
    *(undefined1 *)(*(longlong *)(param_1 + 0x56) + 1) = 4;
    uVar1 = *(undefined2 *)(param_1 + 0x53);
    *(char *)(*(longlong *)(param_1 + 0x56) + 2) = (char)((ushort)uVar1 >> 8);
    *(char *)(*(longlong *)(param_1 + 0x56) + 3) = (char)uVar1;
    iVar3 = sendto(*(SOCKET *)(param_1 + 6),*(char **)(param_1 + 0x56),4,0,
                   (sockaddr *)(param_1 + 0x2e),param_1[0x4e]);
    if (iVar3 < 0) {
LAB_1e5dd0192b2:
      iVar3 = WSAGetLastError();
      uVar4 = FUN_1e5dd0126f0(iVar3,local_118,0x100);
      FUN_1e5dcfe90a0(uVar5,&DAT_1e5dd24786c,uVar4);
      return 0x37;
    }
    *param_1 = 1;
    uVar5 = FUN_1e5dd0d5d34(0);
    *(undefined8 *)(param_1 + 0xc) = uVar5;
  }
  else {
    if (param_2 != 7) {
      FUN_1e5dcfe90a0(uVar5,&DAT_1e5dd24786c,"tftp_rx: internal error");
      return 0x47;
    }
    param_1[8] = param_1[8] + 1;
    FUN_1e5dcfe9190(uVar5,"Timeout waiting for block %d ACK. Retries = %d",
                    *(short *)(param_1 + 0x53) + 1);
    if ((int)param_1[10] < (int)param_1[8]) {
      param_1[2] = 0xffffff9d;
      *param_1 = 3;
    }
    else {
      iVar3 = sendto(*(SOCKET *)(param_1 + 6),*(char **)(param_1 + 0x56),4,0,
                     (sockaddr *)(param_1 + 0x2e),param_1[0x4e]);
      if (iVar3 < 0) goto LAB_1e5dd0192b2;
    }
  }
  return 0;
}

