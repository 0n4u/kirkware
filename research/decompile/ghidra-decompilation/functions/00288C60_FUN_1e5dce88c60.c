/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce88c60
 * RVA: 0x288C60
 * Ghidra symbol: FUN_1e5dce88c60
 * Signature: undefined FUN_1e5dce88c60(void)
 */

void FUN_1e5dce88c60(longlong *param_1)

{
  char *pcVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  char *pcVar6;
  longlong lVar7;
  char *pcVar8;
  char *pcVar9;
  
  pcVar8 = DAT_1e5dd76b840;
  lVar7 = DAT_1e5dd769dc8;
  lVar4 = *param_1;
  pcVar9 = DAT_1e5dd76b848;
  if (DAT_1e5dd76b840 != DAT_1e5dd76b848) {
    pcVar6 = DAT_1e5dd76b840 + 0x10;
    do {
      if ((*(longlong *)(pcVar6 + -8) == lVar4) && (*pcVar6 == '\0')) goto LAB_1e5dce88d58;
      pcVar1 = pcVar6 + 8;
      pcVar6 = pcVar6 + 0x18;
    } while (pcVar1 != DAT_1e5dd76b848);
  }
  for (uVar5 = DAT_1e5dd769dd8; uVar5 != DAT_1e5dd769de0 + DAT_1e5dd769dd8; uVar5 = uVar5 + 1) {
    plVar2 = *(longlong **)(DAT_1e5dd769dc8 + (DAT_1e5dd769dd0 - 1U & uVar5) * 8);
    if ((*plVar2 == lVar4) && ((char)plVar2[1] == '\0')) goto LAB_1e5dce88d58;
  }
  lVar3 = FUN_1e5dcee4180(&DAT_1e5dd769df0,param_1);
  if (lVar3 == 0) {
    if ((ulonglong)(((longlong)pcVar9 - (longlong)pcVar8 >> 3) * -0x5555555555555555) < 6) {
      FUN_1e5dce883e0(lVar4,0);
      lVar7 = DAT_1e5dd769dc8;
      pcVar8 = DAT_1e5dd76b840;
      pcVar9 = DAT_1e5dd76b848;
    }
    else {
      FUN_1e5dcee4370();
      lVar7 = DAT_1e5dd769dc8;
      pcVar8 = DAT_1e5dd76b840;
      pcVar9 = DAT_1e5dd76b848;
    }
  }
LAB_1e5dce88d58:
  if (pcVar8 != pcVar9) {
    pcVar6 = pcVar8 + 0x10;
    do {
      if ((*(longlong *)(pcVar6 + -8) == *param_1) && (*pcVar6 == '\x01')) {
        return;
      }
      pcVar1 = pcVar6 + 8;
      pcVar6 = pcVar6 + 0x18;
    } while (pcVar1 != pcVar9);
  }
  uVar5 = DAT_1e5dd769dd8;
  while( true ) {
    if (uVar5 == DAT_1e5dd769de0 + DAT_1e5dd769dd8) {
      lVar4 = FUN_1e5dcee4180(&DAT_1e5dd769d60,param_1);
      if (lVar4 == 0) {
        if ((ulonglong)(((longlong)pcVar9 - (longlong)pcVar8 >> 3) * -0x5555555555555555) < 6) {
          FUN_1e5dce883e0(*param_1,1);
        }
        else {
          FUN_1e5dcee4370();
        }
      }
      return;
    }
    plVar2 = *(longlong **)(lVar7 + (DAT_1e5dd769dd0 - 1U & uVar5) * 8);
    if ((*plVar2 == *param_1) && ((char)plVar2[1] == '\x01')) break;
    uVar5 = uVar5 + 1;
  }
  return;
}

