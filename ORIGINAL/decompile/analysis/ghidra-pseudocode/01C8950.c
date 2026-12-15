/* Ghidra decompilation of payload RVA 0x1C8950.
   Recorded boundary 423 bytes; Ghidra body 423 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001c8950(undefined8 param_1,undefined8 param_2,undefined4 param_3,char param_4,
                 undefined4 param_5)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined8 uStack_58;
  undefined8 uStack_50;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  
  lVar3 = _DAT_007ea8c8;
  lVar2 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  uStack_58 = param_2;
  uStack_50 = param_1;
  FUN_001f9fb0(*(undefined8 *)(lVar2 + 0x298),&uStack_50,&uStack_58,param_3,param_5,0);
  if ((param_4 != '\0') && (fVar1 = *(float *)(lVar3 + 0x3938), 0.0 < fVar1)) {
    fStack_40 = (float)uStack_50 + _DAT_006832b0;
    uStack_38 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a74);
    uStack_34 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a78);
    uStack_30 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a7c);
    fStack_2c = *(float *)(_DAT_007ea8c8 + 0x3a80) * *(float *)(_DAT_007ea8c8 + 0x38f0);
    fStack_48 = (float)uStack_58 + _DAT_006832b0;
    fStack_44 = uStack_58._4_4_ + _DAT_006832b0;
    fStack_3c = uStack_50._4_4_ + _DAT_006832b0;
    uVar4 = FUN_001c7170(&uStack_38);
    FUN_001f9eb0(*(undefined8 *)(lVar2 + 0x298),&fStack_40,&fStack_48,uVar4,param_5,0,fVar1);
    uStack_38 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a64);
    uStack_34 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a68);
    uStack_30 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a6c);
    fStack_2c = *(float *)(_DAT_007ea8c8 + 0x3a70) * *(float *)(_DAT_007ea8c8 + 0x38f0);
    uVar4 = FUN_001c7170(&uStack_38);
    FUN_001f9eb0(*(undefined8 *)(lVar2 + 0x298),&uStack_50,&uStack_58,uVar4,param_5,0,fVar1);
  }
  return;
}

