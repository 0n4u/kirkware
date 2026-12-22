/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfeb8b0
 * RVA: 0x3EB8B0
 * Ghidra symbol: FUN_1e5dcfeb8b0
 * Signature: undefined FUN_1e5dcfeb8b0(void)
 */

longlong FUN_1e5dcfeb8b0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                        undefined4 *param_5)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  
  plVar1 = *(longlong **)(param_1 + 0x10);
  lVar2 = plVar1[9];
  plVar1[9] = param_2;
  *param_5 = 0;
  lVar3 = (**(code **)(*plVar1 + 0xb0))();
  if (lVar3 == 0) {
    *param_5 = 0;
  }
  FUN_1e5dcfe91e0(param_2,param_1,"cf_recv(len=%zu) -> %zd, %d",param_4,lVar3,*param_5);
  *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x48) = lVar2;
  return lVar3;
}

