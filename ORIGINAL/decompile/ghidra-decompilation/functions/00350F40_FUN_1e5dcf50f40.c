/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf50f40
 * RVA: 0x350F40
 * Ghidra symbol: FUN_1e5dcf50f40
 * Signature: undefined FUN_1e5dcf50f40(void)
 */

undefined4 FUN_1e5dcf50f40(longlong param_1,int param_2)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  undefined4 uVar5;
  
  if (((param_1 == 0) || (plVar2 = *(longlong **)(param_1 + 0x30), plVar2 == (longlong *)0x0)) ||
     (lVar3 = *plVar2, lVar3 != param_1)) {
    return 0xfffffffe;
  }
  while( true ) {
    iVar1 = (int)plVar2[1];
    if (iVar1 == 1) {
      return 0xffffffff;
    }
    if (iVar1 != 2) break;
    if (param_2 == 0) {
      cVar4 = FUN_1e5dcf51b50(param_1);
      uVar5 = 0xfffffffe;
      if (cVar4 != '\0') {
        uVar5 = 1;
      }
      return uVar5;
    }
    if (param_2 == 1) {
      *(undefined4 *)(plVar2 + 2) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(plVar2 + 1) = 3;
    }
    else {
      if (param_2 != 2) {
        return 0xfffffffe;
      }
      *(undefined4 *)(plVar2 + 2) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(plVar2 + 1) = 4;
    }
  }
  if (iVar1 == 3) {
    if (param_2 != 1) {
      return 0xffffffff;
    }
    if ((int)plVar2[2] != *(int *)(lVar3 + 8)) {
      return 0xffffffff;
    }
    FUN_1e5dcf51b50(param_1);
    if ((((int)plVar2[2] == 0) &&
        ((0xff < *(uint *)((longlong)plVar2 + 0x5c) || ((int)plVar2[0xc] < 1)))) &&
       (*(int *)((longlong)plVar2 + 0x74) <= (int)plVar2[0xf])) {
      *(undefined4 *)(plVar2 + 1) = 2;
      return 1;
    }
    return 2;
  }
  if (iVar1 != 4) {
    return 0;
  }
  if (param_2 != 2) {
    return 0xffffffff;
  }
  if ((int)plVar2[2] != *(int *)(lVar3 + 8)) {
    return 0xffffffff;
  }
  cVar4 = FUN_1e5dcf51b50(param_1);
  if (cVar4 == '\0') {
    return 0xffffffff;
  }
  if ((((int)plVar2[2] == 0) &&
      ((0xff < *(uint *)((longlong)plVar2 + 0x5c) || ((int)plVar2[0xc] < 1)))) &&
     (*(int *)((longlong)plVar2 + 0x74) <= (int)plVar2[0xf])) {
    *(undefined4 *)(plVar2 + 1) = 1;
    return 4;
  }
  return 3;
}

