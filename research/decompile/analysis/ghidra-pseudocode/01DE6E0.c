/* Ghidra decompilation of payload RVA 0x1DE6E0.
   Recorded boundary 435 bytes; Ghidra body 435 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001de6e0(void)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fStackX_8;
  float fStackX_c;
  float fStackX_10;
  float fStackX_14;
  float fStackX_18;
  float fStackX_1c;
  undefined8 uStackX_20;
  
  lVar2 = _DAT_007ea8c8;
  fVar8 = *(float *)(_DAT_007ea8c8 + 0x49c4);
  *(undefined4 *)(_DAT_007ea8c8 + 0x4994) = 0;
  fVar6 = *(float *)(lVar2 + 0x49c8);
  fVar5 = *(float *)(lVar2 + 0x49cc);
  fVar7 = *(float *)(lVar2 + 0x49d0);
  lVar3 = FUN_001caa90(**(undefined8 **)(lVar2 + 0x4b10),1,0x66e808);
  fVar6 = fVar6 - _DAT_006833d4;
  fVar7 = fVar7 + _DAT_006833d4;
  fVar8 = fVar8 - _DAT_006833d4;
  fVar5 = fVar5 + _DAT_006833d4;
  uStackX_20 = *(undefined8 *)(lVar2 + 0xe48);
  fVar4 = (float)((ulonglong)uStackX_20 >> 0x20);
  fStackX_1c = fVar6;
  if ((fVar6 <= fVar4) && (fStackX_1c = fVar7, fVar4 <= fVar7)) {
    fStackX_1c = fVar4;
  }
  fStackX_18 = fVar8;
  if ((fVar8 <= (float)uStackX_20) && (fStackX_18 = fVar5, (float)uStackX_20 <= fVar5)) {
    fStackX_18 = (float)uStackX_20;
  }
  fStackX_10 = fVar8 + _DAT_00683220;
  fStackX_14 = fVar6 + _DAT_00683220;
  fStackX_8 = _DAT_0068321c;
  if ((*(byte *)(lVar3 + 0x30) & 1) != 0) {
    fStackX_8 = _DAT_00683220;
  }
  fStackX_c = fVar7 - fStackX_8;
  fStackX_8 = fVar5 - fStackX_8;
  FUN_001f9a50(lVar3,&fStackX_10,&fStackX_8,0,0);
  uVar1 = _DAT_006832b0;
  FUN_001f7b00(lVar3,*(undefined8 *)(lVar3 + 0x80),*(undefined4 *)(lVar3 + 0x78),0xff00ff00,1,
               _DAT_006832b0);
  *(undefined4 *)(lVar3 + 0x78) = 0;
  FUN_001f9d50(lVar3,&uStackX_20,&fStackX_18,0xff00ff00,uVar1);
  return;
}

