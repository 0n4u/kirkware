/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf2cdc0
 * RVA: 0x32CDC0
 * Ghidra symbol: FUN_1e5dcf2cdc0
 * Signature: undefined FUN_1e5dcf2cdc0(void)
 */

int FUN_1e5dcf2cdc0(longlong param_1,uint param_2)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar4 = (ulonglong)param_2;
  if (param_1 != 0) {
    lVar2 = *(longlong *)(param_1 + 0x50);
    if ((param_2 <= *(uint *)(param_1 + 0xc)) && (lVar2 != 0)) {
      iVar1 = *(int *)(param_1 + 0x48);
      if (param_2 == *(uint *)(param_1 + 0xc)) {
        return *(int *)(param_1 + 0x4c) + iVar1;
      }
      uVar5 = (ulonglong)(param_2 - 1);
      if (param_2 == 0) {
        return iVar1;
      }
      if (*(int *)(param_1 + 0x4c) < 0x100) {
        cVar3 = FUN_1e5dcf2cce0(lVar2,uVar4);
        if (cVar3 != '\0') {
          return (uint)*(byte *)(uVar5 + lVar2) + iVar1;
        }
      }
      else if (*(int *)(param_1 + 0x4c) < 0x10000) {
        cVar3 = FUN_1e5dcf2cce0(lVar2,uVar4 * 2);
        if (cVar3 != '\0') {
          return (uint)*(ushort *)(lVar2 + uVar5 * 2) + iVar1;
        }
      }
      else {
        cVar3 = FUN_1e5dcf2cce0(lVar2,uVar4 * 4);
        if (cVar3 != '\0') {
          return *(int *)(lVar2 + uVar5 * 4) + iVar1;
        }
      }
    }
  }
  return 0;
}

