/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08a340
 * RVA: 0x48A340
 * Ghidra symbol: FUN_1e5dd08a340
 * Signature: undefined FUN_1e5dd08a340(void)
 */

undefined8 FUN_1e5dd08a340(uint *param_1)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  int local_res8 [2];
  
  if (1 < *param_1) {
    return 8;
  }
  iVar1 = 6;
  if (*(longlong *)(param_1 + 4) != -1) {
    iVar1 = FUN_1e5dd091390();
    if (iVar1 == 0) {
      return 0xb;
    }
    if (*(longlong *)(param_1 + 4) == 0) {
      return 0xb;
    }
    iVar1 = iVar1 + 6;
  }
  if (*(longlong *)(param_1 + 6) != -1) {
    iVar2 = FUN_1e5dd091390();
    if (iVar2 == 0) {
      return 0xb;
    }
    iVar1 = iVar1 + iVar2;
  }
  plVar3 = *(longlong **)(param_1 + 8);
  if ((plVar3 != (longlong *)0x0) && (*plVar3 != -1)) {
    lVar5 = 0;
    while (lVar5 != 0x40) {
      uVar4 = FUN_1e5dd091470(local_res8,lVar5 + (longlong)plVar3);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      plVar3 = *(longlong **)(param_1 + 8);
      lVar5 = lVar5 + 0x10;
      iVar1 = iVar1 + local_res8[0];
      if (*(longlong *)(lVar5 + (longlong)plVar3) == -1) {
        param_1[1] = iVar1 + 3U & 0xfffffffc;
        return 0;
      }
    }
  }
  return 0xb;
}

