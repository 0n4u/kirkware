/* Ghidra decompilation of payload RVA 0x8C90.
   Recorded boundary 651 bytes; Ghidra body 651 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00008c90(undefined8 param_1)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  float fVar5;
  float extraout_XMM0_Da;
  double dVar6;
  double dVar7;
  double extraout_XMM0_Qa;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int aiStackX_10 [2];
  int aiStackX_18 [2];
  int aiStackX_20 [2];
  int aiStack_98 [2];
  undefined1 auStack_90 [16];
  longlong lStack_80;
  ulonglong uStack_78;
  undefined8 uStack_70;
  ulonglong uStack_68;
  
  uStack_70 = _DAT_00683920;
  uStack_68 = uRam0000000000683928;
  lStack_80 = _DAT_00643580;
  uStack_78 = (ulonglong)DAT_00643588;
  FUN_0000fc90(0xb6caf0,auStack_90,&lStack_80);
  if (0xf < uStack_68) {
    if ((0xfff < uStack_68 + 1) && (0x1f < (lStack_80 - *(longlong *)(lStack_80 + -8)) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return (bool)uVar4;
    }
    FUN_0049c290();
  }
  fVar5 = (float)FUN_005699a0();
  FUN_005699a0(_DAT_00b69300 * _DAT_0068317c * _DAT_00683220);
  fVar5 = (fVar5 / extraout_XMM0_Da) * _DAT_00b69304 * _DAT_00683220;
  if (fVar5 <= 0.0) {
LAB_00008edb:
    bVar3 = true;
  }
  else {
    cVar2 = FUN_00007eb0(param_1,aiStackX_18,aiStack_98,aiStackX_10,aiStackX_20,0,0,0);
    if (cVar2 != '\0') {
      fVar11 = (float)(aiStackX_10[0] / 2);
      fVar10 = (float)((uint)(((float)(_DAT_007d4a5c / 2) - (float)aiStackX_18[0]) - fVar11) &
                      _DAT_00684050);
      fVar9 = (float)(aiStackX_20[0] / 2);
      fVar8 = (float)((uint)(((float)(_DAT_007d4a60 / 2) - (float)aiStack_98[0]) - fVar9) &
                     _DAT_00684050);
      if ((fVar10 <= fVar11 + fVar5) && (fVar8 <= fVar9 + fVar5)) {
        if ((fVar11 < fVar10) && (fVar9 < fVar8)) {
          dVar6 = (double)FUN_004d7ca0((double)(fVar8 - fVar9));
          dVar7 = (double)FUN_004d7ca0((double)(fVar10 - fVar11));
          FUN_004d7ca0((double)fVar5);
          return (double)(float)(dVar6 + dVar7) <= extraout_XMM0_Qa;
        }
        goto LAB_00008edb;
      }
    }
    bVar3 = false;
  }
  return bVar3;
}

