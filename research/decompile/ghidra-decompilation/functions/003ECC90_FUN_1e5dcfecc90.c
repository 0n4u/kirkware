/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfecc90
 * RVA: 0x3ECC90
 * Ghidra symbol: FUN_1e5dcfecc90
 * Signature: undefined FUN_1e5dcfecc90(void)
 */

undefined8 FUN_1e5dcfecc90(longlong param_1,int param_2,undefined4 param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (*(longlong *)(param_1 + 0x18) == 0) {
    return 0;
  }
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x268 + (longlong)param_2 * 8);
  while( true ) {
    if (plVar1 == (longlong *)0x0) {
      return 0;
    }
    if (((undefined **)*plVar1 == &PTR_DAT_1e5dd2f6f50) ||
       ((undefined **)*plVar1 == &PTR_s_SSL_PROXY_1e5dd2f6fd0)) break;
    plVar1 = (longlong *)plVar1[1];
  }
  plVar2 = (longlong *)plVar1[2];
  lVar3 = plVar2[9];
  plVar2[9] = param_1;
  uVar4 = (**(code **)(*plVar2 + 0x70))(plVar1[2],param_3);
  *(longlong *)(plVar1[2] + 0x48) = lVar3;
  return uVar4;
}

