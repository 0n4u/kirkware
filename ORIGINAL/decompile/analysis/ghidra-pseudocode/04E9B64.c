/* Ghidra decompilation of payload RVA 0x4E9B64.
   Recorded boundary 237 bytes; Ghidra body 237 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_004e9b64(longlong *param_1)

{
  code *pcVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar7 = 0;
  if (param_1 == (longlong *)0x0) {
    lVar7 = 0;
  }
  else {
    lVar5 = *param_1;
    plVar2 = param_1;
    while (lVar5 != 0) {
      lVar7 = lVar7 + 1;
      plVar2 = plVar2 + 1;
      lVar5 = *plVar2;
    }
    lVar7 = FUN_004e22d0(lVar7 + 1,8);
    if (lVar7 == 0) {
LAB_004e9c4d:
      FUN_004cebc4();
      pcVar1 = (code *)swi(3);
      lVar7 = (*pcVar1)();
      return lVar7;
    }
    lVar5 = *param_1;
    if (lVar5 != 0) {
      lVar9 = lVar7 - (longlong)param_1;
      do {
        lVar3 = -1;
        do {
          lVar8 = lVar3;
          lVar3 = lVar8 + 1;
        } while (*(short *)(lVar5 + (lVar8 + 1) * 2) != 0);
        uVar6 = FUN_004e22d0(lVar8 + 2,2);
        *(undefined8 *)(lVar9 + (longlong)param_1) = uVar6;
        FUN_004e06e0(0);
        lVar5 = *(longlong *)(lVar9 + (longlong)param_1);
        if (lVar5 == 0) goto LAB_004e9c4d;
        iVar4 = FUN_004e6670(lVar5,lVar8 + 2,*param_1);
        if (iVar4 != 0) {
          FUN_004c2024(0,0,0,0,0);
          pcVar1 = (code *)swi(3);
          lVar7 = (*pcVar1)();
          return lVar7;
        }
        param_1 = param_1 + 1;
        lVar5 = *param_1;
      } while (lVar5 != 0);
    }
    FUN_004e06e0(0);
  }
  return lVar7;
}

