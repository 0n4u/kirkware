/* Ghidra decompilation of payload RVA 0x35190.
   Recorded boundary 751 bytes; Ghidra body 751 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00035190(longlong param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  longlong lVar3;
  char cVar4;
  undefined1 uVar5;
  longlong lVar6;
  longlong *plVar7;
  bool bVar8;
  undefined4 uVar9;
  longlong lStack_58;
  longlong lStack_50;
  longlong lStack_48;
  longlong *plStack_40;
  longlong *plStack_38;
  longlong lStack_30;
  
  lVar3 = _DAT_00b6b258;
  if (DAT_007e8fad == '\0') {
    lVar6 = _DAT_00b6b250;
    if (_DAT_00b6b250 != _DAT_00b6b258) {
      do {
        FUN_00010ce0(lVar6);
        lVar6 = lVar6 + 0x20;
      } while (lVar6 != lVar3);
      _DAT_00b6b258 = _DAT_00b6b250;
    }
    _DAT_007ea100 = 0;
  }
  lVar3 = _DAT_00b6b258;
  if (*(longlong *)(param_1 + 0x10) == 0) {
    lVar6 = _DAT_00b6b250;
    if (_DAT_00b6b250 != _DAT_00b6b258) {
      do {
        FUN_00010ce0(lVar6);
        lVar6 = lVar6 + 0x20;
      } while (lVar6 != lVar3);
      _DAT_00b6b258 = _DAT_00b6b250;
    }
    _DAT_007ea100 = 0;
    bVar8 = false;
  }
  else {
    if (DAT_007e8fad == '\0') {
      DAT_007e8fad = '\x01';
      uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8);
      FUN_00074db0(&plStack_40,uVar1);
      if (plStack_40 != plStack_38) {
        uVar9 = (undefined4)_DAT_00683470;
        plVar7 = plStack_40;
        do {
          if (*(char *)(*plVar7 + 9) == '\v') {
            FUN_000558b0(uVar1,*plVar7,0);
            (*_DAT_007ea590)(uVar1,uVar9);
            (*_DAT_007ea110)(uVar1,0xfffffffe);
            (*_DAT_007ea138)(uVar1,0xfffffffe);
            cVar4 = FUN_00055ca0(uVar1,0xffffffff);
            if (cVar4 == '\0') {
              FUN_00055e80(uVar1,1);
            }
            else {
              lStack_58 = 0;
              lStack_50 = 0;
              lStack_48 = 0;
              lVar6 = FUN_00075360(uVar1,&lStack_58,0x35060,0x32);
              lVar3 = lStack_50;
              if (lVar6 != 0) {
                FUN_00038380(&DAT_00b6b250,lStack_58,lStack_50 - lStack_58 >> 5);
                FUN_000558b0(uVar1,*plVar7,0);
                _DAT_007ea100 = FUN_00053060(uVar1,0xffffffff);
                lVar6 = lStack_50;
                lVar3 = lStack_58;
                if (lStack_58 != 0) {
                  for (; lVar3 != lVar6; lVar3 = lVar3 + 0x20) {
                    FUN_00010ce0(lVar3);
                  }
                  FUN_0002ad30(&lStack_58,lStack_58,lStack_48 - lStack_58 >> 5);
                }
                break;
              }
              lVar6 = lStack_58;
              if (lStack_58 != 0) {
                for (; lVar6 != lVar3; lVar6 = lVar6 + 0x20) {
                  FUN_00010ce0(lVar6);
                }
                FUN_0002ad30(&lStack_58,lStack_58);
              }
            }
          }
          plVar7 = plVar7 + 1;
        } while (plVar7 != plStack_38);
      }
      if (plStack_40 != (longlong *)0x0) {
        plVar7 = plStack_40;
        if ((0xfff < (lStack_30 - (longlong)plStack_40 & 0xfffffffffffffff8U)) &&
           (plVar7 = (longlong *)plStack_40[-1],
           0x1f < (ulonglong)((longlong)plStack_40 + (-8 - (longlong)plVar7)))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar2 = (code *)swi(3);
          uVar5 = (*pcVar2)();
          return (bool)uVar5;
        }
        FUN_0049c290(plVar7);
      }
    }
    bVar8 = _DAT_007ea100 != 0;
  }
  return bVar8;
}

