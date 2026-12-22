/* Ghidra decompilation of payload RVA 0x57A60.
   Recorded boundary 769 bytes; Ghidra body 769 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_00057a60(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined8 uStack_100;
  int iStack_f8;
  byte *pbStack_f0;
  code *pcStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 *puStack_b0;
  undefined8 uStack_a8;
  code *pcStack_a0;
  code *pcStack_98;
  code *pcStack_90;
  code *pcStack_88;
  code *pcStack_80;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [32];
  byte bStack_48;
  int iStack_44;
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [40];
  
  uStack_100 = FUN_00057130(param_1);
  FUN_00055e50(param_1);
  pcStack_e8 = _DAT_007ea168;
  (*_DAT_007ea168)(param_1,0xffffffff);
  iStack_f8 = FUN_00053060(param_1,0xffffffff);
  pcVar3 = (char *)FUN_00060a80(0xb694b0,&uStack_100);
  if (*pcVar3 == '\0') {
    puVar4 = (undefined1 *)FUN_00060a80(0xb694b0,&uStack_100);
    *puVar4 = 0x33;
  }
  pbStack_f0 = (byte *)FUN_00060a80(0xb694b0,&uStack_100);
  bVar1 = *pbStack_f0;
  *pbStack_f0 = *pbStack_f0 + 1;
  FUN_0000f400(auStack_68,param_2);
  iStack_44 = iStack_f8;
  bStack_48 = bVar1;
  uStack_d8 = FUN_00060c00(0xb69430,auStack_78,&uStack_100);
  uStack_e0 = FUN_0000e870(0xb69430,auStack_70);
  cVar2 = FUN_0000e860(uStack_d8,uStack_e0);
  if (cVar2 != '\0') {
    uStack_d0 = FUN_00029bd0(auStack_40);
    uStack_c8 = uStack_d0;
    uStack_c0 = uStack_d0;
    uVar5 = FUN_00060e00(0xb69430,&uStack_100);
    FUN_00060f60(uVar5,uStack_c0);
    FUN_00060f50(auStack_40);
  }
  uStack_b8 = FUN_00060e00(0xb69430,&uStack_100);
  FUN_00060f10(uStack_b8,auStack_68);
  puStack_b0 = auStack_28;
  uStack_a8 = FUN_0000f400(puStack_b0,param_2);
  FUN_00055850(param_1,uStack_a8);
  pcStack_a0 = _DAT_007ea158;
  (*_DAT_007ea158)(param_1,0xfffffffe,0x661d90);
  pcStack_98 = _DAT_007ea590;
  (*_DAT_007ea590)(param_1,SUB84((double)bVar1,0));
  pcStack_90 = _DAT_007ea158;
  (*_DAT_007ea158)(param_1,0xfffffffe,0x661d98);
  pcStack_88 = _DAT_007ea590;
  (*_DAT_007ea590)(param_1,SUB84((double)iStack_f8,0));
  pcStack_80 = _DAT_007ea158;
  (*_DAT_007ea158)(param_1,0xfffffffe,0x661d78);
  thunk_FUN_00010ce0(auStack_68);
  thunk_FUN_00010ce0(param_2);
  return bVar1;
}

