/* Ghidra decompilation of payload RVA 0x1FBA30.
   Recorded boundary 190 bytes; Ghidra body 190 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001fba30(longlong param_1,undefined8 param_2,undefined8 param_3,uint param_4,int param_5)

{
  float in_XMM2_Da;
  float fVar1;
  
  if (((param_4 & 0xff000000) != 0) && (_DAT_00683220 <= in_XMM2_Da)) {
    if (param_5 < 1) {
      fVar1 = 6.72623e-44;
      FUN_001f8fb0();
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
    }
    else {
      if (param_5 < 3) {
        param_5 = 3;
      }
      else if (0x200 < param_5) {
        param_5 = 0x200;
      }
      fVar1 = (((float)param_5 - _DAT_006832b0) * _DAT_006834f4) / (float)param_5;
      FUN_001f93d0(param_1,fVar1,param_3,0,fVar1,param_5 + -1);
    }
    FUN_001f8a20(param_1,*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x78),param_4,
                 fVar1);
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return;
}

