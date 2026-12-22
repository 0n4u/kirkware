/* Ghidra decompilation of payload RVA 0x87BD0.
   Recorded boundary 438 bytes; Ghidra body 438 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong *
FUN_00087bd0(longlong *param_1,undefined8 param_2,uint param_3,undefined4 param_4,int param_5)

{
  code *pcVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [48];
  
  if (param_5 != 0) {
    *param_1 = 0x6638f0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    *(undefined4 *)(param_1 + 0x19) = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x16] = 0x5911d8;
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
    *(undefined1 *)(param_1 + 0x21) = 0;
  }
  *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = 0x5911e8;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x18;
  param_1[1] = 0;
  FUN_0003b850((longlong)*(int *)(*param_1 + 4) + (longlong)param_1,param_1 + 2,0);
  *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = 0x5f4098;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0xb0;
  FUN_000880f0(param_1 + 2);
  lVar3 = FUN_00088e20(param_1 + 2,param_2,param_3 | 1,param_4);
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
        uVar6 = 0x65f890;
        if ((uVar2 & 2) == 0) {
          uVar6 = 0x65f8c0;
        }
      }
      else {
        uVar6 = 0x65f8a8;
      }
      uVar4 = FUN_0002e9d0(auStack_68,1);
      FUN_0002f1b0(auStack_58,uVar6,uVar4);
      FUN_004be040(auStack_58,0x6f17d0);
      pcVar1 = (code *)swi(3);
      plVar5 = (longlong *)(*pcVar1)();
      return plVar5;
    }
  }
  return param_1;
}

