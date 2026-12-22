/* Ghidra decompilation of payload RVA 0x4D2520.
   Recorded boundary 292 bytes; Ghidra body 292 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d2520(undefined8 param_1,longlong param_2,undefined8 param_3,longlong param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined1 auStack_118 [32];
  longlong lStack_f8;
  longlong lStack_f0;
  longlong lStack_e8;
  longlong lStack_e0;
  undefined1 auStack_d8 [16];
  char cStack_c8;
  undefined8 uStack_b8;
  longlong lStack_b0;
  longlong lStack_a8;
  longlong lStack_a0;
  undefined8 uStack_98;
  longlong lStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined2 uStack_80;
  undefined1 uStack_7e;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined1 *puStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  ulonglong uStack_28;
  
  uStack_28 = _DAT_006f8b80 ^ (ulonglong)auStack_118;
  if ((param_2 == 0) || (param_4 == 0)) {
    puVar1 = (undefined4 *)FUN_004c5c70();
    *puVar1 = 0x16;
    FUN_004c1fd4();
  }
  else {
    lVar2 = FUN_004de0a0(param_2,param_3);
    FUN_004c6e88(&lStack_e0,param_5);
    uStack_88 = 0;
    lStack_f0 = lVar2 + param_2;
    uStack_84 = 0;
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_30 = 0;
    puStack_40 = auStack_d8;
    uStack_64 = 0;
    uStack_5c = 0;
    uStack_54 = 0;
    uStack_4c = 0;
    uStack_7e = 0;
    uStack_6c = 0;
    uStack_38 = param_6;
    lStack_f8 = param_2;
    lStack_e8 = param_2;
    uStack_b8 = param_1;
    lStack_b0 = param_2;
    lStack_a8 = lStack_f0;
    lStack_a0 = param_2;
    uStack_98 = param_1;
    lStack_90 = param_4;
    FUN_004d19f0(&uStack_b8);
    if (cStack_c8 != '\0') {
      *(uint *)(lStack_e0 + 0x3a8) = *(uint *)(lStack_e0 + 0x3a8) & 0xfffffffd;
    }
  }
  FUN_0049c9b0(uStack_28 ^ (ulonglong)auStack_118);
  return;
}

