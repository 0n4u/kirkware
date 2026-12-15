/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002bb0
 * RVA: 0x402BB0
 * Ghidra symbol: FUN_1e5dd002bb0
 * Signature: undefined FUN_1e5dd002bb0(void)
 */

undefined8 FUN_1e5dd002bb0(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 local_res8 [4];
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (lVar1 == 0) {
    return 0xffffffffffffffff;
  }
  plVar2 = *(longlong **)(lVar1 + 0x268 + (longlong)param_2 * 8);
  if ((plVar2 != (longlong *)0x0) && (*(char *)((longlong)plVar2 + 0x24) == '\0')) {
    iVar3 = (**(code **)(*plVar2 + 0x70))(plVar2,param_1,3,0,local_res8);
    uVar4 = 0xffffffffffffffff;
    if (iVar3 == 0) {
      uVar4 = local_res8[0];
    }
    return uVar4;
  }
  return *(undefined8 *)(lVar1 + 0x238 + (longlong)param_2 * 8);
}

