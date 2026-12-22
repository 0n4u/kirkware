/* Ghidra decompilation of payload RVA 0x4E24F4.
   Recorded boundary 433 bytes; Ghidra body 433 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_004e24f4(uint param_1,undefined8 param_2,uint *param_3,uint *param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  code *pcVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined4 auStackX_18 [2];
  
  if (param_3 != param_4) {
    do {
      uVar7 = (ulonglong)*param_3;
      lVar6 = *(longlong *)(uVar7 * 8 + 0x7e60e0);
      if (lVar6 == 0) {
        uVar2 = *(undefined8 *)(uVar7 * 8 + 0x5f7b80);
        lVar6 = (*_DAT_0058f498)(uVar2,0,0x800);
        if ((lVar6 != 0) ||
           ((((iVar4 = (*_DAT_0058f2f0)(), iVar4 == 0x57 &&
              (iVar4 = FUN_004d43e0(uVar2,0x5f5018,7), iVar4 != 0)) &&
             (iVar4 = FUN_004d43e0(uVar2,0x5f8148,7), iVar4 != 0)) &&
            (lVar6 = (*_DAT_0058f498)(uVar2,0,0), lVar6 != 0)))) {
          LOCK();
          plVar1 = (longlong *)(uVar7 * 8 + 0x7e60e0);
          lVar5 = *plVar1;
          *plVar1 = lVar6;
          UNLOCK();
          if (lVar5 != 0) {
            (*_DAT_0058f1d8)(lVar6);
          }
          goto LAB_004e268c;
        }
        LOCK();
        *(undefined8 *)(uVar7 * 8 + 0x7e60e0) = 0xffffffffffffffff;
        UNLOCK();
      }
      else if (lVar6 != -1) {
LAB_004e268c:
        lVar6 = (*_DAT_0058f600)(lVar6,param_2);
        goto LAB_004e25e6;
      }
      param_3 = param_3 + 1;
    } while (param_3 != param_4);
  }
  lVar6 = 0;
LAB_004e25e6:
  FUN_004dba18(0xe);
  auStackX_18[0] = 0;
  iVar4 = (*_DAT_0058f178)(&DAT_00bb8000,0x100,4,auStackX_18);
  if (iVar4 != 0) {
    lVar5 = lVar6;
    if (lVar6 == 0) {
      lVar5 = -1;
    }
    LOCK();
    *(longlong *)(&DAT_00bb8000 + (ulonglong)param_1 * 8) = lVar5;
    UNLOCK();
    iVar4 = (*_DAT_0058f178)(&DAT_00bb8000,0x100,2,auStackX_18);
    if (iVar4 != 0) {
      FUN_004dba6c(0xe);
      return lVar6;
    }
  }
  FUN_004cebc4();
  pcVar3 = (code *)swi(3);
  lVar6 = (*pcVar3)();
  return lVar6;
}

