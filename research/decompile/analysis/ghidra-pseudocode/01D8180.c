/* Ghidra decompilation of payload RVA 0x1D8180.
   Recorded boundary 256 bytes; Ghidra body 256 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d8180(longlong param_1,undefined1 param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  longlong *plVar9;
  
  iVar1 = *(int *)(_DAT_007ea8c8 + 0x4ad0);
  if (iVar1 != 0) {
    iVar6 = 0;
    if ((param_1 != 0) && (iVar6 = 0, 0 < iVar1)) {
      lVar7 = 0;
      plVar9 = (longlong *)(*(longlong *)(_DAT_007ea8c8 + 0x4ad8) + 8);
      iVar6 = 0;
      do {
        if ((*plVar9 != 0) && ((*(uint *)(*plVar9 + 0x14) & 0x1000000) == 0)) {
          plVar4 = (longlong *)(*(longlong *)(_DAT_007ea8c8 + 0x4ad8) + 8 + lVar7);
          iVar8 = iVar6;
          do {
            lVar2 = *plVar4;
            if (lVar2 != 0) {
              lVar3 = param_1;
              if (*(longlong *)(param_1 + 0x378) == lVar2) break;
              do {
                if (lVar3 == lVar2) goto LAB_001d8225;
                lVar3 = *(longlong *)(lVar3 + 0x370);
              } while (lVar3 != 0);
            }
            iVar8 = iVar8 + 1;
            plVar4 = plVar4 + 7;
            if (iVar1 <= iVar8) goto LAB_001d8239;
          } while( true );
        }
LAB_001d8225:
        iVar6 = iVar6 + 1;
        lVar7 = lVar7 + 0x38;
        plVar9 = plVar9 + 7;
      } while (iVar6 < iVar1);
    }
    if (iVar6 < iVar1) {
LAB_001d8239:
      if ((*(byte *)(_DAT_007ea8c8 + 0x5ff4) & 4) != 0) {
        if (param_1 == 0) {
          uVar5 = 0x66e91c;
        }
        else {
          uVar5 = *(undefined8 *)(param_1 + 8);
        }
        FUN_001de510(0x66f058,uVar5);
      }
      FUN_001d8280(iVar6,param_2);
    }
  }
  return;
}

