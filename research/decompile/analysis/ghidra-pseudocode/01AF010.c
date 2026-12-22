/* Ghidra decompilation of payload RVA 0x1AF010.
   Recorded boundary 498 bytes; Ghidra body 498 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001af010(longlong *param_1,longlong param_2,ulonglong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar5 = *param_1;
  uVar3 = (param_1[2] - lVar5 >> 5) * 0x4ec4ec4ec4ec4ec5;
  if (uVar3 < param_3) {
    if (0x9d89d89d89d89d < param_3) {
      FUN_00021f50();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar2 = 0x9d89d89d89d89d - (uVar3 >> 1);
    if (uVar3 < uVar2 || uVar3 - uVar2 == 0) {
      uVar3 = uVar3 + (uVar3 >> 1);
      if (uVar3 < param_3) {
        uVar3 = param_3;
      }
    }
    else {
      uVar3 = 0x9d89d89d89d89d;
    }
    if (lVar5 != 0) {
      lVar4 = param_1[1];
      for (; lVar5 != lVar4; lVar5 = lVar5 + 0x1a0) {
        FUN_000c1570(lVar5);
      }
      FUN_000d45d0();
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (0x9d89d89d89d89d < uVar3) {
      FUN_00005b10();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    lVar5 = FUN_000108e0(uVar3 * 0x1a0);
    *param_1 = lVar5;
    param_1[1] = lVar5;
    param_1[2] = uVar3 * 0x1a0 + lVar5;
    lVar5 = FUN_001b02f0(param_2,param_3,lVar5,param_1);
    param_1[1] = lVar5;
  }
  else {
    lVar4 = param_1[1];
    lVar6 = lVar4 - lVar5 >> 5;
    if ((ulonglong)(lVar6 * 0x4ec4ec4ec4ec4ec5) < param_3) {
      if (lVar5 != lVar4) {
        do {
          FUN_001afd40(lVar5,param_2);
          lVar5 = lVar5 + 0x1a0;
          param_2 = param_2 + 0x1a0;
          lVar4 = param_1[1];
        } while (lVar5 != lVar4);
      }
      for (lVar5 = param_3 + lVar6 * -0x4ec4ec4ec4ec4ec5; lVar5 != 0; lVar5 = lVar5 + -1) {
        FUN_000d59f0(lVar4,param_2);
        lVar4 = lVar4 + 0x1a0;
        param_2 = param_2 + 0x1a0;
      }
      param_1[1] = lVar4;
    }
    else {
      FUN_001b0360(param_2,param_3,lVar5);
      lVar4 = param_1[1];
      lVar5 = param_3 * 0x1a0 + lVar5;
      for (lVar6 = lVar5; lVar6 != lVar4; lVar6 = lVar6 + 0x1a0) {
        FUN_000c1570(lVar6);
      }
      param_1[1] = lVar5;
    }
  }
  return;
}

