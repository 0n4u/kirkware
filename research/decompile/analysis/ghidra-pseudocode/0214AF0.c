/* Ghidra decompilation of payload RVA 0x214AF0.
   Recorded boundary 106 bytes; Ghidra body 106 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00214af0(longlong param_1,longlong param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  longlong lVar3;
  
  lVar3 = (longlong)param_4;
  puVar1 = (undefined2 *)FUN_002147b0(param_2 + 0x20,param_3,param_4,param_5);
  if ((puVar1 != (undefined2 *)0x0) && (0 < param_4)) {
    puVar2 = puVar1;
    do {
      *puVar2 = *(undefined2 *)
                 ((longlong)puVar2 +
                 *(longlong *)(param_1 + 0x20) + ((longlong)param_3 * 2 - (longlong)puVar1));
      lVar3 = lVar3 + -1;
      puVar2 = puVar2 + 1;
    } while (lVar3 != 0);
  }
  return;
}

