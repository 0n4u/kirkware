/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf824b0
 * RVA: 0x3824B0
 * Ghidra symbol: FUN_1e5dcf824b0
 * Signature: undefined FUN_1e5dcf824b0(void)
 */

void FUN_1e5dcf824b0(longlong *param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  
  if (param_1 != (longlong *)0x0) {
    plVar2 = param_1 + 4;
    lVar3 = 0x57;
    uVar1 = *(undefined8 *)(*param_1 + 0x98);
    do {
      if (*plVar2 != 0) {
        if (*(code **)((&PTR_DAT_1e5dd1947a0)
                       [*(int *)(*(longlong *)
                                  (((longlong)&UNK_1e5dd195b20 - (longlong)param_1) +
                                  (longlong)plVar2) + 4)] + 0x20) != (code *)0x0) {
          (**(code **)((&PTR_DAT_1e5dd1947a0)
                       [*(int *)(*(longlong *)
                                  (((longlong)&UNK_1e5dd195b20 - (longlong)param_1) +
                                  (longlong)plVar2) + 4)] + 0x20))();
        }
        FUN_1e5dcf7cd10(uVar1,*plVar2);
        *plVar2 = 0;
      }
      plVar2 = plVar2 + 1;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    FUN_1e5dcf7cd10(uVar1,param_1);
  }
  return;
}

