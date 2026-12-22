/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf33290
 * RVA: 0x333290
 * Ghidra symbol: FUN_1e5dcf33290
 * Signature: undefined FUN_1e5dcf33290(void)
 */

void FUN_1e5dcf33290(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong local_18;
  longlong local_10;
  
  if (param_1 != 0) {
    (*DAT_1e5dd40aa48)();
    plVar5 = DAT_1e5dd76bab8;
    local_18 = (longlong)*(int *)(param_1 + 0x10);
    local_10 = (longlong)*(int *)(param_1 + 0x1c);
    if (DAT_1e5dd76bab8 == DAT_1e5dd76bac0) {
      FUN_1e5dcf3dc90(local_10,DAT_1e5dd76bab8,&local_18);
    }
    else {
      *DAT_1e5dd76bab8 = local_18;
      plVar5[1] = local_10;
      DAT_1e5dd76bab8 = DAT_1e5dd76bab8 + 2;
    }
    plVar4 = DAT_1e5dd76bab0;
    plVar3 = DAT_1e5dd76bab8;
    plVar5 = DAT_1e5dd76bab0;
    if (DAT_1e5dd76bab0 != DAT_1e5dd76bab8) {
      do {
        plVar5 = plVar5 + 2;
        lVar2 = (longlong)*(int *)(param_1 + 0x10) - *plVar4;
        lVar1 = -lVar2;
        if (lVar1 < 0) {
          lVar1 = lVar2;
        }
        if (0x80 < lVar1) {
          FUN_1e5dd16b4d0(plVar4,plVar5,(longlong)plVar3 - (longlong)plVar5);
          plVar3 = DAT_1e5dd76bab8 + -2;
          DAT_1e5dd76bab8 = plVar3;
        }
        plVar4 = plVar4 + 2;
      } while (plVar4 != plVar3);
    }
    return;
  }
  if (DAT_1e5dd76bab0 != DAT_1e5dd76bab8) {
    DAT_1e5dd76bab8 = DAT_1e5dd76bab0;
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcf332ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1e5dd40aa48)();
  return;
}

