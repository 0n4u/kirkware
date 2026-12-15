/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd022010
 * RVA: 0x422010
 * Ghidra symbol: FUN_1e5dd022010
 * Signature: undefined FUN_1e5dd022010(void)
 */

undefined8 FUN_1e5dd022010(longlong param_1,int param_2,char param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  char *pcVar4;
  int iVar5;
  longlong local_res8;
  char local_res10 [8];
  
  lVar3 = *(longlong *)(param_1 + 0x1c8);
  lVar1 = *(longlong *)(param_1 + 0x18);
  if ((param_2 != 0x96) && (param_2 != 0x7d)) {
    if ((param_3 == '\x1f') && (param_2 == 0x1c2)) {
      *(undefined4 *)(lVar3 + 0x10) = 2;
      FUN_1e5dd0211d0(param_1,0);
      return 0;
    }
    FUN_1e5dcfe90a0(param_1,"RETR response: %03d",param_2);
    if ((param_3 == ' ') && (param_2 == 0x226)) {
      return 0x4e;
    }
    return 0x13;
  }
  local_res8 = -1;
  if ((((param_3 == '\x1f') || (*(char *)(param_1 + 0x1364) != '\0')) ||
      (*(char *)(param_1 + 0xa5e) != '\0')) || (0 < *(longlong *)(lVar3 + 0x18))) {
    if (-1 < *(longlong *)(lVar3 + 0x18)) {
      local_res8 = *(longlong *)(lVar3 + 0x18);
    }
  }
  else {
    uVar2 = FUN_1e5dcc0eab0(lVar1 + 0x6f8);
    lVar3 = FUN_1e5dd0bde40(uVar2," bytes");
    if (lVar3 != 0) {
      pcVar4 = (char *)(lVar3 + -1);
      iVar5 = (int)pcVar4 - (int)uVar2;
      for (; (iVar5 = iVar5 + -1, iVar5 != 0 && (*pcVar4 != '(')); pcVar4 = pcVar4 + -1) {
        if (9 < (byte)(*pcVar4 - 0x30U)) goto LAB_1e5dd022139;
      }
      if (pcVar4 != (char *)0x0) {
        FUN_1e5dd014aa0(pcVar4 + 1,0,10,&local_res8);
      }
    }
  }
LAB_1e5dd022139:
  lVar3 = *(longlong *)(param_1 + 0x108);
  if ((lVar3 < local_res8) && (0 < lVar3)) {
    *(longlong *)(param_1 + 0x100) = lVar3;
    local_res8 = lVar3;
LAB_1e5dd022160:
    FUN_1e5dcfe9190(param_1,"Maxdownload = %lld");
    if (param_3 == '\x1f') goto LAB_1e5dd022189;
  }
  else {
    if ((param_3 == '\x1f') || (*(char *)(param_1 + 0x1364) == '\0')) goto LAB_1e5dd022160;
    local_res8 = -1;
    FUN_1e5dcfe9190(param_1,"Maxdownload = %lld");
  }
  FUN_1e5dcfe9190(param_1,"Getting file with size: %lld",local_res8);
LAB_1e5dd022189:
  *(longlong *)(lVar1 + 0x778) = local_res8;
  *(char *)(lVar1 + 0x7a7) = param_3;
  if (*(char *)(param_1 + 0xa49) != '\0') {
    uVar2 = FUN_1e5dd0025d0(param_1,1,0,local_res10);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (local_res10[0] == (char)uVar2) {
      FUN_1e5dcfe9190(param_1,"Data conn was not available immediately");
      FUN_1e5dd0211d0(param_1,0);
      *(undefined1 *)(lVar1 + 0x7af) = 1;
      uVar2 = FUN_1e5dd0212f0(param_1);
      return uVar2;
    }
    *(undefined1 *)(lVar1 + 0x7af) = 0;
  }
  uVar2 = FUN_1e5dd0210d0(param_1);
  return uVar2;
}

