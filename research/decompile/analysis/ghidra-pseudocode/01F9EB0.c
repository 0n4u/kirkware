/* Ghidra decompilation of payload RVA 0x1F9EB0.
   Recorded boundary 247 bytes; Ghidra body 247 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001f9eb0(longlong param_1,float *param_2,float *param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  float *pfVar1;
  float *pfVar2;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if ((param_4 & 0xff000000) != 0) {
    if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
      fStack_10 = *param_3 - _DAT_0068321c;
      fStack_c = param_3[1] - _DAT_0068321c;
      pfVar2 = &fStack_10;
      pfVar1 = &fStack_18;
      fStack_18 = *param_2 + _DAT_00683220;
      fStack_14 = param_2[1] + _DAT_00683220;
    }
    else {
      pfVar2 = &fStack_18;
      pfVar1 = &fStack_10;
      fStack_18 = *param_3 - _DAT_00683220;
      fStack_14 = param_3[1] - _DAT_00683220;
      fStack_10 = *param_2 + _DAT_00683220;
      fStack_c = param_2[1] + _DAT_00683220;
    }
    FUN_001f9a50(_DAT_00683220,pfVar1,pfVar2,param_5,param_6);
    FUN_001f7b00(param_1,*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x78),param_4,1,
                 param_7);
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return;
}

