/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0230b0
 * RVA: 0x4230B0
 * Ghidra symbol: FUN_1e5dd0230b0
 * Signature: undefined FUN_1e5dd0230b0(void)
 */

int FUN_1e5dd0230b0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined *puVar6;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  lVar2 = *(longlong *)(param_1 + 0x1c8);
  if (lVar1 == 0) {
    puVar6 = &DAT_1e5dd26f54c;
  }
  else {
    puVar6 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar1 + 0x7a6)];
  }
  FUN_1e5dcfe9350(param_1,"[%s] ftp_state_retr()",puVar6);
  if ((*(longlong *)(param_1 + 0x6d0) != 0) && (*(longlong *)(param_1 + 0x6d0) < param_2)) {
    FUN_1e5dcfe90a0(param_1,"Maximum file size exceeded");
    return 0x3f;
  }
  *(longlong *)(lVar2 + 0x18) = param_2;
  lVar3 = *(longlong *)(param_1 + 0x1128);
  if (lVar3 == 0) {
    iVar4 = FUN_1e5dd03e590(param_1,lVar1 + 0x698,"RETR %s",*(undefined8 *)(lVar1 + 0x750));
    if (iVar4 != 0) {
      return iVar4;
    }
    uVar5 = 0x20;
  }
  else {
    if (param_2 == -1) {
      FUN_1e5dcfe9190(param_1,"ftp server does not support SIZE");
    }
    else if (lVar3 < 0) {
      if (param_2 < -lVar3) {
LAB_1e5dd023182:
        FUN_1e5dcfe90a0(param_1,"Offset (%lld) was beyond file size (%lld)",lVar3,param_2);
        return 0x24;
      }
      *(longlong *)(lVar2 + 0x18) = -lVar3;
      *(longlong *)(param_1 + 0x1128) = param_2 + lVar3;
    }
    else {
      if (param_2 < lVar3) goto LAB_1e5dd023182;
      *(longlong *)(lVar2 + 0x18) = param_2 - lVar3;
    }
    if (*(longlong *)(lVar2 + 0x18) == 0) {
      FUN_1e5dd0337a0();
      FUN_1e5dcfe9190(param_1,"File already completely downloaded");
      *(undefined4 *)(lVar2 + 0x10) = 2;
      FUN_1e5dd0211d0(param_1,0);
      return 0;
    }
    FUN_1e5dcfe9190(param_1,"Instructs server to resume from offset %lld",
                    *(undefined8 *)(param_1 + 0x1128));
    iVar4 = FUN_1e5dd03e590(param_1,lVar1 + 0x698,"REST %lld",*(undefined8 *)(param_1 + 0x1128));
    if (iVar4 != 0) {
      return iVar4;
    }
    uVar5 = 0x1b;
  }
  FUN_1e5dd0211d0(param_1,uVar5);
  return 0;
}

