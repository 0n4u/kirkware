/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08adf0
 * RVA: 0x48ADF0
 * Ghidra symbol: FUN_1e5dd08adf0
 * Signature: undefined FUN_1e5dd08adf0(void)
 */

undefined8 FUN_1e5dd08adf0(longlong param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  bool bVar9;
  
  if (3 < param_2) {
    return 1;
  }
  lVar1 = *(longlong *)(param_1 + 0x100);
  plVar6 = (longlong *)0x0;
  lVar7 = *(longlong *)(param_1 + 0x108);
  uVar8 = *(ulonglong *)(param_1 + 0x118);
  if (param_2 != 1) {
    lVar2 = *(longlong *)(param_1 + 0x120);
    if (lVar2 == 0) {
      plVar6 = *(longlong **)(param_1 + 0x110);
    }
    else if (lVar2 == 1) {
      plVar6 = (longlong *)FUN_1e5dd08a6d0(*(undefined8 *)(param_1 + 0x110));
    }
    else if (lVar2 == 2) {
      plVar6 = *(longlong **)(lVar7 + 0x40);
    }
  }
  do {
    if (lVar7 == 0) {
      lVar7 = *(longlong *)(lVar1 + 8);
      if (1 < (int)param_2) {
        lVar2 = *(longlong *)(lVar7 + 0x40);
        while (lVar2 == 0) {
          lVar2 = *(longlong *)(lVar7 + 0x20);
          if (lVar2 == 0) {
            lVar2 = *(longlong *)(lVar7 + 0x10);
            while ((lVar5 = lVar2, lVar5 != 0 && (*(longlong *)(lVar5 + 0x20) == lVar7))) {
              lVar7 = lVar5;
              lVar2 = *(longlong *)(lVar5 + 0x10);
            }
            lVar7 = *(longlong *)(lVar7 + 0x10);
          }
          else {
            lVar7 = lVar2;
            for (lVar2 = *(longlong *)(lVar2 + 0x18); lVar2 != 0;
                lVar2 = *(longlong *)(lVar2 + 0x18)) {
              lVar7 = lVar2;
            }
          }
          if (lVar7 == 0) {
            return 1;
          }
          lVar2 = *(longlong *)(lVar7 + 0x40);
        }
      }
LAB_1e5dd08af9d:
      uVar8 = 0;
      plVar6 = *(longlong **)(lVar7 + 0x40);
    }
    else {
      if ((plVar6 == (longlong *)0x0) || ((ulonglong)plVar6[7] <= uVar8)) {
        uVar8 = 0;
        if (plVar6 != (longlong *)0x0) {
          plVar3 = (longlong *)plVar6[4];
          if (plVar3 == (longlong *)0x0) {
            plVar3 = (longlong *)plVar6[2];
            while ((plVar4 = plVar3, plVar4 != (longlong *)0x0 && ((longlong *)plVar4[4] == plVar6))
                  ) {
              plVar6 = plVar4;
              plVar3 = (longlong *)plVar4[2];
            }
            plVar6 = (longlong *)plVar6[2];
          }
          else {
            plVar6 = plVar3;
            for (plVar3 = (longlong *)plVar3[3]; plVar3 != (longlong *)0x0;
                plVar3 = (longlong *)plVar3[3]) {
              plVar6 = plVar3;
            }
          }
          if (plVar6 != (longlong *)0x0) goto LAB_1e5dd08afa1;
        }
        do {
          lVar2 = *(longlong *)(lVar7 + 0x20);
          if (lVar2 == 0) {
            lVar2 = *(longlong *)(lVar7 + 0x10);
            while ((lVar5 = lVar2, lVar5 != 0 && (*(longlong *)(lVar5 + 0x20) == lVar7))) {
              lVar7 = lVar5;
              lVar2 = *(longlong *)(lVar5 + 0x10);
            }
            lVar7 = *(longlong *)(lVar7 + 0x10);
          }
          else {
            lVar7 = lVar2;
            for (lVar2 = *(longlong *)(lVar2 + 0x18); lVar2 != 0;
                lVar2 = *(longlong *)(lVar2 + 0x18)) {
              lVar7 = lVar2;
            }
          }
          if (lVar7 == 0) {
            return 1;
          }
        } while ((1 < (int)param_2) && (*(longlong *)(lVar7 + 0x40) == 0));
        goto LAB_1e5dd08af9d;
      }
      uVar8 = uVar8 + 1;
    }
LAB_1e5dd08afa1:
    if (param_2 != 3) break;
    if (uVar8 == 0) {
      bVar9 = *plVar6 == plVar6[8];
    }
    else {
      bVar9 = plVar6[(uVar8 + 3) * 2] == plVar6[(uVar8 + 4) * 2];
    }
  } while (bVar9);
  *(longlong *)(param_1 + 0x108) = lVar7;
  *(longlong **)(param_1 + 0x110) = plVar6;
  *(ulonglong *)(param_1 + 0x118) = uVar8;
  FUN_1e5dd08a770(param_1);
  return 0;
}

