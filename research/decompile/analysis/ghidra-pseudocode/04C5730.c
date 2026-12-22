/* Ghidra decompilation of payload RVA 0x4C5730.
   Recorded boundary 273 bytes; Ghidra body 273 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004c5730(undefined8 param_1,undefined1 *param_2,longlong param_3,longlong param_4,
                undefined4 *param_5)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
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
  if (param_5 == (undefined4 *)0x0) {
    uVar3 = _DAT_006f93f8;
    uVar4 = uRam00000000006f93fc;
    uVar5 = uRam00000000006f9400;
    uVar6 = uRam00000000006f9404;
    if (_DAT_007e5c90 == 0) goto LAB_004c577d;
  }
  else {
    uVar3 = *param_5;
    uVar4 = param_5[1];
    uVar5 = param_5[2];
    uVar6 = param_5[3];
LAB_004c577d:
    cStack_20 = '\x01';
    uStack_30 = uVar3;
    uStack_2c = uVar4;
    uStack_28 = uVar5;
    uStack_24 = uVar6;
  }
  if (((param_4 == 0) || (param_2 == (undefined1 *)0x0)) || (param_3 == 0)) {
    uStack_1c = 0x16;
  }
  else {
    iVar1 = FUN_004c24a0();
    if (iVar1 < 0) {
      *param_2 = 0;
    }
    if (iVar1 != -2) goto LAB_004c57ee;
    uStack_1c = 0x22;
  }
  cStack_18 = '\x01';
  FUN_004c1f1c(0,0,0,0,0,alStack_48);
  iVar1 = -1;
LAB_004c57ee:
  uVar3 = uStack_1c;
  if (cStack_20 == '\x02') {
    *(uint *)(alStack_48[0] + 0x3a8) = *(uint *)(alStack_48[0] + 0x3a8) & 0xfffffffd;
  }
  if (cStack_18 != '\0') {
    lVar2 = FUN_004c1be8(alStack_48);
    *(undefined4 *)(lVar2 + 0x20) = uVar3;
  }
  if (cStack_10 != '\0') {
    lVar2 = FUN_004c1be8(alStack_48);
    *(undefined4 *)(lVar2 + 0x24) = uStack_14;
  }
  return iVar1;
}

