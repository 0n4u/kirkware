/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7bd90
 * RVA: 0x37BD90
 * Ghidra symbol: FUN_1e5dcf7bd90
 * Signature: undefined FUN_1e5dcf7bd90(void)
 */

undefined8 FUN_1e5dcf7bd90(longlong param_1,int *param_2,uint param_3,ulonglong param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  
  if ((param_4 & 1) == 0) {
    if (*(longlong *)(param_1 + 0x80) == 0) {
      return 0x24;
    }
    lVar4 = 0x20;
    if ((param_4 & 0x10) == 0) {
      lVar4 = 0x1c;
    }
    iVar1 = *(int *)(lVar4 + *(longlong *)(param_1 + 0x80));
    if (param_3 != 0) {
      uVar6 = (ulonglong)param_3;
      if (iVar1 < 0) {
        do {
          iVar2 = *param_2;
          lVar4 = -(longlong)iVar2;
          if (-1 < iVar2) {
            lVar4 = (longlong)iVar2;
          }
          iVar5 = (int)(0x20U - lVar4 * iVar1 >> 6);
          iVar3 = -iVar5;
          if (iVar2 >> 0x1f < 0) {
            iVar3 = iVar5;
          }
          *param_2 = iVar3;
          uVar6 = uVar6 - 1;
          param_2 = param_2 + 1;
        } while (uVar6 != 0);
        return 0;
      }
      do {
        iVar2 = *param_2;
        lVar4 = -(longlong)iVar2;
        if (-1 < iVar2) {
          lVar4 = (longlong)iVar2;
        }
        iVar5 = (int)(lVar4 * iVar1 + 0x20U >> 6);
        iVar3 = -iVar5;
        if (-2 < (int)(iVar2 >> 0x1f & 0xfffffffeU)) {
          iVar3 = iVar5;
        }
        *param_2 = iVar3;
        uVar6 = uVar6 - 1;
        param_2 = param_2 + 1;
      } while (uVar6 != 0);
    }
  }
  return 0;
}

