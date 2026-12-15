/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff0610
 * RVA: 0x3F0610
 * Ghidra symbol: FUN_1e5dcff0610
 * Signature: undefined FUN_1e5dcff0610(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_1e5dcff0610(longlong param_1,longlong param_2,char *param_3,undefined8 param_4,
                        undefined4 *param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined1 auStack_188 [32];
  int local_168;
  undefined4 local_160;
  undefined1 local_158 [16];
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_188;
  lVar1 = *(longlong *)(param_1 + 0x10);
  *param_5 = 0;
  iVar3 = recv(*(SOCKET *)(lVar1 + 0x98),param_3,(int)param_4,0);
  local_168 = iVar3;
  if ((longlong)iVar3 == -1) {
    iVar4 = WSAGetLastError();
    if (iVar4 == 0x2733) {
      *param_5 = 0x51;
      local_160 = *param_5;
    }
    else {
      uVar5 = FUN_1e5dd0126f0(iVar4,local_148,0x100);
      FUN_1e5dcfe90a0(param_2,"Recv failure: %s",uVar5);
      *(int *)(param_2 + 0xcb0) = iVar4;
      *param_5 = 0x38;
      local_160 = *param_5;
    }
    FUN_1e5dcfe91e0(param_2,param_1,"recv(len=%zu) -> %d, err=%d",param_4);
  }
  else {
    local_160 = *param_5;
    FUN_1e5dcfe91e0(param_2,param_1,"recv(len=%zu) -> %d, err=%d",param_4);
    if ((0 < iVar3) && (*(char *)(lVar1 + 0x150) == '\0')) {
      puVar6 = (undefined8 *)FUN_1e5dd010ae0(local_158);
      uVar5 = *puVar6;
      uVar2 = puVar6[1];
      *(undefined1 *)(lVar1 + 0x150) = 1;
      *(undefined8 *)(lVar1 + 0x128) = uVar5;
      *(undefined8 *)(lVar1 + 0x130) = uVar2;
    }
  }
  return (longlong)iVar3;
}

