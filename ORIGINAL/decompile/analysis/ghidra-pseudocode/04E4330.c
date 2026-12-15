/* Ghidra decompilation of payload RVA 0x4E4330.
   Recorded boundary 150 bytes; Ghidra body 150 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004e4330(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                 undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  longlong lStack_28;
  undefined1 auStack_20 [16];
  char cStack_10;
  
  FUN_004c6e88(&lStack_28,param_1);
  FUN_004e3ffc(auStack_20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if (cStack_10 != '\0') {
    *(uint *)(lStack_28 + 0x3a8) = *(uint *)(lStack_28 + 0x3a8) & 0xfffffffd;
  }
  return;
}

