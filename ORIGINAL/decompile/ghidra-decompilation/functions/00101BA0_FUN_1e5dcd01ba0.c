/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd01ba0
 * RVA: 0x101BA0
 * Ghidra symbol: FUN_1e5dcd01ba0
 * Signature: undefined FUN_1e5dcd01ba0(void)
 */

undefined8 FUN_1e5dcd01ba0(longlong param_1,byte *param_2)

{
  short sVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar2 = *(longlong **)(param_1 + 8);
  plVar5 = (longlong *)
           (((((ulonglong)*param_2 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_2[1]) *
             0x100000001b3 & *(ulonglong *)(param_1 + 0x30)) * 0x10 + *(longlong *)(param_1 + 0x18))
  ;
  plVar4 = (longlong *)plVar5[1];
  if (plVar4 == plVar2) {
LAB_1e5dcd01c11:
    plVar4 = (longlong *)0x0;
  }
  else {
    sVar1 = (short)plVar4[2];
    while (*(short *)param_2 != sVar1) {
      if (plVar4 == (longlong *)*plVar5) goto LAB_1e5dcd01c11;
      plVar4 = (longlong *)plVar4[1];
      sVar1 = (short)plVar4[2];
    }
  }
  if (plVar4 != (longlong *)0x0) {
    if ((longlong *)plVar5[1] == plVar4) {
      if ((longlong *)*plVar5 == plVar4) {
        *plVar5 = (longlong)plVar2;
        plVar5[1] = (longlong)plVar2;
      }
      else {
        plVar5[1] = plVar4[1];
      }
    }
    else if ((longlong *)*plVar5 == plVar4) {
      *plVar5 = *plVar4;
    }
    lVar3 = *plVar4;
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
    *(longlong *)plVar4[1] = lVar3;
    *(longlong *)(lVar3 + 8) = plVar4[1];
    thunk_FUN_1e5dcd2e250(plVar4,0x20);
    return 1;
  }
  return 0;
}

