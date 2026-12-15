/* Ghidra decompilation of payload RVA 0x4C6E88.
   Recorded boundary 155 bytes; Ghidra body 155 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_004c6e88(longlong *param_1,undefined4 *param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  *(undefined1 *)(param_1 + 3) = 0;
  plVar1 = param_1 + 1;
  if (param_2 == (undefined4 *)0x0) {
    uVar4 = _DAT_006f93f8;
    uVar5 = uRam00000000006f93fc;
    uVar6 = uRam00000000006f9400;
    uVar7 = uRam00000000006f9404;
    if (_DAT_007e5c90 != 0) {
      lVar3 = FUN_004de8b8();
      *param_1 = lVar3;
      *plVar1 = *(longlong *)(lVar3 + 0x90);
      param_1[2] = *(longlong *)(lVar3 + 0x88);
      FUN_004e07a0(lVar3,plVar1);
      FUN_004e080c(*param_1,param_1 + 2);
      uVar2 = *(uint *)(*param_1 + 0x3a8);
      if ((uVar2 & 2) != 0) {
        return param_1;
      }
      *(uint *)(*param_1 + 0x3a8) = uVar2 | 2;
      *(undefined1 *)(param_1 + 3) = 1;
      return param_1;
    }
  }
  else {
    uVar4 = *param_2;
    uVar5 = param_2[1];
    uVar6 = param_2[2];
    uVar7 = param_2[3];
  }
  *(undefined4 *)plVar1 = uVar4;
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar5;
  *(undefined4 *)(param_1 + 2) = uVar6;
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar7;
  return param_1;
}

