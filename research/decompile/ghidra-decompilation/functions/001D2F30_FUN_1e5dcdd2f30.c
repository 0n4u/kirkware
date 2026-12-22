/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd2f30
 * RVA: 0x1D2F30
 * Ghidra symbol: FUN_1e5dcdd2f30
 * Signature: undefined FUN_1e5dcdd2f30(void)
 */

void FUN_1e5dcdd2f30(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  
  iVar1 = *(int *)(DAT_1e5dd3ea8c8 + 0x3ff8) + -1;
  if (param_1 != 0) {
    iVar1 = -1;
    if ((*(uint *)(param_1 + 0x14) & 0x1000000) != 0) {
      iVar1 = 0;
      do {
        param_1 = *(longlong *)(param_1 + 0x368);
      } while ((*(uint *)(param_1 + 0x14) & 0x1000000) != 0);
    }
    iVar1 = *(short *)(param_1 + 0xca) + iVar1;
  }
  if (-1 < iVar1) {
    lVar3 = (longlong)iVar1;
    plVar4 = (longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4000) + lVar3 * 8);
    do {
      lVar2 = *plVar4;
      if (((lVar2 != 0) && (*(char *)(lVar2 + 0xb7) != '\0')) &&
         ((*(uint *)(lVar2 + 0x14) & 0x40200) != 0x40200)) goto LAB_1e5dcdd2fbc;
      plVar4 = plVar4 + -1;
      lVar3 = lVar3 + -1;
    } while (-1 < lVar3);
  }
  lVar2 = 0;
LAB_1e5dcdd2fbc:
  FUN_1e5dcdd2b30(lVar2,1);
  return;
}

