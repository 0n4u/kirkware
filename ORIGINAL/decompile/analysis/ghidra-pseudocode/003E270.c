/* Ghidra decompilation of payload RVA 0x3E270.
   Recorded boundary 175 bytes; Ghidra body 175 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_0003e270(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  puVar5 = param_3;
  if (param_1 != param_2) {
    puVar4 = param_1 + 2;
    do {
      puVar1 = puVar4 + 7;
      *puVar5 = 0;
      puVar5[1] = 0;
      *(undefined8 *)((longlong)param_3 + (-0x38 - (longlong)param_1) + (longlong)puVar1) = 0;
      *(undefined8 *)((longlong)param_3 + (-0x30 - (longlong)param_1) + (longlong)puVar1) = 0;
      uVar3 = puVar4[-1];
      *puVar5 = puVar4[-2];
      puVar5[1] = uVar3;
      uVar3 = puVar4[1];
      puVar5[2] = *puVar4;
      puVar5[3] = uVar3;
      *(undefined1 *)(puVar4 + -2) = 0;
      puVar5 = puVar5 + 7;
      *puVar4 = 0;
      puVar4[1] = 0xf;
      *(undefined4 *)((longlong)param_3 + (-0x28 - (longlong)param_1) + (longlong)puVar1) =
           *(undefined4 *)(puVar4 + 2);
      *(undefined4 *)((longlong)param_3 + (-0x24 - (longlong)param_1) + (longlong)puVar1) =
           *(undefined4 *)((longlong)puVar4 + 0x14);
      *(undefined1 *)((longlong)param_3 + (-0x20 - (longlong)param_1) + (longlong)puVar1) =
           *(undefined1 *)(puVar4 + 3);
      *(undefined4 *)((longlong)param_3 + (-0x1c - (longlong)param_1) + (longlong)puVar1) =
           *(undefined4 *)((longlong)puVar4 + 0x1c);
      *(undefined4 *)((longlong)param_3 + (-0x18 - (longlong)param_1) + (longlong)puVar1) =
           *(undefined4 *)(puVar4 + 4);
      *(undefined1 *)((longlong)param_3 + (-0x14 - (longlong)param_1) + (longlong)puVar1) =
           *(undefined1 *)((longlong)puVar4 + 0x24);
      *(undefined1 *)((longlong)param_3 + (-0x13 - (longlong)param_1) + (longlong)puVar1) =
           *(undefined1 *)((longlong)puVar4 + 0x25);
      puVar2 = puVar4 + 5;
      puVar4 = puVar1;
    } while (puVar2 != param_2);
  }
  return puVar5;
}

