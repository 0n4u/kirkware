/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfff020
 * RVA: 0x3FF020
 * Ghidra symbol: FUN_1e5dcfff020
 * Signature: undefined FUN_1e5dcfff020(void)
 */

int FUN_1e5dcfff020(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong local_res8;
  ulonglong local_res10;
  longlong local_res18;
  
  cVar2 = FUN_1e5dcfe8a00(param_1 + 0x168,&local_res18,&local_res10);
  if (cVar2 == '\0') {
    return 0;
  }
  do {
    lVar1 = local_res18;
    lVar7 = *(longlong *)(param_1 + 800);
    uVar8 = local_res10;
    if (*(ulonglong *)(param_1 + 0x1a8) < local_res10) {
      uVar8 = *(ulonglong *)(param_1 + 0x1a8);
    }
    local_res8 = 0;
    cVar2 = '\0';
    uVar6 = local_res10;
    if ((lVar7 != 0) && (lVar7 < (longlong)(local_res10 - uVar8))) {
      uVar6 = lVar7 + uVar8;
    }
    if ((*(char *)(param_1 + 0x1de) != '\0') &&
       ((cVar3 = FUN_1e5dcfe8980(param_1 + 0x168), cVar3 != '\0' ||
        (uVar5 = FUN_1e5dcfe89d0(param_1 + 0x168), uVar5 == uVar6)))) {
      cVar2 = '\x01';
    }
    iVar4 = FUN_1e5dd033640(param_1,lVar1,uVar6,cVar2,&local_res8);
    if (iVar4 == 0) {
      if ((cVar2 != '\0') && (uVar6 == local_res8)) {
        *(undefined1 *)(param_1 + 0x1df) = 1;
      }
      if (local_res8 == 0) goto LAB_1e5dcfff17d;
      if (uVar8 != 0) {
        uVar6 = local_res8;
        if (uVar8 < local_res8) {
          uVar6 = uVar8;
        }
        FUN_1e5dcfe8fc0(param_1,2,lVar1,uVar6);
      }
      if (local_res8 <= uVar8) goto LAB_1e5dcfff17d;
      lVar7 = local_res8 - uVar8;
      FUN_1e5dcfe8fc0(param_1,4,uVar8 + lVar1,lVar7);
      *(longlong *)(param_1 + 0x118) = *(longlong *)(param_1 + 0x118) + lVar7;
      FUN_1e5dd0070e0(param_1,*(undefined8 *)(param_1 + 0x118));
    }
    else {
LAB_1e5dcfff17d:
      if (iVar4 != 0) {
        return iVar4;
      }
    }
    FUN_1e5dcfe8c90(param_1 + 0x168,local_res8);
    if (uVar8 != 0) {
      uVar6 = local_res8;
      if (uVar8 < local_res8) {
        uVar6 = uVar8;
      }
      *(longlong *)(param_1 + 0x1a8) = *(longlong *)(param_1 + 0x1a8) - uVar6;
    }
    if (local_res8 < local_res10) {
      return iVar4;
    }
    cVar2 = FUN_1e5dcfe8a00(param_1 + 0x168,&local_res18,&local_res10);
    if (cVar2 == '\0') {
      return iVar4;
    }
  } while( true );
}

