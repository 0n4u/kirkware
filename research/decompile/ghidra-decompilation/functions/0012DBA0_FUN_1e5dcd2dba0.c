/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2dba0
 * RVA: 0x12DBA0
 * Ghidra symbol: FUN_1e5dcd2dba0
 * Signature: undefined FUN_1e5dcd2dba0(void)
 */

undefined8 FUN_1e5dcd2dba0(undefined8 param_1)

{
  int iVar1;
  double *pdVar2;
  longlong lVar3;
  double dVar4;
  double dVar5;
  
  pdVar2 = (double *)(*DAT_1e5dd3ea490)(param_1,0xffffd8ed);
  iVar1 = (*DAT_1e5dd3ea140)(param_1);
  if (0 < iVar1) {
    dVar4 = (double)(*DAT_1e5dd3ea108)(param_1,1);
    dVar5 = dVar4 * 3.141592653589793 + 2.718281828459045;
    dVar4 = dVar5;
    if ((ulonglong)dVar5 < 2) {
      dVar4 = (double)((longlong)dVar5 + 2);
    }
    *pdVar2 = dVar4;
    dVar5 = dVar5 * 3.141592653589793 + 2.718281828459045;
    dVar4 = dVar5;
    if ((ulonglong)dVar5 < 0x40) {
      dVar4 = (double)((longlong)dVar5 + 0x40);
    }
    pdVar2[1] = dVar4;
    dVar5 = dVar5 * 3.141592653589793 + 2.718281828459045;
    dVar4 = dVar5;
    if ((ulonglong)dVar5 < 0x200) {
      dVar4 = (double)((longlong)dVar5 + 0x200);
    }
    pdVar2[2] = dVar4;
    dVar4 = dVar5 * 3.141592653589793 + 2.718281828459045;
    if ((ulonglong)dVar4 < 0x20000) {
      dVar4 = (double)((longlong)dVar4 + 0x20000);
    }
    pdVar2[3] = dVar4;
    lVar3 = 10;
    do {
      FUN_1e5dcd2d8d0(pdVar2);
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return 0;
}

