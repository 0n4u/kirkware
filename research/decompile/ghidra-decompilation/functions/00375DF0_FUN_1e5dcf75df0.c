/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf75df0
 * RVA: 0x375DF0
 * Ghidra symbol: FUN_1e5dcf75df0
 * Signature: undefined FUN_1e5dcf75df0(void)
 */

void FUN_1e5dcf75df0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = 0;
  lVar1 = lVar2;
  if (*(longlong *)(param_1 + 0x20) != 0) {
    lVar1 = *(longlong *)(param_1 + 0x20) + (ulonglong)*(ushort *)(param_1 + 0x1a) * 8;
  }
  *(longlong *)(param_1 + 0x68) = lVar1;
  lVar1 = lVar2;
  if (*(longlong *)(param_1 + 0x28) != 0) {
    lVar1 = (ulonglong)*(ushort *)(param_1 + 0x1a) + *(longlong *)(param_1 + 0x28);
  }
  *(longlong *)(param_1 + 0x70) = lVar1;
  if (*(longlong *)(param_1 + 0x30) != 0) {
    lVar2 = *(longlong *)(param_1 + 0x30) + (ulonglong)*(ushort *)(param_1 + 0x18) * 2;
  }
  *(longlong *)(param_1 + 0x78) = lVar2;
  if (*(char *)(param_1 + 0x14) != '\0') {
    *(ulonglong *)(param_1 + 0x88) =
         *(longlong *)(param_1 + 0x40) + (ulonglong)*(ushort *)(param_1 + 0x1a) * 8;
    *(ulonglong *)(param_1 + 0x90) =
         *(longlong *)(param_1 + 0x48) + (ulonglong)*(ushort *)(param_1 + 0x1a) * 8;
  }
  return;
}

