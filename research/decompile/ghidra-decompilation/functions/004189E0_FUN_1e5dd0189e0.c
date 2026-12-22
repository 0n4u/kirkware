/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0189e0
 * RVA: 0x4189E0
 * Ghidra symbol: FUN_1e5dd0189e0
 * Signature: undefined FUN_1e5dd0189e0(void)
 */

undefined4 FUN_1e5dd0189e0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x698);
  iVar2 = FUN_1e5dd006e60();
  if (iVar2 != 0) {
    return 0x2a;
  }
  if (lVar1 != 0) {
    uVar3 = FUN_1e5dd019c50(*(undefined4 *)(lVar1 + 8));
  }
  return uVar3;
}

