/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd8540
 * RVA: 0x1D8540
 * Ghidra symbol: FUN_1e5dcdd8540
 * Signature: undefined FUN_1e5dcdd8540(void)
 */

ulonglong FUN_1e5dcdd8540(undefined8 param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  lVar5 = DAT_1e5dd3ea8c8;
  uVar7 = FUN_1e5dcdc9e60(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x4048),param_1);
  lVar6 = DAT_1e5dd3ea8c8;
  if ((*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) &&
     (*(int *)((longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) * 0x38 +
              *(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8)) == (int)uVar7)) {
    if ((*(byte *)(lVar5 + 0x49f8) & 1) == 0) {
      lVar5 = **(longlong **)(DAT_1e5dd3ea8c8 + 0x4b10);
      fVar1 = *(float *)(lVar5 + 0xc);
      fVar2 = *(float *)(lVar5 + 0x10);
      fVar3 = *(float *)(lVar5 + 4);
      fVar4 = *(float *)(lVar5 + 8);
      *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 1;
      *(undefined4 *)(lVar6 + 0x4a10) = 0x3f000000;
      *(float *)(lVar6 + 0x4a08) = fVar1 * 0.5 + fVar3;
      *(undefined4 *)(lVar6 + 0x4a14) = 0x3f000000;
      *(float *)(lVar6 + 0x4a0c) = fVar2 * 0.5 + fVar4;
      *(undefined4 *)(lVar6 + 0x49fc) = 4;
    }
    uVar7 = FUN_1e5dcdd0520(param_1,0,0xc00012f);
    if ((char)uVar7 == '\0') {
      uVar7 = FUN_1e5dcdd8650();
      return uVar7 & 0xffffffffffffff00;
    }
  }
  else {
    *(undefined4 *)(lVar5 + 0x49f8) = 0;
    uVar7 = uVar7 & 0xffffffffffffff00;
  }
  return uVar7;
}

