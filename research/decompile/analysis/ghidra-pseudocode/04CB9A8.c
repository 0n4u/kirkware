/* Ghidra decompilation of payload RVA 0x4CB9A8.
   Recorded boundary 210 bytes; Ghidra body 210 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004cb9a8(longlong param_1)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  undefined4 in_XMM0_Da;
  longlong alStack_48 [2];
  undefined1 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char cStack_20;
  undefined4 uStack_1c;
  char cStack_18;
  undefined4 uStack_14;
  char cStack_10;
  
  alStack_48[0] = 0;
  cStack_20 = _DAT_007e5c90 == 0;
  uStack_38 = 0;
  cStack_18 = '\0';
  cStack_10 = '\0';
  if ((bool)cStack_20) {
    uStack_30 = _DAT_006f93f8;
    uStack_2c = uRam00000000006f93fc;
    uStack_28 = uRam00000000006f9400;
    uStack_24 = uRam00000000006f9404;
    in_XMM0_Da = _DAT_006f93f8;
  }
  if (param_1 == 0) {
    uVar1 = FUN_004cb8bc(0);
    goto LAB_004cba2d;
  }
  iVar2 = FUN_004cb91c(in_XMM0_Da,alStack_48);
  if (iVar2 == 0) {
    if ((*(uint *)(param_1 + 0x14) >> 0xb & 1) != 0) {
      uVar1 = FUN_004d3c04(param_1);
      iVar2 = FUN_004e4834(uVar1);
      if (iVar2 != 0) goto LAB_004cba08;
    }
    uVar1 = 0;
  }
  else {
LAB_004cba08:
    uVar1 = 0xffffffff;
  }
LAB_004cba2d:
  if (cStack_20 == '\x02') {
    *(uint *)(alStack_48[0] + 0x3a8) = *(uint *)(alStack_48[0] + 0x3a8) & 0xfffffffd;
  }
  if (cStack_18 != '\0') {
    lVar3 = FUN_004c1be8(alStack_48);
    *(undefined4 *)(lVar3 + 0x20) = uStack_1c;
  }
  if (cStack_10 != '\0') {
    lVar3 = FUN_004c1be8(alStack_48);
    *(undefined4 *)(lVar3 + 0x24) = uStack_14;
  }
  return uVar1;
}

