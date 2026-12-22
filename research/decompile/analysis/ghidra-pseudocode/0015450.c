/* Ghidra decompilation of payload RVA 0x15450.
   Recorded boundary 90 bytes; Ghidra body 90 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


int FUN_00015450(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  ulonglong *puVar2;
  undefined8 uStackX_10;
  undefined8 uStackX_18;
  undefined8 uStackX_20;
  
  uStackX_10 = param_2;
  uStackX_18 = param_3;
  uStackX_20 = param_4;
  puVar2 = (ulonglong *)FUN_000153e0();
  iVar1 = FUN_004c54dc(*puVar2 | 2,0,0,param_1,0,&uStackX_10);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

