/* Ghidra decompilation of payload RVA 0x7C220.
   Recorded boundary 84 bytes; Ghidra body 84 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_0007c220(undefined8 param_1,undefined4 *param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [144];
  
  uStack_c8 = *param_2;
  uStack_c4 = param_2[1];
  uStack_c0 = param_2[2];
  uStack_bc = param_2[3];
  FUN_0000ca20(auStack_b8,param_1);
  FUN_0007bbb0(auStack_98,auStack_b8,param_3,&uStack_c8);
  FUN_004be040(auStack_98,0x6f1c68);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

