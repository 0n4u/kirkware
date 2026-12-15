/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08a990
 * RVA: 0x48A990
 * Ghidra symbol: FUN_1e5dd08a990
 * Signature: undefined FUN_1e5dd08a990(void)
 */

undefined4 FUN_1e5dd08a990(longlong param_1,undefined8 param_2,longlong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  
  if (((param_1 == 0) || (0x7ffffffffffffff7 < param_3 - 5U)) || (0x7fffffffffffffff < param_4)) {
    return 0xb;
  }
  lVar2 = *(longlong *)(param_1 + 0x10);
  plVar6 = *(longlong **)(lVar2 + 0x48);
  if (plVar6 == (longlong *)0x0) {
    uVar9 = 0;
    lVar8 = 0;
  }
  else {
    uVar9 = plVar6[plVar6[7] * 2 + 9] + 3U & 0xfffffffffffffffc;
    lVar8 = plVar6[(plVar6[7] + 4) * 2];
  }
  iVar3 = FUN_1e5dd091390(param_3);
  iVar4 = FUN_1e5dd091390(param_4);
  uVar7 = (ulonglong)(uint)(iVar3 + iVar4);
  if (((param_4 + lVar8 < 0x8000000000000000) &&
      (uVar1 = uVar9 + param_3, uVar1 < 0x7ffffffffffffffd)) &&
     ((lVar5 = FUN_1e5dd08a4a0(*(undefined8 *)(lVar2 + 8),uVar1,*(longlong *)(lVar2 + 0x58) + 1,
                               *(longlong *)(lVar2 + 0x60) + uVar7,*(undefined8 *)(lVar2 + 0xa0)),
      lVar5 != -1 &&
      (lVar5 = *(longlong *)(param_1 + 0x38),
      iVar3 = FUN_1e5dd091390(*(longlong *)(param_1 + 0x30) + 1),
      ((ulonglong)(iVar3 + 1) + 7 + uVar7 + lVar5 & 0xfffffffffffffffc) < 0x400000001)))) {
    if ((plVar6 == (longlong *)0x0) || ((ulonglong)plVar6[6] <= plVar6[7] + 1U)) {
      plVar6 = (longlong *)FUN_1e5dd087470((*(longlong *)(param_1 + 0x40) + 4) * 0x10,param_2);
      if (plVar6 == (longlong *)0x0) {
        return 5;
      }
      plVar6[7] = 0;
      plVar6[6] = *(longlong *)(param_1 + 0x40);
      *(undefined8 *)(param_1 + 0x40) = 0x200;
      *plVar6 = lVar8;
      plVar6[1] = uVar9;
      plVar6[5] = *(longlong *)(lVar2 + 0x58) + 1;
      FUN_1e5dd08a630(lVar2 + 0x38,plVar6);
    }
    else {
      plVar6[7] = plVar6[7] + 1U;
    }
    plVar6[(plVar6[7] + 4) * 2] = param_4 + lVar8;
    plVar6[plVar6[7] * 2 + 9] = uVar1;
    *(longlong *)(lVar2 + 0x58) = *(longlong *)(lVar2 + 0x58) + 1;
    *(longlong *)(lVar2 + 0x60) = *(longlong *)(lVar2 + 0x60) + uVar7;
    *(longlong *)(param_1 + 0x28) =
         *(longlong *)(param_1 + 0x28) + (param_3 + 3U & 0xfffffffffffffffc);
    *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + param_4;
    *(longlong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + 1;
    *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + uVar7;
    return 0;
  }
  return 9;
}

