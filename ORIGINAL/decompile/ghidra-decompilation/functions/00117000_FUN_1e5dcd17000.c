/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd17000
 * RVA: 0x117000
 * Ghidra symbol: FUN_1e5dcd17000
 * Signature: undefined FUN_1e5dcd17000(void)
 */

void FUN_1e5dcd17000(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined1 local_res8 [8];
  uint uStack_c;
  
  if (*(char *)(param_1 + 0x378) == '\0') {
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x110) + 0x110);
    plVar2 = (longlong *)FUN_1e5dccd6c60(local_res8);
    *(longlong *)(param_1 + 0x3f8) = *plVar2 + lVar1;
    *(code **)(param_1 + 1000) = FUN_1e5dcd145d0;
    *(ulonglong *)(param_1 + 0x3f0) = (ulonglong)uStack_c << 0x20;
  }
  return;
}

