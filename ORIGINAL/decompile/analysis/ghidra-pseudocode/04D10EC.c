/* Ghidra decompilation of payload RVA 0x4D10EC.
   Recorded boundary 254 bytes; Ghidra body 254 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004d10ec(undefined4 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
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
  uStack_38 = 0;
  cStack_20 = '\0';
  cStack_18 = '\0';
  cStack_10 = '\0';
  if (param_1 == (undefined4 *)0x0) {
    uVar3 = _DAT_006f93f8;
    uVar4 = uRam00000000006f93fc;
    uVar5 = uRam00000000006f9400;
    uVar6 = uRam00000000006f9404;
    if (_DAT_007e5c90 != 0) goto LAB_004d1147;
  }
  else {
    uVar3 = *param_1;
    uVar4 = param_1[1];
    uVar5 = param_1[2];
    uVar6 = param_1[3];
  }
  cStack_20 = '\x01';
  uStack_30 = uVar3;
  uStack_2c = uVar4;
  uStack_28 = uVar5;
  uStack_24 = uVar6;
LAB_004d1147:
  uStack_68 = *param_2;
  uStack_60 = param_2[1];
  uStack_58 = param_2[2];
  uStack_50 = param_2[3];
  param_2[3] = 0;
  *param_2 = 0;
  uVar1 = FUN_004d0cb8(alStack_48,&uStack_68);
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
  if (((undefined1 *)param_2[3] != (undefined1 *)0x0) && (param_2[2] == 0)) {
    *(undefined1 *)param_2[3] = 0;
  }
  return uVar1;
}

