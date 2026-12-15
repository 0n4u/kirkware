/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0029d0
 * RVA: 0x4029D0
 * Ghidra symbol: FUN_1e5dd0029d0
 * Signature: undefined FUN_1e5dd0029d0(void)
 */

ulonglong FUN_1e5dd0029d0(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar6 = 0;
  plVar4 = (longlong *)(*(longlong *)(param_1 + 0x18) + 0x268);
  uVar5 = uVar6;
  do {
    plVar3 = (longlong *)*plVar4;
    uVar2 = uVar6;
    if (plVar3 != (longlong *)0x0) {
      do {
        if (*(code **)(*plVar3 + 0x58) != FUN_1e5dcc15a70) {
          uVar1 = (**(code **)(*plVar3 + 0x58))(plVar3,param_1,4,0,0);
          uVar2 = (ulonglong)uVar1;
          if (uVar1 != 0) break;
        }
        plVar3 = (longlong *)plVar3[1];
      } while (plVar3 != (longlong *)0x0);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
    uVar5 = uVar5 + 1;
    plVar4 = plVar4 + 1;
    if (1 < uVar5) {
      return uVar2;
    }
  } while( true );
}

