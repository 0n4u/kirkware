/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff9b40
 * RVA: 0x3F9B40
 * Ghidra symbol: FUN_1e5dcff9b40
 * Signature: undefined FUN_1e5dcff9b40(void)
 */

longlong FUN_1e5dcff9b40(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  undefined8 in_RAX;
  uint7 uVar3;
  
  lVar1 = *(longlong *)(param_1 + 0xe8);
  uVar3 = (uint7)((ulonglong)in_RAX >> 8);
  if (lVar1 == 0) {
    return (ulonglong)uVar3 << 8;
  }
  if ((*(longlong *)(param_1 + 0xd68) == 0) && (*(int *)(param_1 + 0xd70) == 0)) {
    return (ulonglong)uVar3 << 8;
  }
  iVar2 = FUN_1e5dd036be0(*(undefined8 *)(lVar1 + 0xf0),param_1 + 0xd78,lVar1 + 0xf0);
  if (iVar2 != 0) {
    FUN_1e5dcfe9190(param_1,"Internal error clearing splay node = %d",iVar2);
  }
  FUN_1e5dcffdba0(param_1 + 0xdb0,0);
  *(undefined8 *)(param_1 + 0xd68) = 0;
  *(undefined4 *)(param_1 + 0xd70) = 0;
  return 1;
}

