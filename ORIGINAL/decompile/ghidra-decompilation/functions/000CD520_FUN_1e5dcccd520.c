/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccd520
 * RVA: 0xCD520
 * Ghidra symbol: FUN_1e5dcccd520
 * Signature: undefined FUN_1e5dcccd520(void)
 */

longlong * FUN_1e5dcccd520(longlong param_1,longlong *param_2,longlong *param_3)

{
  byte *pbVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  
  plVar4 = param_3 + 2;
  if (0xf < (ulonglong)param_3[5]) {
    plVar4 = (longlong *)param_3[2];
  }
  uVar3 = 0;
  uVar5 = 0xcbf29ce484222325;
  if (param_3[4] != 0) {
    do {
      pbVar1 = (byte *)((longlong)plVar4 + uVar3);
      uVar3 = uVar3 + 1;
      uVar5 = (uVar5 ^ *pbVar1) * 0x100000001b3;
    } while (uVar3 < (ulonglong)param_3[4]);
  }
  plVar4 = (longlong *)
           ((*(ulonglong *)(param_1 + 0x30) & uVar5) * 0x10 + *(longlong *)(param_1 + 0x18));
  if ((longlong *)plVar4[1] == param_3) {
    if ((longlong *)*plVar4 == param_3) {
      lVar2 = *(longlong *)(param_1 + 8);
      *plVar4 = lVar2;
      plVar4[1] = lVar2;
    }
    else {
      plVar4[1] = param_3[1];
    }
  }
  else if ((longlong *)*plVar4 == param_3) {
    *plVar4 = *param_3;
  }
  lVar2 = *param_3;
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
  *(longlong *)param_3[1] = lVar2;
  *(longlong *)(lVar2 + 8) = param_3[1];
  FUN_1e5dcca6710(param_3 + 6);
  FUN_1e5dcc10ce0(param_3 + 2);
  thunk_FUN_1e5dcd2e250(param_3,0x1b0);
  *param_2 = lVar2;
  return param_2;
}

