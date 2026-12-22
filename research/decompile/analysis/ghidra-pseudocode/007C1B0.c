/* Ghidra decompilation of payload RVA 0x7C1B0.
   Recorded boundary 101 bytes; Ghidra body 101 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_0007c1b0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [144];
  
  puVar2 = (undefined4 *)FUN_0007a2f0(auStack_c8);
  uStack_d8 = *puVar2;
  uStack_d4 = puVar2[1];
  uStack_d0 = puVar2[2];
  uStack_cc = puVar2[3];
  FUN_0000ca20(auStack_b8,param_1);
  FUN_0007bbb0(auStack_98,auStack_b8,param_3,&uStack_d8);
  FUN_004be040(auStack_98,0x6f1c68);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

