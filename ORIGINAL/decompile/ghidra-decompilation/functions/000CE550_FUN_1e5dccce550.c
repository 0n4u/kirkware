/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccce550
 * RVA: 0xCE550
 * Ghidra symbol: FUN_1e5dccce550
 * Signature: undefined FUN_1e5dccce550(void)
 */

undefined8 FUN_1e5dccce550(longlong param_1,undefined8 *param_2)

{
  byte *pbVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined1 local_18 [16];
  
  puVar7 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar7 = (undefined8 *)*param_2;
  }
  uVar5 = 0;
  uVar4 = 0xcbf29ce484222325;
  if (param_2[2] != 0) {
    do {
      pbVar1 = (byte *)((longlong)puVar7 + uVar5);
      uVar5 = uVar5 + 1;
      uVar4 = (uVar4 ^ *pbVar1) * 0x100000001b3;
    } while (uVar5 < (ulonglong)param_2[2]);
  }
  lVar3 = FUN_1e5dcc10f60(param_1,local_18,param_2,uVar4);
  plVar2 = *(longlong **)(lVar3 + 8);
  if (plVar2 == (longlong *)0x0) {
    return 0;
  }
  plVar6 = (longlong *)
           ((*(ulonglong *)(param_1 + 0x30) & uVar4) * 0x10 + *(longlong *)(param_1 + 0x18));
  if ((longlong *)plVar6[1] == plVar2) {
    if ((longlong *)*plVar6 == plVar2) {
      lVar3 = *(longlong *)(param_1 + 8);
      *plVar6 = lVar3;
      plVar6[1] = lVar3;
    }
    else {
      plVar6[1] = plVar2[1];
    }
  }
  else if ((longlong *)*plVar6 == plVar2) {
    *plVar6 = *plVar2;
  }
  FUN_1e5dccd4560(param_1 + 8);
  return 1;
}

