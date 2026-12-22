/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf48e30
 * RVA: 0x348E30
 * Ghidra symbol: FUN_1e5dcf48e30
 * Signature: undefined FUN_1e5dcf48e30(void)
 */

short * FUN_1e5dcf48e30(longlong param_1,longlong param_2)

{
  char cVar1;
  short *psVar2;
  char ****ppppcVar3;
  short *psVar4;
  short *psVar5;
  char ****ppppcVar6;
  short *psVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  char ***local_38 [2];
  longlong local_28;
  ulonglong local_20;
  
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_60 = 0;
  lVar8 = -1;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(char *)(param_2 + lVar9) != '\0');
  FUN_1e5dcc0ca90(&local_78);
  psVar2 = (short *)FUN_1e5dcf48710(&local_78);
  if (((psVar2 == (short *)0x0) || (*psVar2 != 0x5a4d)) ||
     (*(int *)((longlong)*(int *)(psVar2 + 0x1e) + (longlong)psVar2) != 0x4550)) {
    psVar5 = (short *)0x0;
  }
  else {
    lVar9 = -1;
    do {
      lVar9 = lVar9 + 1;
    } while (*(char *)(param_1 + lVar9) != '\0');
    psVar7 = (short *)(((ulonglong)
                        *(uint *)((longlong)*(int *)(psVar2 + 0x1e) + 0x50 + (longlong)psVar2) -
                       lVar9) + (longlong)psVar2);
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    do {
      lVar8 = lVar8 + 1;
    } while (*(char *)(param_1 + lVar8) != '\0');
    FUN_1e5dcc0ca90(&local_58,param_1,lVar8);
    FUN_1e5dcf48930(local_38,&local_58);
    if (local_28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc20e30();
    }
    ppppcVar3 = local_38;
    if (0xf < local_20) {
      ppppcVar3 = (char ****)local_38[0];
    }
    for (; psVar5 = (short *)0x0, psVar2 < psVar7; psVar2 = (short *)((longlong)psVar2 + 1)) {
      if ((char)*psVar2 == *(char *)ppppcVar3) {
        ppppcVar6 = local_38;
        if (0xf < local_20) {
          ppppcVar6 = (char ****)local_38[0];
        }
        psVar4 = psVar2;
        while( true ) {
          cVar1 = *(char *)(((longlong)ppppcVar6 - (longlong)psVar2) + (longlong)psVar4);
          psVar5 = psVar2;
          if (cVar1 == '\0') goto LAB_1e5dcf48f71;
          if ((cVar1 != '?') && ((char)*psVar4 != cVar1)) break;
          psVar4 = (short *)((longlong)psVar4 + 1);
        }
      }
    }
LAB_1e5dcf48f71:
    if (0xf < local_20) {
      ppppcVar3 = (char ****)local_38[0];
      if ((0xfff < local_20 + 1) &&
         (ppppcVar3 = (char ****)local_38[0][-1],
         (char *)0x1f < (char *)((longlong)local_38[0] + (-8 - (longlong)ppppcVar3)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(ppppcVar3);
    }
  }
  return psVar5;
}

