/* Ghidra decompilation of payload RVA 0x1B2A60.
   Recorded boundary 696 bytes; Ghidra body 696 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_001b2a60(undefined8 param_1,longlong param_2)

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
  int aiStackX_18 [2];
  int aiStackX_20 [2];
  ulonglong in_stack_ffffffffffffff50;
  int iStack_98;
  int iStack_94;
  undefined1 auStack_90 [16];
  longlong alStack_80 [3];
  ulonglong uStack_68;
  
  alStack_80[2] = _DAT_00683910;
  uStack_68 = uRam0000000000683918;
  alStack_80[0] = 0x766f665f65676172;
  alStack_80[1] = 0;
  FUN_0000fc90(0xb6caf0,auStack_90,alStack_80);
  if (0xf < uStack_68) {
    if ((0xfff < uStack_68 + 1) && (0x1f < (alStack_80[0] - *(longlong *)(alStack_80[0] + -8)) - 8U)
       ) {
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
LAB_001b2cd4:
    bVar3 = true;
  }
  else {
    if (param_2 == 0) {
      cVar2 = FUN_00007eb0(param_1,aiStackX_20,&iStack_94,aiStackX_18,&iStack_98,
                           in_stack_ffffffffffffff50 & 0xffffffffffffff00,0,0);
    }
    else {
      cVar2 = FUN_001b2690(param_2,param_1,aiStackX_20,&iStack_94,aiStackX_18,&iStack_98);
    }
    if (cVar2 != '\0') {
      fVar11 = (float)(aiStackX_18[0] / 2);
      fVar10 = (float)((uint)(((float)(_DAT_007d4a5c / 2) - (float)aiStackX_20[0]) - fVar11) &
                      _DAT_00684050);
      fVar9 = (float)(iStack_98 / 2);
      fVar8 = (float)((uint)(((float)(_DAT_007d4a60 / 2) - (float)iStack_94) - fVar9) &
                     _DAT_00684050);
      if ((fVar10 <= fVar11 + fVar5) && (fVar8 <= fVar9 + fVar5)) {
        if ((fVar11 < fVar10) && (fVar9 < fVar8)) {
          dVar6 = (double)FUN_004d7ca0((double)(fVar8 - fVar9));
          dVar7 = (double)FUN_004d7ca0((double)(fVar10 - fVar11));
          FUN_004d7ca0((double)fVar5);
          return (double)(float)(dVar6 + dVar7) <= extraout_XMM0_Qa;
        }
        goto LAB_001b2cd4;
      }
    }
    bVar3 = false;
  }
  return bVar3;
}

