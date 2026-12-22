/* Ghidra decompilation of payload RVA 0x192AB0.
   Recorded boundary 430 bytes; Ghidra body 430 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00192ab0(void)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  
  if (-1 < (int)_DAT_00b6a2f8) {
    iVar4 = (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b;
    if ((int)_DAT_00b6a2f8 < iVar4) {
      lVar3 = (longlong)(int)_DAT_00b6a2f8 * 0x1a0;
      iVar5 = *(int *)(lVar3 + _DAT_00b6b590);
      if (((iVar5 != 0xb) && (((iVar5 == 0x1a || (iVar5 < 0xc)) || (0x1c < iVar5)))) &&
         ((uVar1 = *(uint *)(lVar3 + 0x110 + _DAT_00b6b590), -1 < (int)uVar1 && ((int)uVar1 < iVar4)
          ))) {
        while (uVar2 = (ulonglong)(int)uVar1, _DAT_00b6a2f8 = uVar1,
              -1 < *(int *)(uVar2 * 0x1a0 + 0x14c + _DAT_00b6b590)) {
          uVar1 = uVar1 + 1;
          _DAT_00b6a2f8 = uVar1;
          if (iVar4 <= (int)uVar1) {
            return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
          }
        }
        goto LAB_00192c5b;
      }
    }
    if ((int)_DAT_00b6a2f8 < _DAT_00b6b758) {
      if ((*(uint *)(_DAT_00b6b740 + ((ulonglong)(longlong)(int)_DAT_00b6a2f8 >> 5) * 4) >>
           ((byte)_DAT_00b6a2f8 & 0x1f) & 1) == 0) {
        uVar2 = _DAT_00b6b740;
        if (DAT_00b6942b != '\0') {
          uVar1 = _DAT_00b6a2f8 + 1;
          uVar2 = (ulonglong)uVar1;
          if ((int)uVar1 < iVar4) {
            DAT_00b6942b = '\0';
            while (uVar2 = (ulonglong)(int)uVar2, _DAT_00b6a2f8 = uVar1,
                  -1 < *(int *)(uVar2 * 0x1a0 + 0x14c + _DAT_00b6b590)) {
              uVar1 = uVar1 + 1;
              uVar2 = (ulonglong)uVar1;
              _DAT_00b6a2f8 = uVar1;
              if (iVar4 <= (int)uVar1) {
                return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
              }
            }
            goto LAB_00192c5b;
          }
        }
        DAT_00b6942b = 0;
        DAT_00b6967b = 0;
        return uVar2 & 0xffffffffffffff00;
      }
      _DAT_00b6a2f8 = _DAT_00b6a2f8 + 1;
      uVar2 = (ulonglong)_DAT_00b6a2f8;
      DAT_00b6942b = '\0';
      if ((int)_DAT_00b6a2f8 < iVar4) {
        while (uVar2 = (ulonglong)(int)uVar2, -1 < *(int *)(uVar2 * 0x1a0 + 0x14c + _DAT_00b6b590))
        {
          _DAT_00b6a2f8 = _DAT_00b6a2f8 + 1;
          uVar2 = (ulonglong)_DAT_00b6a2f8;
          if (iVar4 <= (int)_DAT_00b6a2f8) {
            return CONCAT71((uint7)(uint3)(_DAT_00b6a2f8 >> 8),1);
          }
        }
      }
      goto LAB_00192c5b;
    }
  }
  _DAT_00b6a2f8 = _DAT_00b6a2f8 + 1;
  uVar2 = (ulonglong)_DAT_00b6a2f8;
  iVar4 = (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5);
  iVar5 = iVar4 * -0x3b13b13b;
  if (SBORROW4(_DAT_00b6a2f8,iVar5) != (int)(_DAT_00b6a2f8 + iVar4 * 0x3b13b13b) < 0) {
    do {
      uVar2 = (ulonglong)(int)uVar2;
      if (*(int *)(uVar2 * 0x1a0 + 0x14c + _DAT_00b6b590) < 0) break;
      _DAT_00b6a2f8 = _DAT_00b6a2f8 + 1;
      uVar2 = (ulonglong)_DAT_00b6a2f8;
    } while ((int)_DAT_00b6a2f8 < iVar5);
  }
LAB_00192c5b:
  return CONCAT71((int7)(uVar2 >> 8),1);
}

