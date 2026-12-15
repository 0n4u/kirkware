/* Ghidra decompilation of payload RVA 0x4DF55C.
   Recorded boundary 103 bytes; Ghidra body 103 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004df55c(undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int aiStackX_18 [2];
  undefined8 uStackX_20;
  
  if (0 < param_3) {
    uStackX_20 = param_4;
    iVar3 = 0;
    piVar4 = aiStackX_18;
    aiStackX_18[0] = param_3;
    do {
      piVar4 = piVar4 + 2;
      iVar2 = FUN_004ebb20(param_1,param_2,*(undefined8 *)piVar4);
      if (iVar2 != 0) {
        FUN_004c2024(0,0,0,0,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < aiStackX_18[0]);
  }
  return;
}

