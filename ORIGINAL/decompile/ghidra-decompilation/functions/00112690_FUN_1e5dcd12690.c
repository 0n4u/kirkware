/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd12690
 * RVA: 0x112690
 * Ghidra symbol: FUN_1e5dcd12690
 * Signature: undefined FUN_1e5dcd12690(void)
 */

void FUN_1e5dcd12690(longlong param_1,longlong param_2,ulonglong param_3)

{
  bool bVar1;
  int iVar2;
  ulonglong uVar3;
  
  iVar2 = llhttp_execute(param_1 + 0x140);
  if ((*(longlong *)(param_1 + 0x168) == 0) ||
     (uVar3 = *(longlong *)(param_1 + 0x168) - param_2, bVar1 = uVar3 <= param_3, param_3 = uVar3,
     bVar1)) {
    *(longlong *)(param_1 + 0x2a8) = *(longlong *)(param_1 + 0x2a8) + param_3;
    *(longlong *)(param_1 + 0x308) = *(longlong *)(param_1 + 0x308) - param_3;
    *(longlong *)(param_1 + 0x300) = *(longlong *)(param_1 + 0x300) + param_3;
    if ((iVar2 == 0) || (iVar2 - 0x15U < 2)) {
      if (*(char *)(param_1 + 0x2b0) != '\0') {
        FUN_1e5dcd146e0();
        return;
      }
      FUN_1e5dcd12730(param_1);
      return;
    }
  }
  FUN_1e5dcd0f970(param_1);
  return;
}

