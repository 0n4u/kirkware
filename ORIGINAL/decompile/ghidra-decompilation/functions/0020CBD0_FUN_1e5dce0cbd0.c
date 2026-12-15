/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce0cbd0
 * RVA: 0x20CBD0
 * Ghidra symbol: FUN_1e5dce0cbd0
 * Signature: undefined FUN_1e5dce0cbd0(void)
 */

void FUN_1e5dce0cbd0(void)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  
  lVar2 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar1 = *(longlong *)(lVar2 + 0x4048);
  if (*(char *)(lVar1 + 0xbb) == '\0') {
    fVar4 = *(float *)(lVar2 + 0x3930) + *(float *)(lVar2 + 0x3930) + *(float *)(lVar2 + 0x3d80);
    fVar3 = *(float *)(lVar1 + 300);
    if (*(float *)(lVar1 + 300) <= fVar4) {
      fVar3 = fVar4;
    }
    *(float *)(lVar1 + 300) = fVar3;
    fVar3 = *(float *)(lVar1 + 0x138);
    if (*(float *)(lVar1 + 0x138) <= *(float *)(lVar2 + 0x3930)) {
      fVar3 = *(float *)(lVar2 + 0x3930);
    }
    *(float *)(lVar1 + 0x138) = fVar3;
  }
  return;
}

