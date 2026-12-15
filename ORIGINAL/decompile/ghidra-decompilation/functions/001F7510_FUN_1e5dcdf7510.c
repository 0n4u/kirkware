/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf7510
 * RVA: 0x1F7510
 * Ghidra symbol: FUN_1e5dcdf7510
 * Signature: undefined FUN_1e5dcdf7510(void)
 */

void FUN_1e5dcdf7510(int *param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  iVar1 = *param_1;
  lVar3 = (longlong)iVar1 * 0x38 + *(longlong *)(param_1 + 2);
  if (*(int *)(lVar3 + -0x18) == 0) {
    if ((((1 < iVar1) && (iVar2 = memcmp(param_1 + 0x22,(void *)(lVar3 + -0x70),0x1c), iVar2 == 0))
        && (*(int *)(lVar3 + -0x50) + *(int *)(lVar3 + -0x54) == *(int *)(lVar3 + -0x1c))) &&
       (*(longlong *)(lVar3 + -0x48) == 0)) {
      *param_1 = iVar1 + -1;
      return;
    }
  }
  else if (*(longlong *)(lVar3 + -0x28) != *(longlong *)(param_1 + 0x26)) {
    FUN_1e5dcdf7390(param_1);
    return;
  }
  *(longlong *)(lVar3 + -0x28) = *(longlong *)(param_1 + 0x26);
  return;
}

