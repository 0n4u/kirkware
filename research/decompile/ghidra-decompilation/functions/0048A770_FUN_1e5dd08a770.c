/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08a770
 * RVA: 0x48A770
 * Ghidra symbol: FUN_1e5dd08a770
 * Signature: undefined FUN_1e5dd08a770(void)
 */

void FUN_1e5dd08a770(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  plVar1 = (longlong *)param_1[0x22];
  lVar8 = 0;
  plVar2 = (longlong *)param_1[0x21];
  lVar3 = param_1[0x23];
  if (plVar1 == (longlong *)0x0) {
    param_1[0x24] = 2;
  }
  else if ((*(longlong **)(param_1[0x20] + 0x10) == plVar2) && ((longlong *)plVar2[9] == plVar1)) {
    if ((longlong *)plVar2[8] == plVar1) {
      param_1[0x24] = 2;
      param_1[0x22] = 0;
    }
    else {
      param_1[0x24] = 1;
      param_1[0x22] = plVar1[2];
    }
  }
  else {
    param_1[0x24] = 0;
  }
  param_1[4] = (ulonglong)*(uint *)(plVar2 + 5);
  param_1[5] = plVar2[0xb];
  param_1[6] = plVar2[1];
  param_1[7] = *plVar2;
  plVar6 = (longlong *)lVar8;
  if ((int)plVar2[0xd] != -1) {
    plVar6 = plVar2 + 0xd;
  }
  *param_1 = (longlong)plVar6;
  param_1[10] = plVar2[0x14];
  lVar4 = plVar2[9];
  if (lVar4 == 0) {
    iVar5 = FUN_1e5dd091390(0);
    param_1[8] = ((ulonglong)(iVar5 + 1) + 7 & 0xfffffffffffffffc) + 0x18;
  }
  else {
    lVar8 = plVar2[0xc];
    iVar5 = FUN_1e5dd091390(plVar2[0xb]);
    param_1[8] = (lVar8 + 7 + (ulonglong)(iVar5 + 1) & 0xfffffffffffffffc) + 0x18 +
                 (*(longlong *)(lVar4 + 0x48 + *(longlong *)(lVar4 + 0x38) * 0x10) + 3U &
                 0xfffffffffffffffc);
    lVar8 = *(longlong *)(lVar4 + (*(longlong *)(lVar4 + 0x38) + 4) * 0x10);
  }
  param_1[9] = lVar8;
  if (plVar1 != (longlong *)0x0) {
    lVar8 = plVar1[5];
    param_1[0x12] = lVar8 + lVar3;
    param_1[0xf] = lVar8 + lVar3 + plVar2[6];
    if (lVar3 == 0) {
      uVar7 = plVar1[1];
      param_1[0x13] = uVar7;
      lVar8 = *plVar1;
    }
    else {
      uVar7 = plVar1[lVar3 * 2 + 7] + 3U & 0xfffffffffffffffc;
      param_1[0x13] = uVar7;
      lVar8 = plVar1[(lVar3 + 3) * 2];
    }
    param_1[0x14] = lVar8;
    param_1[0x15] = plVar1[(lVar3 + 4) * 2] - lVar8;
    lVar3 = plVar1[lVar3 * 2 + 9];
    param_1[0x13] = uVar7 + 0xc;
    param_1[0x16] = lVar3 - uVar7;
    param_1[0x10] = uVar7 + 0xc + param_1[6];
    param_1[0x17] = (lVar3 - uVar7) + 3 & 0xfffffffffffffffc;
    param_1[0x11] = param_1[7] + lVar8;
  }
  return;
}

