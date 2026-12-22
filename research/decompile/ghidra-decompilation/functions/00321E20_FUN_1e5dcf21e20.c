/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf21e20
 * RVA: 0x321E20
 * Ghidra symbol: FUN_1e5dcf21e20
 * Signature: undefined FUN_1e5dcf21e20(void)
 */

HMODULE FUN_1e5dcf21e20(LPCSTR param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  HMODULE pHVar3;
  longlong lVar4;
  uint uVar5;
  HMODULE pHVar6;
  byte *pbVar7;
  HMODULE pHVar8;
  
  pHVar3 = GetModuleHandleA(param_1);
  if ((((pHVar3 == (HMODULE)0x0) || ((short)pHVar3->unused != 0x5a4d)) ||
      (*(int *)((longlong)&pHVar3->unused + (longlong)pHVar3[0xf].unused) != 0x4550)) ||
     (pHVar6 = (HMODULE)((longlong)&pHVar3->unused +
                        (ulonglong)
                        *(uint *)((longlong)&pHVar3[0x14].unused + (longlong)pHVar3[0xf].unused)),
     pHVar6 <= pHVar3)) {
    return (HMODULE)0x0;
  }
  bVar1 = *param_2;
  pHVar8 = pHVar3;
  pbVar7 = param_2;
  do {
    if (bVar1 == 0) {
      return pHVar8;
    }
    while (bVar1 != 0x20) {
      if (bVar1 == 0x3f) {
LAB_1e5dcf21f00:
        lVar4 = 2;
        pHVar3 = (HMODULE)((longlong)&pHVar3->unused + 1);
        goto LAB_1e5dcf21f08;
      }
      bVar1 = *pbVar7;
      if ((byte)((bVar1 & 0xdf) + 0xbf) < 6) {
        iVar2 = ((int)(char)bVar1 & 0xffffffdfU) - 0x37;
      }
      else if ((byte)(bVar1 - 0x30) < 10) {
        iVar2 = (int)(char)bVar1 - 0x30;
      }
      else {
        iVar2 = 0;
      }
      bVar1 = pbVar7[1];
      if ((byte)((bVar1 & 0xdf) + 0xbf) < 6) {
        uVar5 = ((int)(char)bVar1 & 0xffffffdfU) - 0x37;
      }
      else if ((byte)(bVar1 - 0x30) < 10) {
        uVar5 = (int)(char)bVar1 - 0x30;
      }
      else {
        uVar5 = 0;
      }
      if ((uint)(byte)pHVar3->unused == (iVar2 << 4 | uVar5)) goto LAB_1e5dcf21f00;
      pHVar3 = (HMODULE)((longlong)&pHVar8->unused + 1);
      pbVar7 = param_2;
      bVar1 = *param_2;
      pHVar8 = pHVar3;
      if (pHVar6 <= pHVar3) {
        return (HMODULE)0x0;
      }
    }
    lVar4 = 1;
LAB_1e5dcf21f08:
    pbVar7 = pbVar7 + lVar4;
    bVar1 = *pbVar7;
  } while( true );
}

