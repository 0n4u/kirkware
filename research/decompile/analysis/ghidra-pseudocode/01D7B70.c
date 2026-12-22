/* Ghidra decompilation of payload RVA 0x1D7B70.
   Recorded boundary 414 bytes; Ghidra body 414 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001d7b70(uint param_1)

{
  float fVar1;
  short sVar2;
  byte *pbVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  byte bStack_18;
  byte abStack_17 [15];
  
  lVar4 = _DAT_007ea8c8;
  if ((*(char *)(_DAT_007ea8c8 + 0x4d31) == '\0') && (*(char *)(_DAT_007ea8c8 + 0x4d32) == '\0')) {
    FUN_001c65b0(&bStack_18,0x10,0x66f0f0,(int)*(short *)(_DAT_007ea8c8 + 0x5e64));
    if ((param_1 & 2) == 0) goto LAB_001d7cef;
  }
  else {
    sVar2 = *(short *)(_DAT_007ea8c8 + 0x5e64);
    fVar7 = *(float *)(_DAT_007ea8c8 + 0x39c4) * _DAT_00683520;
    fVar9 = *(float *)(_DAT_007ea8c8 + 0x39c4) * _DAT_0068353c;
    fVar8 = *(float *)(_DAT_007ea8c8 + 0xe4c);
    fVar1 = *(float *)(_DAT_007ea8c8 + 0xe48);
    *(undefined8 *)(_DAT_007ea8c8 + 0x4a10) = 0;
    *(undefined4 *)(lVar4 + 0x49fc) = 1;
    *(float *)(lVar4 + 0x4a0c) = fVar7 + fVar8;
    *(float *)(lVar4 + 0x4a08) = fVar9 + fVar1;
    fVar8 = *(float *)(lVar4 + 0x3a60) * _DAT_00683244;
    *(uint *)(lVar4 + 0x49f8) = *(uint *)(lVar4 + 0x49f8) | 0x41;
    *(float *)(lVar4 + 0x4a58) = fVar8;
    FUN_001c65b0(&bStack_18,0x10,0x66f0f0,(int)sVar2);
  }
  uVar6 = 0xffffffff;
  pbVar3 = abStack_17;
  while (bStack_18 != 0) {
    if (((bStack_18 == 0x23) && (*pbVar3 == 0x23)) && (pbVar3[1] == 0x23)) {
      uVar6 = 0xffffffff;
    }
    uVar6 = uVar6 >> 8 ^
            *(uint *)(((ulonglong)(uVar6 & 0xff) ^ (ulonglong)bStack_18) * 4 + 0x656440);
    bStack_18 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  }
  lVar5 = FUN_001cdf30(~uVar6);
  if ((lVar5 != 0) && (*(char *)(lVar5 + 0xb6) != '\0')) {
    *(undefined1 *)(lVar5 + 0xbb) = 1;
    *(undefined1 *)(lVar5 + 0xbd) = 1;
    *(undefined1 *)(lVar5 + 0xd8) = 1;
    *(short *)(lVar4 + 0x5e64) = *(short *)(lVar4 + 0x5e64) + 1;
    FUN_001c65b0(&bStack_18,0x10,0x66f0f0,(int)*(short *)(lVar4 + 0x5e64));
  }
LAB_001d7cef:
  FUN_001d0520(&bStack_18,0,0x20c0347);
  return 1;
}

