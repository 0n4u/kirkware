/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd49a50
 * RVA: 0x149A50
 * Ghidra symbol: FUN_1e5dcd49a50
 * Signature: undefined FUN_1e5dcd49a50(void)
 */

undefined8 FUN_1e5dcd49a50(longlong param_1,undefined8 *param_2)

{
  byte *pbVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined1 local_18 [16];
  
  puVar7 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar7 = (undefined8 *)*param_2;
  }
  uVar6 = 0;
  uVar5 = 0xcbf29ce484222325;
  if (param_2[2] != 0) {
    do {
      pbVar1 = (byte *)((longlong)puVar7 + uVar6);
      uVar6 = uVar6 + 1;
      uVar5 = (uVar5 ^ *pbVar1) * 0x100000001b3;
    } while (uVar6 < (ulonglong)param_2[2]);
  }
  lVar3 = FUN_1e5dcc10f60(param_1,local_18,param_2,uVar5);
  plVar2 = *(longlong **)(lVar3 + 8);
  if (plVar2 == (longlong *)0x0) {
    return 0;
  }
  plVar4 = (longlong *)
           ((*(ulonglong *)(param_1 + 0x30) & uVar5) * 0x10 + *(longlong *)(param_1 + 0x18));
  if ((longlong *)plVar4[1] == plVar2) {
    if ((longlong *)*plVar4 == plVar2) {
      lVar3 = *(longlong *)(param_1 + 8);
      *plVar4 = lVar3;
      plVar4[1] = lVar3;
    }
    else {
      plVar4[1] = plVar2[1];
    }
  }
  else if ((longlong *)*plVar4 == plVar2) {
    *plVar4 = *plVar2;
  }
  lVar3 = *plVar2;
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
  *(longlong *)plVar2[1] = lVar3;
  *(longlong *)(lVar3 + 8) = plVar2[1];
  FUN_1e5dcd3d1e0(plVar2 + 6);
  FUN_1e5dcc10ce0(plVar2 + 2);
  thunk_FUN_1e5dcd2e250(plVar2,0xd0);
  return 1;
}

