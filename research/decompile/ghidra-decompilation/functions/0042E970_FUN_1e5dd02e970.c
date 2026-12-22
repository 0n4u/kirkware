/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02e970
 * RVA: 0x42E970
 * Ghidra symbol: FUN_1e5dd02e970
 * Signature: undefined FUN_1e5dd02e970(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd02e970(longlong param_1,undefined1 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  byte bVar4;
  int iVar5;
  char *pcVar6;
  ulonglong uVar7;
  undefined1 auStack_1058 [32];
  longlong local_1038 [2];
  undefined1 local_1028 [4096];
  ulonglong local_28;
  undefined8 local_20;
  
  local_20 = 0x1e5dd02e988;
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1058;
  lVar2 = *(longlong *)(param_1 + 0x18);
  lVar3 = *(longlong *)(param_1 + 0x1c8);
  iVar5 = *(int *)(lVar2 + 0x698);
  if (iVar5 == 3) {
LAB_1e5dd02ea02:
    bVar4 = *(byte *)(lVar3 + 0x18) & 0xf0;
    if (bVar4 == 0x30) {
      *(undefined4 *)(lVar2 + 0x698) = 6;
      lVar2 = *(longlong *)(lVar3 + 0x20);
      FUN_1e5dcfe9190(param_1,"Remaining length: %zu bytes",lVar2);
      if ((*(longlong *)(param_1 + 0x6d0) != 0) && (*(longlong *)(param_1 + 0x6d0) < lVar2)) {
        FUN_1e5dcfe90a0(param_1,"Maximum file size exceeded");
        return 0x3f;
      }
      FUN_1e5dd0070b0(param_1,lVar2);
      *(undefined8 *)(param_1 + 0x110) = 0;
      *(longlong *)(param_1 + 0x100) = lVar2;
      *(longlong *)(lVar3 + 0x10) = lVar2;
LAB_1e5dd02ea79:
      uVar7 = *(ulonglong *)(lVar3 + 0x10);
      if (0x1000 < uVar7) {
        uVar7 = 0x1000;
      }
      iVar5 = FUN_1e5dd0335f0(param_1,local_1028,uVar7,local_1038);
      if (iVar5 != 0) {
        if (iVar5 == 0x51) {
          FUN_1e5dcfe9190(param_1,"EEEE AAAAGAIN");
          return 0x51;
        }
        return iVar5;
      }
      if (local_1038[0] == 0) {
        FUN_1e5dcfe9190(param_1,"server disconnected");
        return 0x12;
      }
      iVar5 = FUN_1e5dcfe71b0(param_1,1,local_1028);
      if (iVar5 != 0) {
        return iVar5;
      }
      plVar1 = (longlong *)(lVar3 + 0x10);
      *plVar1 = *plVar1 - local_1038[0];
      if (*plVar1 != 0) {
        return 0;
      }
      goto LAB_1e5dd02eb84;
    }
    if (bVar4 != 0x90) {
      if (bVar4 != 0xe0) {
        return 8;
      }
      FUN_1e5dcfe9190(param_1,"Got DISCONNECT");
      *param_2 = 1;
      return 0;
    }
    *(undefined4 *)(lVar2 + 0x698) = 4;
  }
  else if (iVar5 != 4) {
    if (iVar5 == 5) goto LAB_1e5dd02ea02;
    if (iVar5 != 6) {
      return 8;
    }
    goto LAB_1e5dd02ea79;
  }
  lVar2 = *(longlong *)(param_1 + 0x1c8);
  lVar3 = *(longlong *)(param_1 + 0x18);
  iVar5 = FUN_1e5dd02ebd0(param_1,3);
  if (iVar5 != 0) {
    return iVar5;
  }
  pcVar6 = (char *)FUN_1e5dcc0eab0(lVar2 + 0x28);
  FUN_1e5dcfe8fc0(param_1,1,pcVar6,3);
  if (((*pcVar6 != *(char *)(lVar3 + 0x6a1)) || (pcVar6[1] != (char)*(undefined4 *)(lVar3 + 0x6a0)))
     || (pcVar6[2] != '\0')) {
    FUN_1e5dcfe85c0(lVar2 + 0x28);
    return 8;
  }
  FUN_1e5dd02ec80(param_1,3);
LAB_1e5dd02eb84:
  lVar2 = *(longlong *)(param_1 + 0x18);
  *(undefined4 *)(lVar2 + 0x698) = 0;
  *(undefined4 *)(lVar2 + 0x69c) = 5;
  return 0;
}

