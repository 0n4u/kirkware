/* Ghidra decompilation of payload RVA 0x3B6B0.
   Recorded boundary 175 bytes; Ghidra body 175 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_0003b6b0(longlong *param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [48];
  
  lVar5 = (longlong)*(int *)(*param_1 + 4);
  if (((*(int *)(lVar5 + 0x10 + (longlong)param_1) == 0) &&
      ((*(byte *)(lVar5 + 0x18 + (longlong)param_1) & 2) != 0)) &&
     (iVar2 = (**(code **)(**(longlong **)(lVar5 + 0x48 + (longlong)param_1) + 0x68))(), iVar2 == -1
     )) {
    lVar5 = (longlong)*(int *)(*param_1 + 4);
    uVar3 = *(uint *)(lVar5 + 0x10 + (longlong)param_1) & 0x13 | 4;
    *(uint *)(lVar5 + 0x10 + (longlong)param_1) = uVar3;
    uVar3 = uVar3 & *(uint *)(lVar5 + 0x14 + (longlong)param_1);
    if (uVar3 != 0) {
      if ((uVar3 & 4) == 0) {
        uVar6 = 0x65f890;
        if ((uVar3 & 2) == 0) {
          uVar6 = 0x65f8c0;
        }
      }
      else {
        uVar6 = 0x65f8a8;
      }
      uVar4 = FUN_0002e9d0(auStack_48,1);
      FUN_0002f1b0(auStack_38,uVar6,uVar4);
      FUN_004be040(auStack_38,0x6f17d0);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}

