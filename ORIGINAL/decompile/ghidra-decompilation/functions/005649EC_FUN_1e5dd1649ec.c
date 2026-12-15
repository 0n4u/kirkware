/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1649ec
 * RVA: 0x5649EC
 * Ghidra symbol: FUN_1e5dd1649ec
 * Signature: undefined FUN_1e5dd1649ec(void)
 */

undefined1 (*) [16] FUN_1e5dd1649ec(undefined1 (*param_1) [16],ushort param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  bool bVar5;
  bool bVar6;
  
  pauVar3 = (undefined1 (*) [16])0x0;
  pauVar4 = param_1;
  if (DAT_1e5dd2f8bd8 < 2) {
    do {
      puVar1 = *pauVar4;
      pauVar4 = (undefined1 (*) [16])(*pauVar4 + 2);
    } while (*(short *)puVar1 != 0);
    do {
      pauVar4 = (undefined1 (*) [16])(pauVar4[-1] + 0xe);
      if (pauVar4 == param_1) {
        if (*(ushort *)*pauVar4 == param_2) {
          pauVar3 = pauVar4;
        }
        return pauVar3;
      }
    } while (*(ushort *)*pauVar4 != param_2);
    return pauVar4;
  }
  while( true ) {
    if (((int)param_1 + 1U & 0xe) == 0) {
      bVar5 = param_2 != 0;
      if (param_2 != 0) {
        bVar6 = false;
        while( true ) {
          iVar2 = pcmpistri(ZEXT216(param_2),*param_1,0x41);
          if (bVar5) {
            pauVar3 = (undefined1 (*) [16])(*param_1 + (longlong)iVar2 * 2);
          }
          if (bVar6) break;
          bVar5 = (undefined1 (*) [16])0xffffffffffffffef < param_1;
          param_1 = param_1 + 1;
          bVar6 = param_1 == (undefined1 (*) [16])0x0;
        }
        return pauVar3;
      }
      bVar5 = true;
      while (iVar2 = pcmpistri(ZEXT416(0xffff0001),*param_1,0x15), !bVar5) {
        param_1 = param_1 + 1;
        bVar5 = param_1 == (undefined1 (*) [16])0x0;
      }
      return (undefined1 (*) [16])(*param_1 + (longlong)iVar2 * 2);
    }
    if (*(ushort *)*param_1 == param_2) {
      pauVar3 = param_1;
    }
    if (*(short *)*param_1 == 0) break;
    param_1 = (undefined1 (*) [16])(*param_1 + 2);
  }
  return pauVar3;
}

