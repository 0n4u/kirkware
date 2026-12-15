/* Ghidra decompilation of payload RVA 0x153F0.
   Recorded boundary 87 bytes; Ghidra body 87 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


int FUN_000153f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uStackX_20;
  
  uStackX_20 = param_4;
  puVar2 = (undefined8 *)FUN_000153e0();
  iVar1 = FUN_004c5730(*puVar2,param_1,param_2,param_3,0,&uStackX_20);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

