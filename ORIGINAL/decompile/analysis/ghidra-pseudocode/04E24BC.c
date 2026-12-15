/* Ghidra decompilation of payload RVA 0x4E24BC.
   Recorded boundary 56 bytes; Ghidra body 56 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_004e24bc(void)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  code *pcVar4;
  int iVar5;
  longlong lVar6;
  uint *puVar7;
  ulonglong uVar8;
  undefined4 auStackX_18 [2];
  
  if (_DAT_00bb8008 == -1) {
    return 0;
  }
  if (_DAT_00bb8008 != 0) {
    return _DAT_00bb8008;
  }
  puVar7 = (uint *)0x5f8170;
  do {
    uVar8 = (ulonglong)*puVar7;
    lVar6 = *(longlong *)(uVar8 * 8 + 0x7e60e0);
    if (lVar6 == 0) {
      uVar3 = *(undefined8 *)(uVar8 * 8 + 0x5f7b80);
      lVar6 = (*_DAT_0058f498)(uVar3,0,0x800);
      if ((lVar6 != 0) ||
         ((((iVar5 = (*_DAT_0058f2f0)(), iVar5 == 0x57 &&
            (iVar5 = FUN_004d43e0(uVar3,0x5f5018,7), iVar5 != 0)) &&
           (iVar5 = FUN_004d43e0(uVar3,0x5f8148,7), iVar5 != 0)) &&
          (lVar6 = (*_DAT_0058f498)(uVar3,0,0), lVar6 != 0)))) {
        LOCK();
        plVar1 = (longlong *)(uVar8 * 8 + 0x7e60e0);
        lVar2 = *plVar1;
        *plVar1 = lVar6;
        UNLOCK();
        if (lVar2 != 0) {
          (*_DAT_0058f1d8)(lVar6);
        }
        goto LAB_004e268c;
      }
      LOCK();
      *(undefined8 *)(uVar8 * 8 + 0x7e60e0) = 0xffffffffffffffff;
      UNLOCK();
    }
    else if (lVar6 != -1) {
LAB_004e268c:
      lVar6 = (*_DAT_0058f600)(lVar6,0x5f8178);
      goto LAB_004e25e6;
    }
    puVar7 = puVar7 + 1;
  } while (puVar7 != (uint *)0x5f8178);
  lVar6 = 0;
LAB_004e25e6:
  FUN_004dba18(0xe);
  auStackX_18[0] = 0;
  iVar5 = (*_DAT_0058f178)(&DAT_00bb8000,0x100,4,auStackX_18);
  if (iVar5 != 0) {
    _DAT_00bb8008 = lVar6;
    if (lVar6 == 0) {
      _DAT_00bb8008 = -1;
    }
    LOCK();
    UNLOCK();
    iVar5 = (*_DAT_0058f178)(&DAT_00bb8000,0x100,2,auStackX_18);
    if (iVar5 != 0) {
      FUN_004dba6c(0xe);
      return lVar6;
    }
  }
  FUN_004cebc4();
  pcVar4 = (code *)swi(3);
  lVar6 = (*pcVar4)();
  return lVar6;
}

