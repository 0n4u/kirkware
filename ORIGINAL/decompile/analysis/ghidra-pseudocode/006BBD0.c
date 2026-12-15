/* Ghidra decompilation of payload RVA 0x6BBD0.
   Recorded boundary 140 bytes; Ghidra body 140 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_0006bbd0(undefined8 *param_1,longlong *param_2,undefined4 param_3)

{
  code *pcVar1;
  int *piVar2;
  undefined8 *puStackX_8;
  
  piVar2 = (int *)FUN_004c5c70();
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  *piVar2 = 0;
  FUN_004c6c00(param_1,&puStackX_8,param_3);
  if (param_1 != puStackX_8) {
    if (*piVar2 != 0x22) {
      if (param_2 != (longlong *)0x0) {
        *param_2 = (longlong)puStackX_8 - (longlong)param_1;
      }
      return;
    }
    FUN_0049d664(0x662aa8);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  FUN_0049d61c(0x662ac8);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

