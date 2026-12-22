/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf71520
 * RVA: 0x371520
 * Ghidra symbol: FUN_1e5dcf71520
 * Signature: undefined FUN_1e5dcf71520(void)
 */

undefined8 FUN_1e5dcf71520(longlong *param_1,longlong *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  iVar5 = (int)param_1[0x15] + (int)param_1[1];
  iVar7 = (int)param_2[0x15] + (int)param_2[1];
  bVar9 = SBORROW4(iVar5,iVar7);
  iVar8 = iVar5 - iVar7;
  if (iVar5 == iVar7) {
    uVar3 = (int)param_1[1] - 1;
    uVar6 = (int)param_2[1] - 1;
    iVar8 = 0;
    if (-1 < (int)(uVar3 - uVar6)) {
      iVar8 = uVar3 - uVar6;
    }
    if (iVar8 <= (int)uVar3) {
      do {
        uVar2 = *(uint *)(*param_1 + (ulonglong)uVar3 * 4);
        uVar1 = *(uint *)(*param_2 + (ulonglong)uVar6 * 4);
        if (uVar2 != uVar1) {
          uVar4 = 0xffffffff;
          if (uVar1 <= uVar2) {
            uVar4 = 1;
          }
          return uVar4;
        }
        uVar3 = uVar3 - 1;
        uVar6 = uVar6 - 1;
      } while (iVar8 <= (int)uVar3);
    }
    bVar9 = SBORROW4(uVar3,uVar6);
    iVar8 = uVar3 - uVar6;
    if (iVar8 == 0) {
      return 0;
    }
  }
  uVar4 = 0xffffffff;
  if (bVar9 == iVar8 < 0) {
    uVar4 = 1;
  }
  return uVar4;
}

