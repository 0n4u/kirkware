/* Ghidra decompilation of payload RVA 0x4BD930.
   Recorded boundary 126 bytes; Ghidra body 126 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004bd930(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (((char)param_1[1] == '\0') || (*param_1 == 0)) {
    *param_2 = *param_1;
    *(undefined1 *)(param_2 + 1) = 0;
  }
  else {
    lVar1 = FUN_0056bf60();
    lVar2 = FUN_004cb000(lVar1 + 1);
    lVar3 = lVar2;
    if (lVar2 != 0) {
      FUN_004d2dd0(lVar2,lVar1 + 1,*param_1);
      lVar3 = 0;
      *param_2 = lVar2;
      *(undefined1 *)(param_2 + 1) = 1;
    }
    FUN_004c58e0(lVar3);
  }
  return;
}

