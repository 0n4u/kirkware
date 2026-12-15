/* Ghidra decompilation of payload RVA 0x2F280.
   Recorded boundary 108 bytes; Ghidra body 108 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_0002f280(longlong param_1,uint param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [48];
  
  *(uint *)(param_1 + 0x10) = param_2 & 0x17;
  uVar3 = param_2 & 0x17 & *(uint *)(param_1 + 0x14);
  if (uVar3 == 0) {
    return;
  }
  if ((uVar3 & 4) == 0) {
    uVar4 = 0x65f890;
    if ((uVar3 & 2) == 0) {
      uVar4 = 0x65f8c0;
    }
  }
  else {
    uVar4 = 0x65f8a8;
  }
  uVar2 = FUN_0002e9d0(auStack_48,1);
  FUN_0002f1b0(auStack_38,uVar4,uVar2);
  FUN_004be040(auStack_38,0x6f17d0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

