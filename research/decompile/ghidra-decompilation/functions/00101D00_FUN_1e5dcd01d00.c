/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd01d00
 * RVA: 0x101D00
 * Ghidra symbol: FUN_1e5dcd01d00
 * Signature: undefined FUN_1e5dcd01d00(void)
 */

undefined8 FUN_1e5dcd01d00(longlong param_1,byte *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar1 = *(longlong **)(param_1 + 8);
  plVar4 = (longlong *)
           (((((((((((ulonglong)*param_2 ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                   (ulonglong)param_2[1]) * 0x100000001b3 ^ (ulonglong)param_2[2]) * 0x100000001b3 ^
                 (ulonglong)param_2[3]) * 0x100000001b3 ^ (ulonglong)param_2[4]) * 0x100000001b3 ^
               (ulonglong)param_2[5]) * 0x100000001b3 ^ (ulonglong)param_2[6]) * 0x100000001b3 ^
             (ulonglong)param_2[7]) * 0x100000001b3 & *(ulonglong *)(param_1 + 0x30)) * 0x10 +
           *(longlong *)(param_1 + 0x18));
  plVar2 = (longlong *)plVar4[1];
  if (plVar2 == plVar1) {
LAB_1e5dcd01db1:
    plVar5 = (longlong *)0x0;
  }
  else {
    lVar3 = plVar2[2];
    plVar5 = plVar2;
    while (*(longlong *)param_2 != lVar3) {
      if (plVar5 == (longlong *)*plVar4) goto LAB_1e5dcd01db1;
      plVar5 = (longlong *)plVar5[1];
      lVar3 = plVar5[2];
    }
  }
  if (plVar5 != (longlong *)0x0) {
    if (plVar2 == plVar5) {
      if ((longlong *)*plVar4 == plVar5) {
        *plVar4 = (longlong)plVar1;
        plVar4[1] = (longlong)plVar1;
      }
      else {
        plVar4[1] = plVar5[1];
      }
    }
    else if ((longlong *)*plVar4 == plVar5) {
      *plVar4 = *plVar5;
    }
    lVar3 = *plVar5;
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
    *(longlong *)plVar5[1] = lVar3;
    *(longlong *)(lVar3 + 8) = plVar5[1];
    FUN_1e5dcc0e9c0(plVar5 + 6);
    FUN_1e5dcc60900(plVar5 + 4);
    thunk_FUN_1e5dcd2e250(plVar5,0x58);
    return 1;
  }
  return 0;
}

