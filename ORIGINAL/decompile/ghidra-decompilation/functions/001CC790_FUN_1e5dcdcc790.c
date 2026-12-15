/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcc790
 * RVA: 0x1CC790
 * Ghidra symbol: FUN_1e5dcdcc790
 * Signature: undefined FUN_1e5dcdcc790(void)
 */

void FUN_1e5dcdcc790(longlong param_1,int param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = **(longlong **)(DAT_1e5dd3ea8c8 + 0x4b10);
  *(int *)(DAT_1e5dd3ea8c8 + 0xe0) = *(int *)(DAT_1e5dd3ea8c8 + 0xe0) + 1;
  if (1 < *(int *)(*(longlong *)(param_1 + 0x298) + 0xac)) {
    FUN_1e5dcdfc1e0();
  }
  FUN_1e5dcdfc640(lVar2 + 0x48,*(undefined8 *)(lVar2 + 0x88 + (longlong)param_2 * 8),
                  *(undefined8 *)(param_1 + 0x298));
  plVar3 = *(longlong **)(param_1 + 0x198);
  plVar1 = plVar3 + *(int *)(param_1 + 400);
  for (; plVar3 != plVar1; plVar3 = plVar3 + 1) {
    lVar2 = *plVar3;
    if ((*(char *)(lVar2 + 0xb6) != '\0') && (*(char *)(lVar2 + 0xbd) == '\0')) {
      FUN_1e5dcdcc790(lVar2,param_2);
    }
  }
  return;
}

