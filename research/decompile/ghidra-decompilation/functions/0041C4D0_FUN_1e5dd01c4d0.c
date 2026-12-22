/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01c4d0
 * RVA: 0x41C4D0
 * Ghidra symbol: FUN_1e5dd01c4d0
 * Signature: undefined FUN_1e5dd01c4d0(void)
 */

undefined4 FUN_1e5dd01c4d0(longlong param_1,int param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  char *pcVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined1 local_38 [32];
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  lVar3 = *(longlong *)(param_1 + 0x1c8);
  uVar9 = 0;
  lVar6 = FUN_1e5dcc0eab0(lVar2 + 0x6f8);
  if (param_2 == 0x2a) {
    iVar4 = FUN_1e5dcfe8420(lVar6 + 2,"OK [UIDVALIDITY ",0x10);
    if (iVar4 == 0) {
      return 0;
    }
    pcVar7 = (char *)(lVar6 + 0x14);
    do {
      if ((pcVar7[-2] == '\0') || (9 < (byte)(pcVar7[-2] - 0x30U))) {
LAB_1e5dd01c5b2:
        if (uVar9 == 0) {
          return 0;
        }
        break;
      }
      cVar1 = pcVar7[-1];
      if ((cVar1 == '\0') || ((cVar1 < '0' || ('9' < cVar1)))) {
        uVar9 = uVar9 + 1;
        goto LAB_1e5dd01c5b2;
      }
      cVar1 = *pcVar7;
      if (((cVar1 == '\0') || (cVar1 < '0')) || ('9' < cVar1)) {
        uVar9 = uVar9 + 2;
        goto LAB_1e5dd01c5b2;
      }
      cVar1 = pcVar7[1];
      if (((cVar1 == '\0') || (cVar1 < '0')) || ('9' < cVar1)) {
        uVar9 = uVar9 + 3;
        goto LAB_1e5dd01c5b2;
      }
      cVar1 = pcVar7[2];
      if (((cVar1 == '\0') || (cVar1 < '0')) || ('9' < cVar1)) {
        uVar9 = uVar9 + 4;
        goto LAB_1e5dd01c5b2;
      }
      uVar9 = uVar9 + 5;
      pcVar7 = pcVar7 + 5;
    } while (uVar9 < 0x14);
    if (*(char *)(uVar9 + 0x12 + lVar6) != ']') {
      return 0;
    }
    FUN_1e5dcfe85a0(local_38,0x14);
    iVar4 = thunk_FUN_1e5dcfe86d0(local_38,lVar6 + 0x12,uVar9);
    if (iVar4 == 0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar2 + 0x788));
      *(undefined8 *)(lVar2 + 0x788) = 0;
      uVar8 = FUN_1e5dcc0eab0(local_38);
      *(undefined8 *)(lVar2 + 0x788) = uVar8;
      return 0;
    }
  }
  else {
    if (param_2 != 1) {
      FUN_1e5dcfe90a0(param_1,"Select failed");
      return 0x43;
    }
    if (((*(longlong *)(lVar3 + 0x10) != 0) && (*(longlong *)(lVar2 + 0x788) != 0)) &&
       (iVar4 = FUN_1e5dcfe83b0(), iVar4 == 0)) {
      FUN_1e5dcfe90a0(param_1,"Mailbox UIDVALIDITY has changed");
      return 0x4e;
    }
    lVar6 = (*(code *)PTR_FUN_1e5dd2f6db0)(*(undefined8 *)(lVar3 + 8));
    *(longlong *)(lVar2 + 0x780) = lVar6;
    if (lVar6 != 0) {
      if (*(longlong *)(lVar3 + 0x40) != 0) {
        uVar5 = FUN_1e5dd01bc50();
        return uVar5;
      }
      if (*(longlong *)(lVar3 + 0x38) != 0) {
        uVar5 = FUN_1e5dd01be80();
        return uVar5;
      }
      uVar5 = FUN_1e5dd01bb70(param_1);
      return uVar5;
    }
  }
  return 0x1b;
}

