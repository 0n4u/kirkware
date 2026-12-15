/* Ghidra decompilation of payload RVA 0x4E55E0.
   Recorded boundary 761 bytes; Ghidra body 761 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_004e55e0(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int aiStackX_10 [2];
  undefined8 in_stack_ffffffffffffff98;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
  aiStackX_10[0] = 0;
  iVar3 = FUN_004e5550(aiStackX_10);
  if (iVar3 != 0) {
    FUN_004c2024(0,0,0,0,0);
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
  if (aiStackX_10[0] == 0) {
LAB_004e58c1:
    uVar4 = 0;
  }
  else {
    iVar3 = param_1[5];
    if ((iVar3 != _DAT_006f9600) || (iVar3 != _DAT_006f9610)) {
      uVar7 = 0;
      if (_DAT_007e61d0 == 0) {
        uVar13 = CONCAT44(uVar14,(0x6a < iVar3) + 1);
        FUN_004e58dc(0,1,iVar3,(iVar3 < 0x6b) + '\x03',uVar13,0,0,2,0,0,0);
        uVar14 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar5 = param_1[5];
        uVar18 = 0;
        uVar17 = 0;
        uVar16 = 0;
        uVar15 = 2;
        uVar10 = 5;
        if (0x6a < iVar3) {
          uVar10 = 1;
        }
        uVar8 = 0;
        sVar9 = (0x6a < iVar3) + 10;
        uVar11 = 0;
        bVar6 = true;
      }
      else {
        if (_DAT_007e6278 == 0) {
          uVar13 = CONCAT44(uVar14,(uint)_DAT_007e627e);
          FUN_004e58dc(0,1,iVar3,_DAT_007e627a,uVar13,_DAT_007e627c,0,_DAT_007e6280,_DAT_007e6282,
                       _DAT_007e6284,_DAT_007e6286);
          uVar14 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar3 = param_1[5];
        }
        else {
          uVar8 = (uint)_DAT_007e6286;
          uVar12 = (uint)_DAT_007e6284;
          uVar10 = (uint)_DAT_007e6282;
          uVar11 = (uint)_DAT_007e6280;
          uVar4 = (ulonglong)_DAT_007e627a;
          cVar2 = FUN_004d3884(iVar3);
          if (cVar2 == '\0') {
            _DAT_006f9604 = *(int *)(uVar4 * 4 + 0x5f860c);
          }
          else {
            _DAT_006f9604 = *(int *)(uVar4 * 4 + 0x5f8644);
          }
          _DAT_006f9604 = (uint)_DAT_007e627e + _DAT_006f9604;
          _DAT_006f9608 = ((uVar11 * 0x3c + uVar10) * 0x3c + uVar12) * 1000 + uVar8;
          _DAT_006f9600 = iVar3;
        }
        if (_DAT_007e6224 != 0) {
          uVar8 = (uint)_DAT_007e622a;
          uVar10 = uVar7;
          uVar11 = uVar7;
        }
        else {
          uVar10 = (uint)_DAT_007e622a;
          uVar11 = (uint)_DAT_007e6228;
          uVar8 = uVar7;
        }
        bVar6 = _DAT_007e6224 == 0;
        iVar5 = iVar3;
        sVar9 = _DAT_007e6226;
        uVar15 = _DAT_007e622c;
        uVar16 = _DAT_007e622e;
        uVar17 = _DAT_007e6230;
        uVar18 = _DAT_007e6232;
      }
      FUN_004e58dc(1,bVar6,iVar5,sVar9,CONCAT44(uVar14,uVar10),uVar11,uVar8,uVar15,uVar16,uVar17,
                   uVar18);
    }
    iVar3 = param_1[7];
    if (_DAT_006f9604 < _DAT_006f9614) {
      if ((iVar3 < _DAT_006f9604) || (_DAT_006f9614 < iVar3)) goto LAB_004e58c1;
      if ((iVar3 <= _DAT_006f9604) || (_DAT_006f9614 <= iVar3)) {
LAB_004e588f:
        iVar5 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar3 == _DAT_006f9604) {
          bVar6 = _DAT_006f9608 <= iVar5;
        }
        else {
          bVar6 = iVar5 < _DAT_006f9618;
        }
        return (ulonglong)bVar6;
      }
    }
    else if ((_DAT_006f9614 <= iVar3) && (iVar3 <= _DAT_006f9604)) {
      if ((iVar3 <= _DAT_006f9614) || (_DAT_006f9604 <= iVar3)) goto LAB_004e588f;
      goto LAB_004e58c1;
    }
    uVar4 = 1;
  }
  return uVar4;
}

