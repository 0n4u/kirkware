/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0337a0
 * RVA: 0x4337A0
 * Ghidra symbol: FUN_1e5dd0337a0
 * Signature: undefined FUN_1e5dd0337a0(void)
 */

void FUN_1e5dd0337a0(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  iVar4 = -1;
  cVar2 = FUN_1e5dcffee10();
  cVar3 = FUN_1e5dd002d70(lVar1,0);
  if (((cVar3 != '\0') || (cVar2 != '\0')) && (iVar4 = -1, cVar2 != '\0')) {
    iVar4 = 0;
  }
  *(undefined8 *)(lVar1 + 0x408) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x400) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x1e9) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x1ed) = 0;
  *(undefined1 *)(param_1 + 0x1d9) = 0;
  if ((*(char *)(param_1 + 0x1ea) == '\0') && (iVar4 != -1)) {
    *(uint *)(param_1 + 0x14c) = *(uint *)(param_1 + 0x14c) | 2;
  }
  return;
}

