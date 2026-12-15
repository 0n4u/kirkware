/* Ghidra decompilation of payload RVA 0x4C53B8.
   Recorded boundary 292 bytes; Ghidra body 292 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_004c53b8(undefined8 param_1,longlong param_2,longlong param_3,undefined4 *param_4,
            undefined8 param_5)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lStackX_8;
  undefined8 uStackX_10;
  longlong lStackX_18;
  undefined8 uStackX_20;
  longlong alStack_98 [2];
  undefined1 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char cStack_70;
  undefined4 uStack_6c;
  char cStack_68;
  undefined4 uStack_64;
  char cStack_60;
  longlong lStack_58;
  longlong lStack_50;
  longlong *plStack_48;
  longlong *plStack_40;
  undefined8 *puStack_38;
  longlong *plStack_30;
  undefined8 *puStack_28;
  
  alStack_98[0] = 0;
  uStack_88 = 0;
  cStack_70 = '\0';
  cStack_68 = '\0';
  cStack_60 = '\0';
  if (param_4 == (undefined4 *)0x0) {
    uVar1 = _DAT_006f93f8;
    uVar3 = uRam00000000006f93fc;
    uVar4 = uRam00000000006f9400;
    uVar5 = uRam00000000006f9404;
    if (_DAT_007e5c90 != 0) goto LAB_004c5401;
  }
  else {
    uVar1 = *param_4;
    uVar3 = param_4[1];
    uVar4 = param_4[2];
    uVar5 = param_4[3];
  }
  cStack_70 = '\x01';
  uStack_80 = uVar1;
  uStack_7c = uVar3;
  uStack_78 = uVar4;
  uStack_74 = uVar5;
LAB_004c5401:
  uStackX_20 = param_5;
  lStackX_8 = param_2;
  uStackX_10 = param_1;
  lStackX_18 = param_3;
  if ((param_2 == 0) || (param_3 == 0)) {
    cStack_68 = '\x01';
    uStack_6c = 0x16;
    FUN_004c1f1c(0,0,0,0,0,alStack_98);
    uVar1 = 0xffffffff;
  }
  else {
    plStack_48 = &lStackX_8;
    plStack_40 = alStack_98;
    puStack_38 = &uStackX_10;
    plStack_30 = &lStackX_18;
    puStack_28 = &uStackX_20;
    lStack_58 = param_2;
    lStack_50 = param_2;
    uVar1 = FUN_004c2460(&param_5,&lStack_50,&plStack_48,&lStack_58);
  }
  uVar3 = uStack_6c;
  if (cStack_70 == '\x02') {
    *(uint *)(alStack_98[0] + 0x3a8) = *(uint *)(alStack_98[0] + 0x3a8) & 0xfffffffd;
  }
  if (cStack_68 != '\0') {
    lVar2 = FUN_004c1be8(alStack_98);
    *(undefined4 *)(lVar2 + 0x20) = uVar3;
  }
  if (cStack_60 != '\0') {
    lVar2 = FUN_004c1be8(alStack_98);
    *(undefined4 *)(lVar2 + 0x24) = uStack_64;
  }
  return uVar1;
}

