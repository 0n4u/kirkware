/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff0010
 * RVA: 0x3F0010
 * Ghidra symbol: FUN_1e5dcff0010
 * Signature: undefined FUN_1e5dcff0010(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dcff0010(longlong param_1,longlong param_2,char param_3,undefined1 *param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined1 auStack_198 [32];
  longlong local_178;
  undefined4 local_170;
  undefined8 local_168;
  undefined1 local_158 [16];
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_198;
  lVar1 = *(longlong *)(param_1 + 0x10);
  iVar7 = 7;
  if (*(char *)(param_1 + 0x24) != '\0') {
LAB_1e5dcff0292:
    *param_4 = 1;
    return 0;
  }
  if (param_3 != '\0') {
    return 1;
  }
  *param_4 = 0;
  if (*(longlong *)(lVar1 + 0x98) == -1) {
    iVar7 = FUN_1e5dcff1d10();
    if (iVar7 != 0) goto LAB_1e5dcff011f;
    if (*(char *)(param_1 + 0x24) != '\0') goto LAB_1e5dcff0292;
    lVar2 = *(longlong *)(param_1 + 0x10);
    iVar11 = -1;
    if (*(char *)(*(longlong *)(param_1 + 0x18) + 0x3cf) == '\0') {
      iVar11 = connect(*(SOCKET *)(lVar2 + 0x98),(sockaddr *)(lVar2 + 0x18),*(int *)(lVar2 + 0x14));
    }
    iVar8 = WSAGetLastError();
    FUN_1e5dcff22a0(param_1,param_2);
    local_178 = CONCAT44(local_178._4_4_,*(undefined4 *)(lVar1 + 0x100));
    FUN_1e5dcfe91e0(param_2,param_1,"local address %s port %d...",lVar1 + 0xce);
    if (iVar11 != -1) goto LAB_1e5dcff01ce;
    iVar7 = FUN_1e5dcff24b0(param_2,lVar1 + 0xa0,iVar8);
  }
  else {
LAB_1e5dcff01ce:
    uVar9 = FUN_1e5dd015da0(0xffffffffffffffff,0xffffffffffffffff,*(undefined8 *)(lVar1 + 0x98),0);
    if (uVar9 == 0) {
      FUN_1e5dcfe91e0(param_2,param_1,"not connected yet");
      return 0;
    }
    if ((uVar9 == 2) || (*(char *)(*(longlong *)(param_1 + 0x18) + 0x3cf) != '\0')) {
      cVar6 = FUN_1e5dcff25e0(*(undefined8 *)(lVar1 + 0x98),lVar1 + 0x14c);
      if (cVar6 != '\0') {
        puVar10 = (undefined4 *)FUN_1e5dd010ae0(local_158);
        uVar3 = puVar10[1];
        uVar4 = puVar10[2];
        uVar5 = puVar10[3];
        *(undefined4 *)(lVar1 + 0x118) = *puVar10;
        *(undefined4 *)(lVar1 + 0x11c) = uVar3;
        *(undefined4 *)(lVar1 + 0x120) = uVar4;
        *(undefined4 *)(lVar1 + 0x124) = uVar5;
        FUN_1e5dcff22a0(param_1,param_2);
        *param_4 = 1;
        *(undefined1 *)(param_1 + 0x24) = 1;
        FUN_1e5dcfe91e0(param_2,param_1,"connected");
        return 0;
      }
    }
    else if ((uVar9 & 4) != 0) {
      FUN_1e5dcff25e0(*(undefined8 *)(lVar1 + 0x98),lVar1 + 0x14c);
      iVar7 = 7;
      goto LAB_1e5dcff011f;
    }
  }
  if (iVar7 == 0) {
    return 0;
  }
LAB_1e5dcff011f:
  if (*(int *)(lVar1 + 0x14c) != 0) {
    FUN_1e5dcff22a0(param_1,param_2);
    *(undefined4 *)(param_2 + 0xcb0) = *(undefined4 *)(lVar1 + 0x14c);
    WSASetLastError(*(int *)(lVar1 + 0x14c));
    local_168 = FUN_1e5dd0126f0(*(undefined4 *)(lVar1 + 0x14c),local_148,0x100);
    local_178 = lVar1 + 0xce;
    local_170 = *(undefined4 *)(lVar1 + 0x100);
    FUN_1e5dcfe9190(param_2,"connect to %s port %u from %s port %d failed: %s",lVar1 + 0xa0,
                    *(undefined4 *)(lVar1 + 0xfc));
  }
  if (*(longlong *)(lVar1 + 0x98) != -1) {
    FUN_1e5dcff2420(param_2,*(undefined8 *)(param_1 + 0x18),1);
    *(undefined8 *)(lVar1 + 0x98) = 0xffffffffffffffff;
  }
  *param_4 = 0;
  return iVar7;
}

