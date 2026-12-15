/* Ghidra decompilation of payload RVA 0x5661A0.
   Recorded boundary 540 bytes; Ghidra body 540 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_005661a0(undefined8 param_1)

{
  float fVar1;
  uint uVar2;
  ulonglong uVar3;
  double dVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  uVar6 = (uint)((ulonglong)param_1 >> 0x20);
  fVar1 = (float)param_1;
  fVar8 = 0.0;
  uVar2 = (uint)fVar1 >> 0x17 & 0xff;
  if (0x7f800000 < (uint)ABS(fVar1)) {
    return (ulonglong)((uint)fVar1 | 0x400000);
  }
  if (uVar2 < 0x65) {
    FUN_004e4490(0x20);
    return (ulonglong)_DAT_006832fc;
  }
  if (uVar2 < 0x7f) {
    fVar5 = fVar1;
    if ((int)fVar1 < 0) {
      fVar5 = (float)((uint)fVar1 ^ _DAT_00684080);
      uVar6 = uVar6 ^ uRam0000000000684084;
    }
    if (uVar2 < 0x7e) {
      fVar7 = fVar5 * fVar5;
    }
    else {
      fVar7 = (_DAT_006832b0 - fVar5) * _DAT_00683220;
      uVar6 = 0;
      fVar8 = SQRT(fVar7);
      fVar5 = fVar8;
    }
    fVar9 = ((((_DAT_006841b8 - fVar7 * _DAT_00684190) * fVar7 - _DAT_006841a0) * fVar7 +
             _DAT_006841a4) * fVar7) / (_DAT_006841ac - fVar7 * _DAT_006841a8);
    if (uVar2 < 0x7e) {
      return (ulonglong)
             (uint)(float)(_DAT_006841b0 -
                          ((double)fVar1 - (_DAT_00684198 - (double)(fVar9 * fVar1))));
    }
    if (-1 < (int)fVar1) {
      fVar1 = (float)((uint)fVar8 & 0xffff0000);
      fVar8 = (fVar7 - fVar1 * fVar1) / (fVar1 + fVar8);
      return CONCAT44(uVar6,(fVar5 + fVar5) * fVar9 + fVar8 + fVar8 + fVar1 + fVar1);
    }
    dVar4 = ((double)(fVar5 * fVar9) - _DAT_00684198) + (double)fVar8;
    return (ulonglong)(uint)(float)(_DAT_00683388 - (dVar4 + dVar4));
  }
  if (fVar1 == _DAT_006832b0) {
    return 0;
  }
  if (fVar1 != _DAT_00683768) {
    uVar3 = FUN_004e0570(0x684188,0xd,0xffc00000,1,8,0x21,fVar1,0,1);
    return uVar3;
  }
  FUN_004e4490(0x20);
  return (ulonglong)_DAT_006833f8;
}

