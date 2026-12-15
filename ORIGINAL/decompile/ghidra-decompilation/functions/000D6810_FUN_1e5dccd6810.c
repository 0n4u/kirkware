/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd6810
 * RVA: 0xD6810
 * Ghidra symbol: FUN_1e5dccd6810
 * Signature: undefined FUN_1e5dccd6810(void)
 */

void FUN_1e5dccd6810(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined8 *puVar4;
  
  for (plVar1 = *(longlong **)(*param_1 + 0x30); plVar1 != (longlong *)0x0;
      plVar1 = (longlong *)plVar1[4]) {
    (**(code **)(*plVar1 + 8))(plVar1);
  }
  lVar2 = *param_1;
  puVar4 = *(undefined8 **)(lVar2 + 0x30);
  while (puVar4 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)puVar4[4];
    (**(code **)*puVar4)(puVar4,1);
    *(undefined8 **)(lVar2 + 0x30) = puVar3;
    puVar4 = puVar3;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)*param_1;
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(lpCriticalSection);
    thunk_FUN_1e5dcd2e250(lpCriticalSection,0x38);
  }
  return;
}

