/* Ghidra decompilation of payload RVA 0x4C17E0.
   Recorded boundary 335 bytes; Ghidra body 335 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_004c17e0(uint param_1,undefined8 param_2,uint *param_3,uint *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar7 = (ulonglong)param_1;
  lVar5 = *(longlong *)(uVar7 * 8 + 0x7e5840);
  if (lVar5 != -1) {
    if (lVar5 != 0) {
      return lVar5;
    }
    if (param_3 != param_4) {
      do {
        uVar6 = (ulonglong)*param_3;
        lVar5 = *(longlong *)(uVar6 * 8 + 0x7e5828);
        if (lVar5 == 0) {
          uVar3 = *(undefined8 *)(uVar6 * 8 + 0x5f4f80);
          lVar5 = (*_DAT_0058f498)(uVar3,0,0x800);
          if ((lVar5 != 0) ||
             (((iVar4 = (*_DAT_0058f2f0)(), iVar4 == 0x57 &&
               (iVar4 = FUN_004d43e0(uVar3,0x5f5018,7), iVar4 != 0)) &&
              (lVar5 = (*_DAT_0058f498)(uVar3,0,0), lVar5 != 0)))) {
            LOCK();
            plVar1 = (longlong *)(uVar6 * 8 + 0x7e5828);
            lVar2 = *plVar1;
            *plVar1 = lVar5;
            UNLOCK();
            if (lVar2 != 0) {
              (*_DAT_0058f1d8)(lVar5);
            }
            goto LAB_004c1911;
          }
          LOCK();
          *(undefined8 *)(uVar6 * 8 + 0x7e5828) = 0xffffffffffffffff;
          UNLOCK();
        }
        else if (lVar5 != -1) {
LAB_004c1911:
          lVar5 = (*_DAT_0058f600)(lVar5,param_2);
          if (lVar5 != 0) {
            LOCK();
            *(longlong *)(uVar7 * 8 + 0x7e5840) = lVar5;
            UNLOCK();
            return lVar5;
          }
          break;
        }
        param_3 = param_3 + 1;
      } while (param_3 != param_4);
    }
    LOCK();
    *(undefined8 *)(uVar7 * 8 + 0x7e5840) = 0xffffffffffffffff;
    UNLOCK();
  }
  return 0;
}

