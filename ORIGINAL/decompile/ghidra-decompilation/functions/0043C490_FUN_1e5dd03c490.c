/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03c490
 * RVA: 0x43C490
 * Ghidra symbol: FUN_1e5dd03c490
 * Signature: undefined FUN_1e5dd03c490(void)
 */

ulonglong FUN_1e5dd03c490(undefined8 param_1,ulonglong param_2,ulonglong param_3,char param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  char *pcVar7;
  undefined *puVar8;
  undefined **ppuVar9;
  longlong lVar10;
  undefined1 local_28 [32];
  
  if (param_2 < param_3) {
    if (param_4 == '\0') {
      uVar5 = FUN_1e5dd03d9c0();
      return uVar5;
    }
    FUN_1e5dcfe85a0(local_28,100000);
    uVar5 = FUN_1e5dd03d9c0(local_28,param_2,param_3);
    if ((int)uVar5 == 0) {
      lVar6 = FUN_1e5dcc0eab0(local_28);
      ppuVar9 = &PTR_s_1_2_840_10040_4_1_1e5dd1bd740;
      pcVar7 = "1.2.840.10040.4.1";
      do {
        lVar10 = lVar6 - (longlong)pcVar7;
        do {
          cVar1 = *pcVar7;
          cVar2 = pcVar7[lVar10];
          if (cVar1 != cVar2) break;
          pcVar7 = pcVar7 + 1;
        } while (cVar2 != '\0');
        if ((cVar1 == cVar2) || (iVar3 = FUN_1e5dcfe83b0(ppuVar9[1],lVar6), iVar3 != 0)) {
          if (ppuVar9 != (undefined **)0x0) {
            puVar8 = ppuVar9[1];
            goto LAB_1e5dd03c55e;
          }
          goto LAB_1e5dd03c554;
        }
        pcVar7 = ppuVar9[2];
        ppuVar9 = ppuVar9 + 2;
        if (pcVar7 == (char *)0x0) {
LAB_1e5dd03c554:
          puVar8 = (undefined *)FUN_1e5dcc0eab0(local_28);
LAB_1e5dd03c55e:
          uVar4 = FUN_1e5dcfe8500(param_1,puVar8);
          FUN_1e5dcfe8570(local_28);
          return (ulonglong)uVar4;
        }
      } while( true );
    }
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

