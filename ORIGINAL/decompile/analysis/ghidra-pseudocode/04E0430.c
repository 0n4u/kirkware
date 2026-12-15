/* Ghidra decompilation of payload RVA 0x4E0430.
   Recorded boundary 307 bytes; Ghidra body 307 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e0430(undefined8 param_1,undefined4 param_2,undefined8 param_3,int param_4,
                 undefined4 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  undefined1 auStack_128 [32];
  undefined8 *puStack_108;
  undefined8 *puStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  int aiStack_e8 [2];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulonglong uStack_48;
  
  uStack_48 = _DAT_006f8b80 ^ (ulonglong)auStack_128;
  uStack_f0 = 0;
  uStack_f8 = param_3;
  iVar3 = FUN_004e0320(param_5,&uStack_f0);
  uVar1 = param_8;
  if (iVar3 != 0) {
    uStack_b8 = 0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    if (param_9 == 2) {
      uStack_88 = param_8;
      uStack_78 = 3;
    }
    puStack_100 = &uStack_f8;
    puStack_108 = &param_7;
    FUN_004e3af0(&uStack_b8,&uStack_f0,param_5,param_2);
  }
  cVar2 = FUN_004e9e40();
  if ((cVar2 == '\0') || (param_4 == 0)) {
    FUN_004e3e60(param_4);
  }
  else {
    uStack_d8 = param_7;
    uStack_c8 = uStack_f8;
    aiStack_e8[1] = 0;
    uStack_d0 = uVar1;
    aiStack_e8[0] = param_4;
    uStack_e0 = param_1;
    iVar3 = FUN_004e9e70(aiStack_e8);
    if (iVar3 == 0) {
      FUN_004e3e60(param_4);
    }
  }
  FUN_0049c9b0(uStack_48 ^ (ulonglong)auStack_128);
  return;
}

