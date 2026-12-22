/* Ghidra decompilation of payload RVA 0x218560.
   Recorded boundary 187 bytes; Ghidra body 187 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00218560(undefined4 *param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  longlong lVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(_DAT_007ea8c8 + 0x5df4) == *(int *)(_DAT_007ea8c8 + 0x5df0)) {
    uStack_28 = *param_1;
    uStack_24 = param_1[1];
    uStack_20 = param_1[2];
    uStack_1c = 0;
    lVar2 = _DAT_007ea8c8;
    iVar1 = FUN_001c7170(&uStack_28);
    if (*(int *)(lVar2 + 0x5e00) == iVar1) {
      if ((*param_3 == 0.0) || ((*param_2 == 0.0 && (*(float *)(lVar2 + 0x5df8) == _DAT_006832b0))))
      {
        *param_2 = *(float *)(lVar2 + 0x5df8);
      }
      if (*param_4 == 0.0) {
        *param_3 = *(float *)(lVar2 + 0x5dfc);
      }
    }
  }
  return;
}

