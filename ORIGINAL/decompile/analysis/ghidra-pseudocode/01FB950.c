/* Ghidra decompilation of payload RVA 0x1FB950.
   Recorded boundary 218 bytes; Ghidra body 218 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001fb950(longlong param_1,undefined8 param_2,float param_3,uint param_4,int param_5,
                 undefined4 param_6)

{
  float fVar1;
  
  if (((param_4 & 0xff000000) != 0) && (_DAT_00683220 <= param_3)) {
    if (param_5 < 1) {
      FUN_001f8fb0(param_1,param_2,param_3 - _DAT_00683220,0,0x30);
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
      FUN_001f93d0(param_1,fVar1,param_3 - _DAT_00683220,0,fVar1,param_5 + -1);
    }
    FUN_001f7b00(param_1,*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x78),param_4,1,
                 param_6);
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return;
}

