/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd001a70
 * RVA: 0x401A70
 * Ghidra symbol: FUN_1e5dd001a70
 * Signature: undefined FUN_1e5dd001a70(void)
 */

longlong FUN_1e5dd001a70(longlong param_1,byte *param_2)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  byte *pbVar6;
  
  lVar4 = FUN_1e5dcc0eab0(param_1 + 0x58);
  lVar2 = 0;
  do {
    if (lVar4 == 0) {
      return lVar2;
    }
    lVar5 = FUN_1e5dcc0eaa0(lVar4);
    pbVar6 = param_2;
    do {
      bVar1 = *pbVar6;
      if (bVar1 != pbVar6[*(longlong *)(lVar5 + 0x38) - (longlong)param_2]) {
        uVar3 = -(uint)(bVar1 < pbVar6[*(longlong *)(lVar5 + 0x38) - (longlong)param_2]) | 1;
        goto LAB_1e5dd001abf;
      }
      pbVar6 = pbVar6 + 1;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_1e5dd001abf:
    lVar5 = lVar2 + 1;
    if (uVar3 != 0) {
      lVar5 = lVar2;
    }
    lVar4 = FUN_1e5dcc50d80(lVar4);
    lVar2 = lVar5;
  } while( true );
}

