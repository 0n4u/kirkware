/* Ghidra decompilation of payload RVA 0xCF3A0.
   Recorded boundary 252 bytes; Ghidra body 252 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_000cf3a0(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  lVar3 = param_1[1];
  lVar1 = *param_1;
  uVar6 = lVar3 - lVar1;
  if (param_2 < uVar6) {
    param_1[1] = lVar1 + param_2;
  }
  else if (uVar6 < param_2) {
    uVar4 = param_1[2] - lVar1;
    if (uVar4 < param_2) {
      if (0x7fffffffffffffff < param_2) {
        FUN_00021f50();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      uVar5 = 0x7fffffffffffffff;
      if ((uVar4 <= 0x7fffffffffffffff - (uVar4 >> 1)) &&
         (uVar5 = uVar4 + (uVar4 >> 1), uVar5 < param_2)) {
        uVar5 = param_2;
      }
      lVar3 = FUN_000108e0(uVar5);
      FUN_0056b110(uVar6 + lVar3,0,param_2 - uVar6);
      FUN_0056b4d0(lVar3,*param_1,param_1[1] - *param_1);
      FUN_00050e30(param_1,lVar3,param_2,uVar5);
    }
    else {
      FUN_0056b110(lVar3,0,param_2 - uVar6);
      param_1[1] = (param_2 - uVar6) + lVar3;
    }
  }
  return;
}

