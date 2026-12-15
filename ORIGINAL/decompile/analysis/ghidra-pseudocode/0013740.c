/* Ghidra decompilation of payload RVA 0x13740.
   Recorded boundary 364 bytes; Ghidra body 364 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00013740(undefined8 param_1,double param_2,undefined1 *param_3)

{
  int iVar1;
  longlong *plVar2;
  undefined8 uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float extraout_XMM0_Da;
  float afStack_58 [20];
  
  fVar7 = (float)FUN_00013290();
  afStack_58[0] = fVar7;
  plVar2 = (longlong *)(**(code **)(*_DAT_007ea8a8 + 0x240))();
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x48))(plVar2,0);
    fVar7 = extraout_XMM0_Da + fVar7;
    afStack_58[0] = fVar7;
  }
  if (fVar7 < _DAT_006832b0) {
    afStack_58[2] = 1.0;
    afStack_58[1] = 0.0;
    pfVar4 = afStack_58 + 1;
    if (0.0 <= fVar7) {
      pfVar4 = afStack_58;
    }
    pfVar5 = afStack_58 + 2;
    if (fVar7 <= _DAT_006832b0) {
      pfVar5 = pfVar4;
    }
    iVar1 = FUN_000136a0();
    iVar6 = (int)(param_2 / *(double *)(_DAT_007ea8b8 + 0x28) + _DAT_00683330);
    fVar7 = (float)((double)(iVar1 - iVar6) * *(double *)(_DAT_007ea8b8 + 0x28));
    if (fVar7 < _DAT_006832b0) {
      iVar1 = FUN_000136a0();
      if ((float)((uint)(float)((double)*pfVar5 -
                               (double)(iVar1 - iVar6) * *(double *)(_DAT_007ea8b8 + 0x28)) &
                 _DAT_00684050) <= _DAT_006831d0) {
        if (param_3 != (undefined1 *)0x0) {
          *param_3 = 0;
        }
        uVar3 = 1;
      }
      else if (fVar7 < 0.0) {
        uVar3 = 0;
      }
      else {
        if (param_3 != (undefined1 *)0x0) {
          *param_3 = 1;
        }
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

