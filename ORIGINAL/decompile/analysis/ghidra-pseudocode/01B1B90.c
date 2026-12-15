/* Ghidra decompilation of payload RVA 0x1B1B90.
   Recorded boundary 162 bytes; Ghidra body 162 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


bool FUN_001b1b90(longlong param_1,longlong param_2,double param_3)

{
  longlong lVar1;
  int iVar2;
  double dVar3;
  
  if (param_2 != 0) {
    lVar1 = FUN_00006cb0(param_1,0x643a18);
    if ((lVar1 != 0) && (0 < *(int *)(lVar1 + param_1))) {
      lVar1 = FUN_00006cb0(param_2,0x6439f0);
      if (lVar1 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(lVar1 + param_2);
      }
      lVar1 = FUN_00006cb0(param_1,0x66de80);
      if (lVar1 == 0) {
        dVar3 = 0.0;
      }
      else {
        dVar3 = *(double *)(lVar1 + param_1);
      }
      return dVar3 <= (double)iVar2 * param_3;
    }
  }
  return false;
}

