/* Ghidra decompilation of payload RVA 0x1A35E0.
   Recorded boundary 392 bytes; Ghidra body 392 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_001a35e0(float *param_1,longlong param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uStack_108;
  float fStack_100;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined2 uStack_c0;
  undefined8 uStack_b8;
  longlong lStack_b0;
  undefined4 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  float fStack_6c;
  
  if (param_2 != 0) {
    fVar2 = param_3[1] + 0.0;
    uStack_88 = 0;
    uStack_80 = 0;
    uStack_a0 = 0;
    fStack_100 = param_3[2] + _DAT_00683578;
    uStack_78 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    fVar1 = *param_3 + 0.0;
    uStack_e8 = 0;
    uStack_b8 = 0x643970;
    fStack_f0 = (param_3[2] - _DAT_006835d0) - fStack_100;
    fStack_f4 = (param_3[1] - 0.0) - fVar2;
    uStack_e0 = 0;
    fStack_f8 = (*param_3 - 0.0) - fVar1;
    uStack_d8 = 0;
    uStack_d0 = 0;
    uStack_108 = CONCAT44(fVar2,fVar1);
    uStack_c0 = 0x101;
    lStack_b0 = param_2;
    (**(code **)(*_DAT_007ea898 + 0x20))(_DAT_007ea898,&uStack_108,0x200400b,&uStack_b8,&uStack_98);
    if (fStack_6c < _DAT_006832b0) {
      *param_1 = uStack_90._4_4_ + 0.0;
      uStack_88._4_4_ = uStack_88._4_4_ + _DAT_00683360;
      param_1[1] = (float)uStack_88 + 0.0;
      param_1[2] = uStack_88._4_4_;
      return param_1;
    }
  }
  fVar1 = param_3[2];
  *(undefined8 *)param_1 = *(undefined8 *)param_3;
  param_1[2] = fVar1;
  return param_1;
}

