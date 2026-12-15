/* Ghidra decompilation of payload RVA 0x49FF68.
   Recorded boundary 111 bytes; Ghidra body 111 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_0049ff68(undefined1 param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)FUN_0049bee4(0x38);
  puVar2 = (undefined8 *)0x0;
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar1 + 1) = 1;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
    *puVar1 = 0x5d4b08;
    *(undefined1 *)((longlong)puVar1 + 0x24) = param_1;
    puVar1[5] = 0;
    *(undefined1 *)(puVar1 + 6) = 0;
    FUN_0049fca8(puVar1 + 5,0x6731fc);
    puVar2 = puVar1;
  }
  return puVar2;
}

