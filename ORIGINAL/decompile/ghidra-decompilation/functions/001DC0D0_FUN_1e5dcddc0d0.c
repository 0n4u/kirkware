/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddc0d0
 * RVA: 0x1DC0D0
 * Ghidra symbol: FUN_1e5dcddc0d0
 * Signature: undefined FUN_1e5dcddc0d0(void)
 */

void FUN_1e5dcddc0d0(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  
  lVar2 = DAT_1e5dd3ea8c8;
  if ((*(uint *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4cf8) + 0x14) & 0x8000000) == 0) {
    iVar3 = 0;
    iVar5 = (int)*(short *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4cf8) + 0xca);
    iVar6 = iVar5 + param_1;
    if (-1 < iVar6) {
      lVar4 = (longlong)iVar6;
      do {
        if ((*(int *)(DAT_1e5dd3ea8c8 + 0x3ff8) <= lVar4) || (lVar4 == -0x7fffffff)) break;
        lVar1 = *(longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4000) + lVar4 * 8);
        if ((*(char *)(lVar1 + 0xb7) != '\0') &&
           ((lVar1 == *(longlong *)(lVar1 + 0x378) && ((*(uint *)(lVar1 + 0x14) & 0x80000) == 0))))
        {
          lVar4 = *(longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4000) + (longlong)iVar6 * 8);
          if (lVar4 != 0) goto LAB_1e5dcddc18a;
          break;
        }
        iVar6 = iVar6 + param_1;
        lVar4 = lVar4 + param_1;
      } while (-1 < lVar4);
    }
    if (param_1 < 0) {
      iVar3 = *(int *)(DAT_1e5dd3ea8c8 + 0x3ff8) + -1;
    }
    lVar4 = FUN_1e5dcddc040(iVar3,iVar5,param_1);
    if (lVar4 != 0) {
LAB_1e5dcddc18a:
      *(longlong *)(lVar2 + 0x4d00) = lVar4;
      *(longlong *)(lVar2 + 0x4cf8) = lVar4;
      *(undefined8 *)(lVar2 + 0x4d24) = 0;
      *(undefined8 *)(lVar2 + 0x4d1c) = 0;
    }
    *(undefined1 *)(lVar2 + 0x4d18) = 0;
  }
  return;
}

