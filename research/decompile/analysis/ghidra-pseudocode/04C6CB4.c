/* Ghidra decompilation of payload RVA 0x4C6CB4.
   Recorded boundary 179 bytes; Ghidra body 179 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004c6cb4(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uStack_58;
  undefined8 *puStack_50;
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
  }
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = param_1;
  }
  uStack_58 = param_1;
  puStack_50 = param_2;
  uVar1 = FUN_004c6744(alStack_48,&uStack_58,param_3,0);
  if (cStack_20 == '\x02') {
    *(uint *)(alStack_48[0] + 0x3a8) = *(uint *)(alStack_48[0] + 0x3a8) & 0xfffffffd;
  }
  if (cStack_18 != '\0') {
    lVar2 = FUN_004c1be8(alStack_48);
    *(undefined4 *)(lVar2 + 0x20) = uStack_1c;
  }
  if (cStack_10 != '\0') {
    lVar2 = FUN_004c1be8(alStack_48);
    *(undefined4 *)(lVar2 + 0x24) = uStack_14;
  }
  return uVar1;
}

