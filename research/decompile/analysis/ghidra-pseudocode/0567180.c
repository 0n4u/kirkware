/* Ghidra decompilation of payload RVA 0x567180.
   Recorded boundary 651 bytes; Ghidra body 651 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00567180(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ushort in_FPUStatusWord;
  undefined1 in_XMM0 [16];
  ulonglong uVar5;
  undefined1 in_XMM1 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  double dVar9;
  
  uVar1 = in_XMM0._0_8_;
  uVar2 = uVar1 & _DAT_00684c00;
  uVar4 = in_XMM1._0_8_ & _DAT_00684c00;
  if ((longlong)_DAT_00684bc0 < (longlong)uVar4) {
    return;
  }
  if ((longlong)_DAT_00684bc0 < (longlong)uVar2) {
    return;
  }
  if (uVar2 != _DAT_00684bc0) {
    uVar5 = _DAT_00684c10;
    if (uVar4 == 0) goto LAB_005673bc;
    if (uVar2 == uVar4) {
      return;
    }
    auVar7._8_8_ = 0;
    auVar7._0_8_ = _DAT_00684c00;
    auVar8 = in_XMM0 & auVar7;
    dVar9 = SUB168(in_XMM1 & auVar7,0);
    if (auVar8._0_8_ <= dVar9) {
      return;
    }
    uVar4 = in_XMM1._0_8_ & _DAT_00684bc0;
    uVar2 = (uVar1 & _DAT_00684bc0) >> 0x34 | (uVar1 & _DAT_00684bc0) << 0xc;
    uVar4 = uVar4 >> 0x34 | uVar4 << 0xc;
    if (((uVar2 == 0) || (uVar4 == 0)) || (lVar3 = uVar2 - uVar4, 0x33 < lVar3)) {
LAB_00567340:
      do {
      } while ((in_FPUStatusWord >> 8 & 4) == 4);
      return;
    }
    if (lVar3 != 0x7ff) {
      auVar6._0_8_ = (double)(longlong)(auVar8._0_8_ / dVar9);
      auVar6._8_8_ = auVar8._8_8_;
      if (_DAT_007e62b4 != 0) {
        vfmadd231sd_fma(auVar8,auVar6 | _DAT_00684bb0,in_XMM1 & auVar7);
        return;
      }
      if ((longlong)
          ((((ulonglong)auVar6._0_8_ & _DAT_00684bc0) >> 0x34 |
           ((ulonglong)auVar6._0_8_ & _DAT_00684bc0) << 0xc) + (uVar4 - 0x7fe)) < 0x3ff) {
        return;
      }
      goto LAB_00567340;
    }
  }
  uVar5 = uVar1 | (ulonglong)DAT_00684bf0;
LAB_005673bc:
  FUN_004e0430(0x684ba0,0x16,uVar5,1,8,0x21);
  return;
}

