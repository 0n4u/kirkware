/* Ghidra decompilation of payload RVA 0x4D8DB4.
   Recorded boundary 285 bytes; Ghidra body 285 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_004d8db4(short *param_1)

{
  code *pcVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  short sVar6;
  longlong lVar7;
  longlong lVar8;
  short *psVar9;
  
  sVar6 = *param_1;
  lVar7 = 0;
  psVar9 = param_1;
  while (sVar6 != 0) {
    lVar8 = lVar7 + 1;
    if (sVar6 == 0x3d) {
      lVar8 = lVar7;
    }
    lVar7 = -1;
    do {
      lVar3 = lVar7;
      lVar7 = lVar3 + 1;
    } while (psVar9[lVar7] != 0);
    psVar9 = psVar9 + lVar3 + 2;
    lVar7 = lVar8;
    sVar6 = *psVar9;
  }
  plVar4 = (longlong *)FUN_004e22d0(lVar7 + 1,8);
  plVar5 = plVar4;
  if (plVar4 == (longlong *)0x0) {
LAB_004d8e1f:
    FUN_004e06e0(0);
    plVar4 = (longlong *)0x0;
  }
  else {
    for (; *param_1 != 0; param_1 = param_1 + lVar8) {
      lVar7 = -1;
      do {
        lVar8 = lVar7;
        lVar7 = lVar8 + 1;
      } while (param_1[lVar7] != 0);
      lVar8 = lVar8 + 2;
      if (*param_1 != 0x3d) {
        lVar7 = FUN_004e22d0(lVar8,2);
        if (lVar7 == 0) {
          FUN_004d8ed4(plVar4);
          FUN_004e06e0(0);
          goto LAB_004d8e1f;
        }
        iVar2 = FUN_004e6670(lVar7,lVar8,param_1);
        if (iVar2 != 0) {
          FUN_004c2024(0,0,0,0,0);
          pcVar1 = (code *)swi(3);
          plVar5 = (longlong *)(*pcVar1)();
          return plVar5;
        }
        *plVar5 = lVar7;
        plVar5 = plVar5 + 1;
        FUN_004e06e0();
      }
    }
    FUN_004e06e0(0);
  }
  return plVar4;
}

