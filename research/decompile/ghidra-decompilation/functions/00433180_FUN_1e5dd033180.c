/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd033180
 * RVA: 0x433180
 * Ghidra symbol: FUN_1e5dd033180
 * Signature: undefined FUN_1e5dd033180(void)
 */

undefined8 FUN_1e5dd033180(longlong param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  *param_2 = 0;
  if ((*(char *)(param_1 + 0x1369) == '\0') ||
     ((*(uint *)(*(longlong *)(lVar2 + 0x3e0) + 0x94) & 0x40003) != 0)) {
    lVar3 = (ulonglong)*(uint *)(param_1 + 0x130) + *(longlong *)(param_1 + 0x110);
    if (((lVar3 != 0) || (*(char *)(lVar2 + 0x3be) == '\0')) ||
       (((*(char *)(param_1 + 0x1ea) != '\0' &&
         ((*(byte *)(*(longlong *)(lVar2 + 0x3e0) + 0x94) & 3) == 0)) ||
        (*(int *)(param_1 + 0x988) == 0xb)))) {
      if (*(char *)(param_1 + 0x135a) == '\0') {
        return 0;
      }
      if (lVar3 != 0) {
        return 0;
      }
      FUN_1e5dcfe9190(param_1,"REFUSED_STREAM, retrying a fresh connect");
      *(undefined1 *)(param_1 + 0x135a) = 0;
    }
    iVar1 = *(int *)(param_1 + 0xca0);
    *(int *)(param_1 + 0xca0) = iVar1 + 1;
    if (4 < iVar1) {
      FUN_1e5dcfe90a0(param_1,"Connection died, tried %d times before giving up",5);
      *(undefined4 *)(param_1 + 0xca0) = 0;
      return 0x37;
    }
    FUN_1e5dcfe9190(param_1,"Connection died, retrying a fresh connect (retry count: %d)");
    lVar3 = (*(code *)PTR_FUN_1e5dd2f6db0)(*(undefined8 *)(param_1 + 0x11c0));
    *param_2 = lVar3;
    if (lVar3 == 0) {
      return 0x1b;
    }
    FUN_1e5dd004d60(lVar2,1);
    *(undefined1 *)(lVar2 + 0x3c6) = 1;
    FUN_1e5dcfe77f0(param_1,1);
  }
  return 0;
}

