/* Ghidra decompilation of payload RVA 0x64030.
   Recorded boundary 56 bytes; Ghidra body 56 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00064030(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [56];
  
  puVar2 = (undefined4 *)FUN_00063f30(auStack_48,param_1);
  uStack_58 = *puVar2;
  uStack_54 = puVar2[1];
  uStack_50 = puVar2[2];
  uStack_4c = puVar2[3];
  FUN_00063f50(auStack_38,&uStack_58);
  FUN_004be040(auStack_38,0x6f1ae8);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

