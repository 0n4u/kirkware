/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd019d50
 * RVA: 0x419D50
 * Ghidra symbol: FUN_1e5dd019d50
 * Signature: undefined FUN_1e5dd019d50(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd019d50(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  longlong lVar2;
  short sVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined1 auStackY_168 [32];
  longlong local_130;
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_168;
  lVar2 = *(longlong *)(param_1 + 4);
  if (param_2 != 4) {
    if (param_2 == 5) {
      *param_1 = 3;
      **(undefined1 **)(param_1 + 0x56) = 0;
      *(undefined1 *)(*(longlong *)(param_1 + 0x56) + 1) = 5;
      uVar1 = *(undefined2 *)(param_1 + 0x53);
      *(char *)(*(longlong *)(param_1 + 0x56) + 2) = (char)((ushort)uVar1 >> 8);
      *(char *)(*(longlong *)(param_1 + 0x56) + 3) = (char)uVar1;
      sendto(*(SOCKET *)(param_1 + 6),*(char **)(param_1 + 0x56),4,0,(sockaddr *)(param_1 + 0x2e),
             param_1[0x4e]);
      *param_1 = 3;
      return 0;
    }
    if (param_2 != 6) {
      if (param_2 != 7) {
        FUN_1e5dcfe90a0(lVar2,"tftp_tx: internal error, event: %i",param_2);
        return 0;
      }
      param_1[8] = param_1[8] + 1;
      FUN_1e5dcfe9190(lVar2,"Timeout waiting for block %d ACK.  Retries = %d",
                      *(short *)(param_1 + 0x53) + 1);
      if ((int)param_1[10] < (int)param_1[8]) {
        param_1[2] = 0xffffff9d;
        *param_1 = 3;
        return 0;
      }
      iVar4 = sendto(*(SOCKET *)(param_1 + 6),*(char **)(param_1 + 0x56),param_1[0x50] + 4,0,
                     (sockaddr *)(param_1 + 0x2e),param_1[0x4e]);
      if (iVar4 < 0) {
LAB_1e5dd019e2e:
        iVar4 = WSAGetLastError();
        uVar5 = FUN_1e5dd0126f0(iVar4,local_128,0x100);
        FUN_1e5dcfe90a0(lVar2,&DAT_1e5dd24786c,uVar5);
        return 0x37;
      }
LAB_1e5dd01a115:
      FUN_1e5dd0070e0(lVar2,*(undefined8 *)(lVar2 + 0x118));
      return 0;
    }
  }
  if (param_2 == 4) {
    sVar3 = CONCAT11(*(undefined1 *)(*(longlong *)(param_1 + 0x54) + 2),
                     *(undefined1 *)(*(longlong *)(param_1 + 0x54) + 3));
    if ((sVar3 != *(short *)(param_1 + 0x53)) &&
       ((*(short *)(param_1 + 0x53) != 0 || (sVar3 != -1)))) {
      FUN_1e5dcfe9190(lVar2,"Received ACK for block %d, expecting %d");
      param_1[8] = param_1[8] + 1;
      if ((int)param_1[10] < (int)param_1[8]) {
        FUN_1e5dcfe90a0(lVar2,"tftp_tx: giving up waiting for block %d ack",
                        *(undefined2 *)(param_1 + 0x53));
        return 0x37;
      }
      iVar4 = sendto(*(SOCKET *)(param_1 + 6),*(char **)(param_1 + 0x56),param_1[0x50] + 4,0,
                     (sockaddr *)(param_1 + 0x2e),param_1[0x4e]);
      if (-1 < iVar4) {
        return 0;
      }
      iVar4 = WSAGetLastError();
      uVar5 = FUN_1e5dd0126f0(iVar4,local_128,0x100);
      FUN_1e5dcfe90a0(lVar2,&DAT_1e5dd24786c,uVar5);
      return 0x37;
    }
    uVar5 = FUN_1e5dd0d5d34(0);
    *(short *)(param_1 + 0x53) = *(short *)(param_1 + 0x53) + 1;
    *(undefined8 *)(param_1 + 0xc) = uVar5;
  }
  else {
    *(undefined2 *)(param_1 + 0x53) = 1;
  }
  param_1[8] = 0;
  **(undefined1 **)(param_1 + 0x56) = 0;
  *(undefined1 *)(*(longlong *)(param_1 + 0x56) + 1) = 3;
  uVar1 = *(undefined2 *)(param_1 + 0x53);
  *(char *)(*(longlong *)(param_1 + 0x56) + 2) = (char)((ushort)uVar1 >> 8);
  *(char *)(*(longlong *)(param_1 + 0x56) + 3) = (char)uVar1;
  if ((*(ushort *)(param_1 + 0x53) < 2) || ((int)param_1[0x51] <= (int)param_1[0x50])) {
    lVar6 = *(longlong *)(param_1 + 0x56) + 4;
    param_1[0x50] = 0;
    for (iVar4 = FUN_1e5dcfe6fb0(lVar2,lVar6,(longlong)(int)param_1[0x51],&local_130); iVar4 == 0;
        iVar4 = FUN_1e5dcfe6fb0(lVar2,lVar6,(longlong)(param_1[0x51] - iVar4))) {
      iVar4 = param_1[0x50] + (int)local_130;
      lVar6 = lVar6 + local_130;
      param_1[0x50] = iVar4;
      if (((int)param_1[0x51] <= iVar4) || (local_130 == 0)) {
        iVar4 = sendto(*(SOCKET *)(param_1 + 6),*(char **)(param_1 + 0x56),iVar4 + 4,0,
                       (sockaddr *)(param_1 + 0x2e),param_1[0x4e]);
        if (iVar4 < 0) goto LAB_1e5dd019e2e;
        *(longlong *)(lVar2 + 0x118) = *(longlong *)(lVar2 + 0x118) + (longlong)(int)param_1[0x50];
        goto LAB_1e5dd01a115;
      }
    }
  }
  else {
    *param_1 = 3;
    iVar4 = 0;
  }
  return iVar4;
}

