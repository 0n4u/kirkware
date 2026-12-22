/* Ghidra decompilation of payload RVA 0x1FFBE0.
   Recorded boundary 152 bytes; Ghidra body 152 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001ffbe0(longlong param_1,undefined8 param_2,uint param_3)

{
  float fVar1;
  undefined8 auStack_18 [2];
  
  if (((param_3 & 0xff000000) != 0) &&
     (fVar1 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x10) * _DAT_006831d0,
     _DAT_00683220 <= fVar1)) {
    auStack_18[0] = param_2;
    FUN_001f9250(_DAT_006834e4,auStack_18,fVar1,0,_DAT_006834e4,7);
    FUN_001f8a20(param_1,*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x78),param_3);
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return;
}

