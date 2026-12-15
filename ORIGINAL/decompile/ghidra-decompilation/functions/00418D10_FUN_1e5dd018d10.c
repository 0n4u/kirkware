/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd018d10
 * RVA: 0x418D10
 * Ghidra symbol: FUN_1e5dd018d10
 * Signature: undefined FUN_1e5dd018d10(void)
 */

undefined8 FUN_1e5dd018d10(longlong param_1,ulonglong param_2,int param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x144) = 0x200;
  uVar2 = param_2;
  while( true ) {
    if ((longlong)param_3 + param_2 <= uVar2) {
      return 0;
    }
    uVar6 = ((longlong)param_3 - uVar2) + param_2;
    lVar4 = FUN_1e5dd16bb50(uVar2,0,uVar6);
    uVar7 = uVar6;
    if (lVar4 != 0) {
      uVar7 = lVar4 - uVar2;
    }
    uVar7 = uVar7 + 1;
    if (uVar6 <= uVar7) break;
    lVar5 = FUN_1e5dd16bb50(uVar7 + uVar2,0,uVar6 - uVar7);
    lVar4 = uVar6 - uVar7;
    if (lVar5 != 0) {
      lVar4 = lVar5 - (uVar7 + uVar2);
    }
    uVar7 = lVar4 + 1 + uVar7;
    if (uVar6 < uVar7) break;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(char *)(uVar2 + lVar4) != '\0');
    lVar4 = uVar2 + 1 + lVar4;
    uVar7 = uVar2 + uVar7;
    if (uVar7 == 0) break;
    FUN_1e5dcfe9190(lVar1,"got option=(%s) value=(%s)",uVar2,lVar4);
    iVar3 = FUN_1e5dcfe8420(uVar2,"blksize",7);
    if (iVar3 == 0) {
      iVar3 = FUN_1e5dcfe8420(uVar2,"tsize",5);
      uVar2 = uVar7;
      if (iVar3 != 0) {
        iVar3 = FUN_1e5dd0c6a98(lVar4,0,10);
        FUN_1e5dcfe9190(lVar1,"%s (%ld)","tsize parsed from OACK",iVar3);
        if (*(char *)(lVar1 + 0x1369) == '\0') {
          if (iVar3 == 0) {
            FUN_1e5dcfe90a0(lVar1,"invalid tsize -:%s:- value in OACK packet",lVar4);
            return 0x47;
          }
          FUN_1e5dd0070b0(lVar1,(longlong)iVar3);
        }
      }
    }
    else {
      iVar3 = FUN_1e5dd0c6a98(lVar4,0,10);
      if (iVar3 == 0) {
        FUN_1e5dcfe90a0(lVar1,"invalid blocksize value in OACK packet");
        return 0x47;
      }
      if (0xffb8 < iVar3) {
        FUN_1e5dcfe90a0(lVar1,"%s (%d)","blksize is larger than max supported",0xffb8);
        return 0x47;
      }
      if (iVar3 < 8) {
        FUN_1e5dcfe90a0(lVar1,"%s (%d)","blksize is smaller than min supported",8);
        return 0x47;
      }
      if (*(int *)(param_1 + 0x148) < iVar3) {
        FUN_1e5dcfe90a0(lVar1,"%s (%ld)","server requested blksize larger than allocated",iVar3);
        return 0x47;
      }
      *(int *)(param_1 + 0x144) = iVar3;
      FUN_1e5dcfe9190(lVar1,"%s (%d) %s (%d)","blksize parsed from OACK",iVar3,"requested",
                      *(int *)(param_1 + 0x148));
      uVar2 = uVar7;
    }
  }
  FUN_1e5dcfe90a0(lVar1,"Malformed ACK packet, rejecting");
  return 0x47;
}

