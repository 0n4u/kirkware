/* Ghidra decompilation of payload RVA 0x1D3420.
   Recorded boundary 301 bytes; Ghidra body 301 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_001d3420(uint param_1)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  
  lVar1 = _DAT_007ea8c8;
  lVar6 = *(longlong *)(_DAT_007ea8c8 + 0x4050);
  lVar4 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  if (lVar6 != 0) {
    if ((param_1 & 4) == 0) {
      if (((param_1 & 2) != 0) && (lVar3 = lVar4, lVar4 != 0)) {
        do {
          lVar4 = *(longlong *)(lVar3 + 0x378);
          if ((param_1 & 8) == 0) {
            lVar4 = *(longlong *)(lVar4 + 0x380);
          }
          bVar7 = lVar3 != lVar4;
          lVar3 = lVar4;
        } while (bVar7);
      }
      lVar3 = lVar6;
      if ((param_1 & 1) == 0) {
        bVar7 = lVar6 == lVar4;
      }
      else {
        do {
          lVar5 = *(longlong *)(lVar3 + 0x378);
          if ((param_1 & 8) == 0) {
            lVar5 = *(longlong *)(lVar5 + 0x380);
          }
          bVar7 = lVar3 != lVar5;
          lVar3 = lVar5;
        } while (bVar7);
        lVar3 = lVar6;
        if (lVar5 == lVar4) {
LAB_001d34c0:
          bVar7 = true;
        }
        else {
          do {
            if (lVar3 == lVar4) goto LAB_001d34c0;
          } while ((lVar3 != lVar5) && (lVar3 = *(longlong *)(lVar3 + 0x368), lVar3 != 0));
          bVar7 = false;
        }
      }
      if (!bVar7) {
        return false;
      }
    }
    cVar2 = FUN_001ca3e0(lVar6,param_1);
    if (cVar2 != '\0') {
      if ((((-1 < (char)param_1) && (*(int *)(lVar1 + 0x40a8) != 0)) &&
          (*(char *)(lVar1 + 0x40b5) == '\0')) &&
         (*(int *)(lVar1 + 0x40a8) != *(int *)(lVar6 + 0x7c))) {
        return false;
      }
      if ((param_1 >> 0xc & 1) != 0) {
        param_1 = param_1 | *(uint *)(lVar1 + 0x3d70);
      }
      if ((param_1 >> 0xd & 1) != 0) {
        return *(int *)(lVar1 + 0x4eb4) == *(int *)(lVar6 + 0x10);
      }
      return true;
    }
  }
  return false;
}

