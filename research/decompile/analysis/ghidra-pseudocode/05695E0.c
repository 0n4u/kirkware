/* Ghidra decompilation of payload RVA 0x5695E0.
   Recorded boundary 155 bytes; Ghidra body 155 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_005695e0(float param_1)

{
  ulonglong uVar1;
  
  if (((uint)param_1 & 0x7f800000) == 0x7f800000) {
    if (((uint)param_1 & 0x7fffff) != 0) {
      return (ulonglong)((uint)param_1 | 0x400000);
    }
    if ((int)param_1 < 0) goto LAB_00569617;
  }
  if (-1 < (int)param_1 || ABS(param_1) == 0.0) {
    return (ulonglong)(uint)SQRT(param_1);
  }
LAB_00569617:
  uVar1 = FUN_004e0570(0x6859b0,5,0xffc00000,1,8,0x21);
  return uVar1;
}

