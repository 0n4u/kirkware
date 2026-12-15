/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd010c0
 * RVA: 0x1010C0
 * Ghidra symbol: FUN_1e5dcd010c0
 * Signature: undefined FUN_1e5dcd010c0(void)
 */

undefined8 FUN_1e5dcd010c0(longlong param_1,byte *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar1 = *(longlong **)(param_1 + 8);
  plVar3 = (longlong *)
           (((((((((((ulonglong)*param_2 ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                   (ulonglong)param_2[1]) * 0x100000001b3 ^ (ulonglong)param_2[2]) * 0x100000001b3 ^
                 (ulonglong)param_2[3]) * 0x100000001b3 ^ (ulonglong)param_2[4]) * 0x100000001b3 ^
               (ulonglong)param_2[5]) * 0x100000001b3 ^ (ulonglong)param_2[6]) * 0x100000001b3 ^
             (ulonglong)param_2[7]) * 0x100000001b3 & *(ulonglong *)(param_1 + 0x30)) * 0x10 +
           *(longlong *)(param_1 + 0x18));
  plVar4 = (longlong *)plVar3[1];
  if (plVar4 == plVar1) {
LAB_1e5dcd01171:
    plVar4 = (longlong *)0x0;
  }
  else {
    lVar2 = plVar4[2];
    while (*(longlong *)param_2 != lVar2) {
      if (plVar4 == (longlong *)*plVar3) goto LAB_1e5dcd01171;
      plVar4 = (longlong *)plVar4[1];
      lVar2 = plVar4[2];
    }
  }
  if (plVar4 != (longlong *)0x0) {
    if ((longlong *)plVar3[1] == plVar4) {
      if ((longlong *)*plVar3 == plVar4) {
        *plVar3 = (longlong)plVar1;
        plVar3[1] = (longlong)plVar1;
      }
      else {
        plVar3[1] = plVar4[1];
      }
    }
    else if ((longlong *)*plVar3 == plVar4) {
      *plVar3 = *plVar4;
    }
    lVar2 = *plVar4;
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
    *(longlong *)plVar4[1] = lVar2;
    *(longlong *)(lVar2 + 8) = plVar4[1];
    FUN_1e5dcd0eab0();
    return 1;
  }
  return 0;
}

