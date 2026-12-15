/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd8180
 * RVA: 0x1D8180
 * Ghidra symbol: FUN_1e5dcdd8180
 * Signature: undefined FUN_1e5dcdd8180(void)
 */

void FUN_1e5dcdd8180(longlong param_1,undefined1 param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  char *pcVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  longlong *plVar9;
  
  iVar1 = *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0);
  if (iVar1 != 0) {
    iVar6 = 0;
    if ((param_1 != 0) && (iVar6 = 0, 0 < iVar1)) {
      lVar7 = 0;
      plVar9 = (longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8) + 8);
      iVar6 = 0;
      do {
        if ((*plVar9 != 0) && ((*(uint *)(*plVar9 + 0x14) & 0x1000000) == 0)) {
          plVar4 = (longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8) + 8 + lVar7);
          iVar8 = iVar6;
          do {
            lVar2 = *plVar4;
            if (lVar2 != 0) {
              lVar3 = param_1;
              if (*(longlong *)(param_1 + 0x378) == lVar2) break;
              do {
                if (lVar3 == lVar2) goto LAB_1e5dcdd8225;
                lVar3 = *(longlong *)(lVar3 + 0x370);
              } while (lVar3 != 0);
            }
            iVar8 = iVar8 + 1;
            plVar4 = plVar4 + 7;
            if (iVar1 <= iVar8) goto LAB_1e5dcdd8239;
          } while( true );
        }
LAB_1e5dcdd8225:
        iVar6 = iVar6 + 1;
        lVar7 = lVar7 + 0x38;
        plVar9 = plVar9 + 7;
      } while (iVar6 < iVar1);
    }
    if (iVar6 < iVar1) {
LAB_1e5dcdd8239:
      if ((*(byte *)(DAT_1e5dd3ea8c8 + 0x5ff4) & 4) != 0) {
        if (param_1 == 0) {
          pcVar5 = "<NULL>";
        }
        else {
          pcVar5 = *(char **)(param_1 + 8);
        }
        FUN_1e5dcdde510("[popup] ClosePopupsOverWindow(\"%s\")\n",pcVar5);
      }
      FUN_1e5dcdd8280(iVar6,param_2);
    }
  }
  return;
}

