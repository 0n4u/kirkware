/* Ghidra decompilation of payload RVA 0x1925B0.
   Recorded boundary 381 bytes; Ghidra body 381 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_001925b0(longlong param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 *****pppppuVar3;
  ulonglong uVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 ******ppppppuVar8;
  longlong lVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 *****pppppuStack_38;
  undefined8 uStack_30;
  ulonglong uStack_28;
  ulonglong uStack_20;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2[2] == 0) {
    return 1;
  }
  lVar6 = FUN_0032de20();
  lVar9 = 0x643c45;
  if (lVar6 != 0) {
    lVar9 = lVar6;
  }
  pppppuStack_38 = (undefined8 ******)0x0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(char *)(lVar9 + lVar6) != '\0');
  FUN_0000ca90(&pppppuStack_38);
  uVar4 = uStack_20;
  uVar11 = uStack_28;
  pppppuVar3 = pppppuStack_38;
  uVar1 = param_2[2];
  uVar12 = param_2[3];
  puVar10 = param_2;
  if (0xf < uVar12) {
    puVar10 = (undefined8 *)*param_2;
  }
  ppppppuVar8 = &pppppuStack_38;
  if (0xf < uStack_20) {
    ppppppuVar8 = (undefined8 ******)pppppuStack_38;
  }
  if ((uVar1 == uStack_28) &&
     ((uStack_28 == 0 || (iVar5 = FUN_0056bbf0(ppppppuVar8,puVar10,uStack_28), iVar5 == 0)))) {
LAB_001926bd:
    uVar7 = 1;
  }
  else {
    if (uVar1 <= uVar11) {
      if (0xf < uVar12) {
        param_2 = (undefined8 *)*param_2;
      }
      uVar12 = uVar1;
      if (uVar11 < uVar1) {
        uVar12 = uVar11;
      }
      ppppppuVar8 = &pppppuStack_38;
      if (0xf < uVar4) {
        ppppppuVar8 = (undefined8 ******)pppppuVar3;
      }
      uVar11 = uVar12;
      if (uVar1 < uVar12) {
        uVar11 = uVar1;
      }
      iVar5 = FUN_0056bbf0(ppppppuVar8,param_2,uVar11);
      if (((iVar5 == 0) && (uVar1 <= uVar12)) && (uVar12 <= uVar1)) goto LAB_001926bd;
    }
    uVar7 = 0;
  }
  if (0xf < uVar4) {
    ppppppuVar8 = (undefined8 ******)pppppuVar3;
    if ((0xfff < uVar4 + 1) &&
       (ppppppuVar8 = (undefined8 ******)pppppuVar3[-1],
       0x1f < (ulonglong)((longlong)pppppuVar3 + (-8 - (longlong)ppppppuVar8)))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      uVar7 = (*pcVar2)();
      return uVar7;
    }
    FUN_0049c290(ppppppuVar8);
  }
  return uVar7;
}

