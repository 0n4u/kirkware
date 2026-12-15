/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd145040
 * RVA: 0x545040
 * Ghidra symbol: FUN_1e5dd145040
 * Signature: undefined FUN_1e5dd145040(void)
 */

bool FUN_1e5dd145040(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  if (((*(ulonglong *)(param_1 + 0x130) <= *(ulonglong *)(param_1 + 0x100)) &&
      (lVar1 = *(longlong *)(param_1 + 0xe8), *(short *)(lVar1 + 6) == 0)) &&
     (*(char *)(lVar1 + 8) == '\0')) {
    iVar2 = (uint)*(ushort *)(lVar1 + 9) - (uint)*(ushort *)(lVar1 + 1);
    if (iVar2 == 0) {
      iVar2 = (uint)*(byte *)(lVar1 + 0xb) - (uint)*(byte *)(lVar1 + 3);
    }
    return iVar2 != 0;
  }
  return true;
}

