/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0212f0
 * RVA: 0x4212F0
 * Ghidra symbol: FUN_1e5dd0212f0
 * Signature: undefined FUN_1e5dd0212f0(void)
 */

undefined8 FUN_1e5dd0212f0(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  char *pcVar6;
  undefined8 uVar7;
  int local_res8 [2];
  undefined1 local_res10 [8];
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  uVar7 = *(undefined8 *)(lVar1 + 0x238);
  lVar5 = FUN_1e5dcc0eaa0(lVar1 + 0x6f8);
  if (lVar5 != 0) {
    pcVar6 = (char *)FUN_1e5dcc0eab0(lVar1 + 0x6f8);
    if ('3' < *pcVar6) {
      FUN_1e5dcfe9190(param_1,"There is negative response in cache while serv connect");
      FUN_1e5dd020e40(param_1,local_res10,local_res8);
      return 10;
    }
  }
  if (*(longlong *)(lVar1 + 0x718) == 0) {
    uVar2 = FUN_1e5dd015da0(uVar7,0xffffffffffffffff,0xffffffffffffffff,0);
    if (uVar2 == 0xffffffff) {
      FUN_1e5dcfe90a0(param_1,"Error while waiting for server connect");
      return 10;
    }
    if ((uVar2 & 1) == 0) {
      return 0;
    }
  }
  FUN_1e5dcfe9190(param_1,"Ctrl conn has data while waiting for data conn");
  if (3 < *(ulonglong *)(lVar1 + 0x718)) {
    lVar5 = FUN_1e5dcc0eab0(lVar1 + 0x6f8);
    pcVar6 = (char *)(lVar5 + *(longlong *)(lVar1 + 0x720));
    if (((((byte)(*pcVar6 - 0x30U) < 10) && ((byte)(pcVar6[1] - 0x30U) < 10)) &&
        ((byte)(pcVar6[2] - 0x30U) < 10)) && (pcVar6[3] == ' ')) {
      uVar3 = FUN_1e5dd0c6a98(pcVar6,0,10);
      iVar4 = FUN_1e5dcfe84b0(uVar3);
      if (iVar4 == 0xe2) {
        FUN_1e5dcfe9190(param_1,"Got 226 before data activity");
        return 0;
      }
    }
  }
  FUN_1e5dd020e40(param_1,local_res10,local_res8);
  FUN_1e5dcfe9190(param_1,"FTP code: %03d",local_res8[0]);
  uVar7 = 8;
  if (3 < local_res8[0] / 100) {
    uVar7 = 10;
  }
  return uVar7;
}

