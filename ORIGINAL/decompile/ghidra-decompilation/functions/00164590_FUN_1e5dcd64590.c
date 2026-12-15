/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd64590
 * RVA: 0x164590
 * Ghidra symbol: FUN_1e5dcd64590
 * Signature: undefined FUN_1e5dcd64590(void)
 */

void FUN_1e5dcd64590(longlong param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  
  uVar1 = *(uint *)(param_1 + 0x5c);
  if ((uVar1 != 0) && (uVar1 < 0x112)) {
    lVar3 = *(longlong *)(param_1 + 0x18);
    uVar6 = *(ulonglong *)(param_1 + 0x30);
    uVar2 = *(uint *)(param_1 + 0x4c);
    lVar4 = *(longlong *)(param_1 + 0x38);
    uVar7 = uVar1;
    if (param_2 - uVar6 < (ulonglong)uVar1) {
      uVar7 = (int)param_2 - (int)uVar6;
    }
    if ((*(int *)(param_1 + 0x44) == 0) &&
       ((uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x40)) <= uVar7)) {
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0xc);
    }
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + uVar7;
    *(uint *)(param_1 + 0x5c) = uVar1 - uVar7;
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      lVar5 = 0;
      if (uVar6 < uVar2) {
        lVar5 = lVar4;
      }
      *(undefined1 *)(lVar3 + uVar6) = *(undefined1 *)((lVar5 - (ulonglong)uVar2) + uVar6 + lVar3);
      uVar6 = uVar6 + 1;
    }
    *(ulonglong *)(param_1 + 0x30) = uVar6;
  }
  return;
}

