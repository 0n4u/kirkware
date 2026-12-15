/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc510a0
 * RVA: 0x510A0
 * Ghidra symbol: FUN_1e5dcc510a0
 * Signature: undefined FUN_1e5dcc510a0(void)
 */

void FUN_1e5dcc510a0(undefined8 param_1,int param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar1 = DAT_1e5dd769408 + DAT_1e5dd769410;
  for (uVar5 = DAT_1e5dd769408; uVar5 != uVar1; uVar5 = uVar5 + 1) {
    uVar4 = (ulonglong)((uint)uVar5 & 1);
    lVar2 = *(longlong *)(DAT_1e5dd7693f8 + (uVar5 >> 1 & DAT_1e5dd769400 - 1U) * 8);
    iVar3 = (**(code **)(**(longlong **)(lVar2 + uVar4 * 8) + 8))();
    if (iVar3 == param_2) {
      (**(code **)(**(longlong **)(lVar2 + uVar4 * 8) + 0x20))();
    }
  }
  uVar1 = DAT_1e5dd769408 + DAT_1e5dd769410;
  for (uVar5 = DAT_1e5dd769408; uVar5 != uVar1; uVar5 = uVar5 + 1) {
    uVar4 = (ulonglong)((uint)uVar5 & 1);
    lVar2 = *(longlong *)(DAT_1e5dd7693f8 + (uVar5 >> 1 & DAT_1e5dd769400 - 1U) * 8);
    iVar3 = (**(code **)(**(longlong **)(lVar2 + uVar4 * 8) + 8))();
    if (iVar3 == param_2) {
      (**(code **)(**(longlong **)(lVar2 + uVar4 * 8) + 0x28))();
    }
  }
  return;
}

