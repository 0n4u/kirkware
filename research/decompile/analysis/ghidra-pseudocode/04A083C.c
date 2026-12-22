/* Ghidra decompilation of payload RVA 0x4A083C.
   Recorded boundary 133 bytes; Ghidra body 133 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a083c(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  for (puVar2 = *(undefined8 **)(param_1 + 0x38); puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)*puVar2) {
    (*_DAT_0058faa0)(0,param_1,*(undefined4 *)(puVar2 + 1));
  }
  puVar2 = *(undefined8 **)(param_1 + 0x30);
  while (puVar2 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*puVar2;
    FUN_0049c290(puVar2,0x18);
    puVar2 = puVar1;
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  puVar2 = *(undefined8 **)(param_1 + 0x38);
  while (puVar2 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*puVar2;
    FUN_0049c290(puVar2,0x18);
    puVar2 = puVar1;
  }
  *(undefined8 *)(param_1 + 0x38) = 0;
  return;
}

