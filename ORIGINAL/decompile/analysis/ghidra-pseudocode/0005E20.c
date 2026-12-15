/* Ghidra decompilation of payload RVA 0x5E20.
   Recorded boundary 72 bytes; Ghidra body 72 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_00005e20(float *param_1,float *param_2)

{
  ulonglong uVar1;
  float fVar2;
  
  fVar2 = (param_1[1] - param_2[1]) * (param_1[1] - param_2[1]) +
          (*param_1 - *param_2) * (*param_1 - *param_2) +
          (param_1[2] - param_2[2]) * (param_1[2] - param_2[2]);
  if (0.0 <= fVar2) {
    return (ulonglong)(uint)SQRT(fVar2);
  }
  if (((uint)fVar2 & 0x7f800000) == 0x7f800000) {
    if (((uint)fVar2 & 0x7fffff) != 0) {
      return (ulonglong)((uint)fVar2 | 0x400000);
    }
    if ((int)fVar2 < 0) goto LAB_00569617;
  }
  if (-1 < (int)fVar2 || ABS(fVar2) == 0.0) {
    return (ulonglong)(uint)SQRT(fVar2);
  }
LAB_00569617:
  uVar1 = FUN_004e0570(0x6859b0,5,0xffc00000,1,8,0x21,fVar2,0,1);
  return uVar1;
}

