/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd12490
 * RVA: 0x112490
 * Ghidra symbol: FUN_1e5dcd12490
 * Signature: undefined FUN_1e5dcd12490(void)
 */

void FUN_1e5dcd12490(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined1 local_res8 [8];
  uint uStack_c;
  
  if (*(longlong *)(param_1 + 0x3e0) == 0) {
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x110) + 0x100);
    plVar2 = (longlong *)FUN_1e5dccd6c60(local_res8);
    *(longlong *)(param_1 + 0x3f8) = *plVar2 + lVar1;
    *(code **)(param_1 + 1000) = FUN_1e5dcd145d0;
    *(ulonglong *)(param_1 + 0x3f0) = (ulonglong)uStack_c << 0x20;
  }
  return;
}

