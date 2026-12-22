/* Ghidra decompilation of payload RVA 0x3B850.
   Recorded boundary 277 bytes; Ghidra body 277 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_0003b850(longlong param_1,undefined8 param_2,char param_3)

{
  code *pcVar1;
  undefined1 uVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [48];
  
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0x201;
  *(undefined8 *)(param_1 + 0x20) = 6;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  FUN_0002f280(param_1,0);
  lVar4 = FUN_0049bee4(0x10);
  uVar5 = FUN_0049fdc8(1);
  *(undefined8 *)(lVar4 + 8) = uVar5;
  *(longlong *)(param_1 + 0x40) = lVar4;
  *(undefined8 *)(param_1 + 0x48) = param_2;
  *(undefined8 *)(param_1 + 0x50) = 0;
  uVar2 = FUN_00039d20(param_1,0x20);
  *(undefined1 *)(param_1 + 0x58) = uVar2;
  if (*(longlong *)(param_1 + 0x48) == 0) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0x13;
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 4;
    uVar3 = *(uint *)(param_1 + 0x10) & *(uint *)(param_1 + 0x14);
    if (uVar3 != 0) {
      if ((uVar3 & 4) == 0) {
        uVar5 = 0x65f890;
        if ((uVar3 & 2) == 0) {
          uVar5 = 0x65f8c0;
        }
      }
      else {
        uVar5 = 0x65f8a8;
      }
      uVar6 = FUN_0002e9d0(auStack_48,1);
      FUN_0002f1b0(auStack_38,uVar5,uVar6);
      FUN_004be040(auStack_38,0x6f17d0);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  if (param_3 != '\0') {
    FUN_004a0750(param_1);
  }
  return;
}

