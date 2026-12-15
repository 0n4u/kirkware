/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff22a0
 * RVA: 0x3F22A0
 * Ghidra symbol: FUN_1e5dcff22a0
 * Signature: undefined FUN_1e5dcff22a0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcff22a0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined1 auStack_1c8 [32];
  int local_1a8 [4];
  sockaddr local_198;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1c8;
  lVar2 = *(longlong *)(param_1 + 0x10);
  if ((*(SOCKET *)(lVar2 + 0x98) != 0xffffffffffffffff) &&
     ((*(uint *)(*(longlong *)(*(longlong *)(param_2 + 0x18) + 0x3e0) + 0x94) & 0x800) == 0)) {
    local_1a8[0] = 0x80;
    local_198.sa_family = 0;
    local_198.sa_data[0] = '\0';
    local_198.sa_data[1] = '\0';
    local_198.sa_data[2] = '\0';
    local_198.sa_data[3] = '\0';
    local_198.sa_data[4] = '\0';
    local_198.sa_data[5] = '\0';
    local_198.sa_data[6] = '\0';
    local_198.sa_data[7] = '\0';
    local_198.sa_data[8] = '\0';
    local_198.sa_data[9] = '\0';
    local_198.sa_data[10] = '\0';
    local_198.sa_data[0xb] = '\0';
    local_198.sa_data[0xc] = '\0';
    local_198.sa_data[0xd] = '\0';
    local_188 = 0;
    uStack_180 = 0;
    local_178 = 0;
    uStack_170 = 0;
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    local_148 = 0;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    local_128 = 0;
    uStack_120 = 0;
    iVar4 = getsockname(*(SOCKET *)(lVar2 + 0x98),&local_198,local_1a8);
    if (iVar4 != 0) {
      iVar4 = WSAGetLastError();
      uVar5 = FUN_1e5dd0126f0(iVar4,local_118,0x100);
      FUN_1e5dcfe90a0(param_2,"getsockname() failed with errno %d: %s",iVar4,uVar5);
      return 2;
    }
    cVar3 = FUN_1e5dd0048f0(&local_198,local_1a8[0],lVar2 + 0xce,lVar2 + 0x100);
    if (cVar3 == '\0') {
      puVar6 = (undefined4 *)FUN_1e5dd0c5c70();
      uVar1 = *puVar6;
      puVar6 = (undefined4 *)FUN_1e5dd0c5c70();
      uVar5 = FUN_1e5dd0126f0(uVar1,local_118,0x100);
      FUN_1e5dcfe90a0(param_2,"ssloc inet_ntop() failed with errno %d: %s",*puVar6,uVar5);
      return 2;
    }
  }
  return 0;
}

