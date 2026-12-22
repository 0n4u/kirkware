/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002a70
 * RVA: 0x402A70
 * Ghidra symbol: FUN_1e5dd002a70
 * Signature: undefined FUN_1e5dd002a70(void)
 */

ulonglong FUN_1e5dd002a70(longlong param_1,int param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  
  uVar2 = 0;
  plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x268 + (longlong)param_2 * 8);
  if (plVar3 == (longlong *)0x0) {
    return 0;
  }
  do {
    if (*(code **)(*plVar3 + 0x58) != FUN_1e5dcc15a70) {
      uVar1 = (**(code **)(*plVar3 + 0x58))(plVar3,param_1,0x102,0,0);
      uVar2 = uVar1 & 0xffffffff;
      if ((int)uVar1 != 0) {
        return uVar1;
      }
    }
    plVar3 = (longlong *)plVar3[1];
  } while (plVar3 != (longlong *)0x0);
  return uVar2;
}

