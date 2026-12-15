/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf762a0
 * RVA: 0x3762A0
 * Ghidra symbol: FUN_1e5dcf762a0
 * Signature: undefined FUN_1e5dcf762a0(void)
 */

int FUN_1e5dcf762a0(longlong *param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  
  iVar4 = (int)param_1[1];
  if ((iVar4 == 0) || (param_1[8] != 0)) {
    return 0;
  }
  iVar1 = iVar4 * 2;
  if (iVar1 < 0) {
    iVar4 = 6;
LAB_1e5dcf7635c:
    param_1[8] = 0;
  }
  else {
    if (iVar1 == 0) {
      lVar3 = 0;
      param_1[8] = 0;
    }
    else {
      if (0xfffffff < iVar1) {
        iVar4 = 10;
        goto LAB_1e5dcf7635c;
      }
      lVar3 = (**(code **)(*param_1 + 8))(*param_1,iVar4 << 4);
      iVar2 = 0x40;
      if ((lVar3 == 0) || (iVar2 = 0, iVar1 < 1)) {
        param_1[8] = lVar3;
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      else {
        FUN_1e5dd16b110(lVar3,0,(longlong)(iVar4 << 4));
        param_1[8] = lVar3;
      }
    }
    iVar4 = 0;
    *(undefined1 *)((longlong)param_1 + 0x14) = 1;
    param_1[9] = lVar3 + (ulonglong)*(uint *)(param_1 + 1) * 8;
    FUN_1e5dcf75df0(param_1);
  }
  return iVar4;
}

