/* Ghidra decompilation of payload RVA 0x857E0.
   Recorded boundary 152 bytes; Ghidra body 152 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_000857e0(longlong *param_1)

{
  code *pcVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [48];
  
  lVar3 = FUN_00087fe0();
  if (lVar3 == 0) {
    lVar3 = (longlong)*(int *)(*param_1 + 4);
    uVar2 = 4;
    if (*(longlong *)(lVar3 + 0x48 + (longlong)param_1) != 0) {
      uVar2 = 0;
    }
    uVar2 = uVar2 | *(uint *)(lVar3 + 0x10 + (longlong)param_1) & 0x15 | 2;
    *(uint *)(lVar3 + 0x10 + (longlong)param_1) = uVar2;
    uVar2 = uVar2 & *(uint *)(lVar3 + 0x14 + (longlong)param_1);
    if (uVar2 != 0) {
      if ((uVar2 & 4) == 0) {
        uVar5 = 0x65f890;
        if ((uVar2 & 2) == 0) {
          uVar5 = 0x65f8c0;
        }
      }
      else {
        uVar5 = 0x65f8a8;
      }
      uVar4 = FUN_0002e9d0(auStack_48,1);
      FUN_0002f1b0(auStack_38,uVar5,uVar4);
      FUN_004be040(auStack_38,0x6f17d0);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}

