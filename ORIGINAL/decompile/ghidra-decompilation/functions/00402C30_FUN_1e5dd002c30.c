/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002c30
 * RVA: 0x402C30
 * Ghidra symbol: FUN_1e5dd002c30
 * Signature: undefined FUN_1e5dd002c30(void)
 */

uint FUN_1e5dd002c30(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  uint uVar3;
  uint uVar4;
  uint local_res8 [2];
  
  uVar4 = 0;
  iVar1 = 0x30;
  if ((*(longlong *)(param_1 + 0x18) != 0) &&
     (plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x268), plVar2 != (longlong *)0x0)) {
    while( true ) {
      uVar3 = *(uint *)(*plVar2 + 8);
      if ((uVar3 & 0x10) != 0) break;
      if (((uVar3 & 3) != 0) || (plVar2 = (longlong *)plVar2[1], plVar2 == (longlong *)0x0))
      goto LAB_1e5dd002cb0;
    }
    local_res8[0] = 0;
    iVar1 = (**(code **)(*plVar2 + 0x70))(plVar2,param_1,9,local_res8,0);
    if ((iVar1 == 0) && (0xff < local_res8[0])) {
      iVar1 = 2;
    }
    else {
      uVar4 = local_res8[0] & 0xff;
    }
  }
LAB_1e5dd002cb0:
  uVar3 = 0;
  if (iVar1 == 0) {
    uVar3 = uVar4;
  }
  return uVar3;
}

