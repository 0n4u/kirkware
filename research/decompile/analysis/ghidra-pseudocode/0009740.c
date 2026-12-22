/* Ghidra decompilation of payload RVA 0x9740.
   Recorded boundary 371 bytes; Ghidra body 371 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00009740(undefined8 param_1,longlong param_2,undefined8 *param_3,undefined8 *param_4,
            undefined8 *param_5)

{
  undefined8 uVar1;
  undefined8 uStack_108;
  undefined4 uStack_100;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined2 uStack_c0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  
  uStack_e8 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_a8 = 0x643970;
  uStack_90 = 0;
  uStack_108 = *param_3;
  uStack_100 = *(undefined4 *)(param_3 + 1);
  fStack_f8 = (float)*param_4 - (float)uStack_108;
  fStack_f4 = *(float *)((longlong)param_4 + 4) - (float)((ulonglong)uStack_108 >> 0x20);
  fStack_f0 = *(float *)(param_4 + 1) - *(float *)(param_3 + 1);
  uStack_c0 = 0x101;
  uStack_a0 = param_1;
  (**(code **)(*_DAT_007ea898 + 0x20))(_DAT_007ea898,&uStack_108,0x46004003,&uStack_a8,&uStack_88);
  *param_5 = uStack_88;
  param_5[1] = uStack_80;
  param_5[2] = uStack_78;
  param_5[3] = uStack_70;
  param_5[4] = CONCAT44(uStack_64,uStack_68);
  param_5[5] = uStack_60;
  param_5[6] = uStack_58;
  param_5[7] = uStack_50;
  param_5[8] = uStack_48;
  param_5[9] = uStack_40;
  *(undefined1 (*) [16])(param_5 + 10) = auStack_38;
  param_5[0xc] = uStack_28;
  if ((auStack_38._8_8_ == 0) || ((param_2 != 0 && (auStack_38._8_8_ != param_2)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

