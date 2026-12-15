/* Ghidra decompilation of payload RVA 0x14A5E0.
   Recorded boundary 335 bytes; Ghidra body 335 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_0014a5e0(longlong *param_1,longlong param_2,ulonglong param_3)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  lVar2 = *param_1;
  uVar6 = (param_1[2] - lVar2 >> 2) * -0x5555555555555555;
  if (uVar6 < param_3) {
    if (0x1555555555555555 < param_3) {
      FUN_00021f50();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar3 = uVar6 >> 1;
    if (uVar6 < 0x1555555555555555 - uVar3 || uVar6 - (0x1555555555555555 - uVar3) == 0) {
      uVar4 = uVar6 + uVar3;
      if (uVar6 + uVar3 < param_3) {
        uVar4 = param_3;
      }
    }
    else {
      uVar4 = 0x1555555555555555;
    }
    if (lVar2 != 0) {
      FUN_0003e210(uVar3,lVar2);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (0x1555555555555555 < uVar4) {
      FUN_00005b10();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    lVar2 = FUN_000108e0(uVar4 * 0xc);
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = uVar4 * 0xc + lVar2;
    lVar5 = param_3 * 0xc;
  }
  else {
    lVar5 = param_1[1] - lVar2 >> 2;
    if ((ulonglong)(lVar5 * -0x5555555555555555) < param_3) {
      FUN_0056b4d0(lVar2,param_2,lVar5 * 4);
      lVar2 = param_1[1];
      param_2 = lVar5 * 4 + param_2;
      param_3 = param_3 + lVar5 * 0x5555555555555555;
    }
    lVar5 = param_3 * 0xc;
  }
  FUN_0056b4d0(lVar2,param_2,lVar5);
  param_1[1] = lVar5 + lVar2;
  return;
}

