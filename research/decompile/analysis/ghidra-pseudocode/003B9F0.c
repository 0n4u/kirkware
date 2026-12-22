/* Ghidra decompilation of payload RVA 0x3B9F0.
   Recorded boundary 127 bytes; Ghidra body 127 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 * FUN_0003b9f0(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = param_3;
  if (param_1 != param_2) {
    puVar4 = param_1 + 1;
    do {
      puVar1 = puVar4 + 6;
      *puVar5 = *(undefined4 *)(puVar4 + -1);
      puVar2 = (undefined8 *)((longlong)param_3 + (-0x30 - (longlong)param_1) + (longlong)puVar1);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)((longlong)param_3 + (-0x20 - (longlong)param_1) + (longlong)puVar1) = 0;
      puVar5 = puVar5 + 0xc;
      *(undefined8 *)((longlong)param_3 + (-0x18 - (longlong)param_1) + (longlong)puVar1) = 0;
      uVar3 = puVar4[1];
      puVar2 = (undefined8 *)((longlong)param_3 + (-0x30 - (longlong)param_1) + (longlong)puVar1);
      *puVar2 = *puVar4;
      puVar2[1] = uVar3;
      uVar3 = puVar4[3];
      puVar2 = (undefined8 *)((longlong)param_3 + (-0x20 - (longlong)param_1) + (longlong)puVar1);
      *puVar2 = puVar4[2];
      puVar2[1] = uVar3;
      *(undefined1 *)puVar4 = 0;
      puVar4[2] = 0;
      puVar4[3] = 0xf;
      *(undefined1 *)((longlong)param_3 + (-0x10 - (longlong)param_1) + (longlong)puVar1) =
           *(undefined1 *)(puVar4 + 4);
      puVar2 = puVar4 + 5;
      puVar4 = puVar1;
    } while (puVar2 != param_2);
  }
  return puVar5;
}

