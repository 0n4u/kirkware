/* Ghidra decompilation of payload RVA 0x283D80.
   Recorded boundary 126 bytes; Ghidra body 126 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00283d80(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  if (param_1 != param_2) {
    lVar4 = (longlong)param_3 - (longlong)param_1;
    puVar3 = param_1 + 2;
    do {
      *param_3 = 0;
      param_3[1] = 0;
      *(undefined8 *)((longlong)puVar3 + lVar4) = 0;
      *(undefined8 *)((longlong)puVar3 + lVar4 + 8) = 0;
      uVar2 = puVar3[-1];
      *param_3 = puVar3[-2];
      param_3[1] = uVar2;
      uVar2 = puVar3[1];
      param_3[2] = *puVar3;
      param_3[3] = uVar2;
      *(undefined1 *)(puVar3 + -2) = 0;
      param_3 = param_3 + 7;
      *puVar3 = 0;
      puVar3[1] = 0xf;
      *(undefined4 *)((longlong)puVar3 + lVar4 + 0x10) = *(undefined4 *)(puVar3 + 2);
      *(undefined8 *)((longlong)puVar3 + lVar4 + 0x18) = puVar3[3];
      *(undefined8 *)((longlong)puVar3 + lVar4 + 0x20) = puVar3[4];
      puVar1 = puVar3 + 5;
      puVar3 = puVar3 + 7;
    } while (puVar1 != param_2);
  }
  return;
}

