/* Ghidra decompilation of payload RVA 0x566040.
   Recorded boundary 318 bytes; Ghidra body 318 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_00566040(float param_1,float param_2)

{
  double dVar1;
  float fVar2;
  double dVar3;
  
  dVar1 = (double)param_1;
  dVar3 = (double)param_2;
  if ((ulonglong)ABS(dVar1) >> 0x34 == 0x7ff) {
    if (((ulonglong)dVar1 & 0xfffffffffffff) == 0) goto LAB_0056615f;
    if ((ulonglong)ABS(dVar3) >> 0x34 != 0x7ff) goto LAB_00566141;
  }
  else if ((ulonglong)ABS(dVar3) >> 0x34 != 0x7ff) {
    dVar3 = SQRT(dVar3 * dVar3 + dVar1 * dVar1);
    if (_DAT_00683730 < dVar3) {
      fVar2 = (float)FUN_004e0570(0x684180,0x18,0x7f800000,3,0x11,0x22,param_1,param_2,2);
      return fVar2;
    }
    return (float)dVar3;
  }
  if (((ulonglong)dVar3 & 0xfffffffffffff) != 0) {
LAB_00566141:
    return param_1 * param_1 + param_2 * param_2;
  }
LAB_0056615f:
  FUN_004e4490(0);
  return INFINITY;
}

