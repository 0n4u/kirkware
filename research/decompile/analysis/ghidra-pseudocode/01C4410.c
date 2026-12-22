/* Ghidra decompilation of payload RVA 0x1C4410.
   Recorded boundary 80 bytes; Ghidra body 80 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001c4410(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uStackX_10;
  undefined8 uStackX_18;
  undefined8 uStackX_20;
  
  uStackX_10 = param_2;
  uStackX_18 = param_3;
  uStackX_20 = param_4;
  uVar1 = FUN_004cbfc0(1);
  puVar2 = (undefined8 *)FUN_000153e0();
  FUN_004c53b8(*puVar2,uVar1,param_1,0,&uStackX_10);
  return;
}

