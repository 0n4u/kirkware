/* Ghidra decompilation of payload RVA 0x20D40.
   Recorded boundary 93 bytes; Ghidra body 93 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00020d40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  *(undefined8 *)param_2[1] = 0;
  puVar2 = (undefined8 *)*param_2;
  while (puVar2 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*puVar2;
    FUN_00010ce0(puVar2 + 8);
    FUN_00010ce0(puVar2 + 3);
    FUN_0049c290(puVar2,0x68);
    puVar2 = puVar1;
  }
  return;
}

