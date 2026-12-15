/* Ghidra decompilation of payload RVA 0x209A60.
   Recorded boundary 632 bytes; Ghidra body 632 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00209a60(undefined4 param_1,float *param_2)

{
  undefined4 *puVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  char cVar10;
  undefined8 uVar11;
  float fVar12;
  float fStackX_10;
  float fStackX_14;
  char acStackX_18 [16];
  undefined8 uStack_58;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  
  lVar4 = _DAT_007ea8c8;
  uStack_58 = *(undefined8 *)param_2;
  lVar3 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  fStack_50 = *(float *)(_DAT_007ea8c8 + 0x3d80) + *param_2;
  fStack_4c = *(float *)(_DAT_007ea8c8 + 0x3d80) + param_2[1];
  cVar5 = FUN_001d66b0(&uStack_58,param_1,0,0);
  uVar8 = FUN_00208a90(&uStack_58,param_1,&fStackX_10,acStackX_18,0);
  if (cVar5 != '\0') {
    if ((acStackX_18[0] == '\0') || (fStackX_10._0_1_ == '\0')) {
      lVar9 = (ulonglong)(fStackX_10._0_1_ != '\0') + 0x19;
    }
    else {
      lVar9 = 0x1b;
    }
    fVar2 = *(float *)(_DAT_007ea8c8 + 0x38f0);
    puVar1 = (undefined4 *)(_DAT_007ea8c8 + 0x39d4 + lVar9 * 0x10);
    uStack_48 = *puVar1;
    uStack_44 = puVar1[1];
    uStack_40 = puVar1[2];
    fStack_3c = (float)puVar1[3] * fVar2;
    lVar9 = _DAT_007ea8c8;
    cVar5 = acStackX_18[0];
    cVar10 = fStackX_10._0_1_;
    uVar6 = FUN_001c7170(&uStack_48);
    uStack_48 = *(undefined4 *)(lVar9 + 0x39e4);
    uStack_44 = *(undefined4 *)(lVar9 + 0x39e8);
    uStack_40 = *(undefined4 *)(lVar9 + 0x39ec);
    fStack_3c = *(float *)(lVar9 + 0x39f0) * fVar2;
    uVar7 = FUN_001c7170(&uStack_48);
    fVar2 = _DAT_006832b0;
    if ((cVar10 != '\0') || (cVar5 != '\0')) {
      lVar9 = *(longlong *)(lVar3 + 0x298);
      fVar12 = *(float *)(lVar4 + 0x3d80) * _DAT_00683220 + _DAT_006832b0;
      fStackX_10 = ((float)uStack_58 + fStack_50) * _DAT_00683220 + 0.0;
      fStackX_14 = (uStack_58._4_4_ + fStack_4c) * _DAT_00683220 - _DAT_00683220;
      if (((uVar6 & 0xff000000) != 0) && (_DAT_00683220 <= fVar12)) {
        FUN_001f8fb0(lVar9,&fStackX_10,fVar12,0,0x30);
        *(int *)(lVar9 + 0x78) = *(int *)(lVar9 + 0x78) + -1;
        FUN_001f8a20(lVar9,*(undefined8 *)(lVar9 + 0x80),*(undefined4 *)(lVar9 + 0x78),uVar6);
        *(undefined4 *)(lVar9 + 0x78) = 0;
      }
    }
    uVar11 = 3;
    if (*(char *)(lVar3 + 0xb9) != '\0') {
      uVar11 = 1;
    }
    FUN_001ff9b0(*(undefined8 *)(lVar3 + 0x298),uStack_58,uVar7,uVar11,fVar2);
    if (((*(int *)(_DAT_007ea8c8 + 0x40a8) != 0) &&
        (*(int *)(_DAT_007ea8c8 + 0x40a8) == *(int *)(_DAT_007ea8c8 + 0x49b8))) &&
       (*(char *)(_DAT_007ea8c8 + 0xe50) != '\0')) {
      if (*(float *)(_DAT_007ea8c8 + 0x6c) * *(float *)(_DAT_007ea8c8 + 0x6c) <=
          *(float *)(_DAT_007ea8c8 + 0x38c0)) {
        FUN_001cac70(lVar3);
      }
    }
    uVar8 = uVar8 & 0xff;
  }
  return uVar8;
}

