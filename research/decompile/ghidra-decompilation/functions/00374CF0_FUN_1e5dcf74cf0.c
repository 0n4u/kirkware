/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf74cf0
 * RVA: 0x374CF0
 * Ghidra symbol: FUN_1e5dcf74cf0
 * Signature: undefined FUN_1e5dcf74cf0(void)
 */

void FUN_1e5dcf74cf0(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar7 = param_1[1];
  lVar2 = param_1[2];
  lVar3 = *param_1;
  if ((lVar7 != 0) && (*(longlong **)(lVar7 + 0x130) == param_1)) {
    *(undefined8 *)(lVar7 + 0x130) = 0;
  }
  if (((*(byte *)*param_1 & 2) != 0) && (plVar4 = (longlong *)param_1[1], plVar4 != (longlong *)0x0)
     ) {
    lVar7 = *plVar4;
    plVar1 = plVar4 + 0x23;
    if (plVar1 != (longlong *)0x0) {
      for (plVar5 = (longlong *)*plVar1; plVar5 != (longlong *)0x0; plVar5 = (longlong *)plVar5[1])
      {
        if ((longlong *)plVar5[2] == param_1) {
          if (param_1[0xc] != 0) {
            (**(code **)(*(longlong *)(param_1[3] + 0x60) + 0x28))();
          }
          lVar8 = *plVar5;
          plVar5 = (longlong *)plVar5[1];
          if (lVar8 == 0) {
            *plVar1 = (longlong)plVar5;
          }
          else {
            *(longlong **)(lVar8 + 8) = plVar5;
          }
          if (plVar5 == (longlong *)0x0) {
            plVar4[0x24] = lVar8;
          }
          else {
            *plVar5 = lVar8;
          }
          (**(code **)(lVar7 + 0x10))(lVar7);
          lVar7 = *plVar1;
          lVar8 = 0;
          if (lVar7 == 0) goto LAB_1e5dcf74dfb;
          goto LAB_1e5dcf74de0;
        }
      }
    }
  }
  goto LAB_1e5dcf74e02;
  while (lVar7 = *(longlong *)(lVar7 + 8), lVar8 = 0, lVar7 != 0) {
LAB_1e5dcf74de0:
    lVar8 = *(longlong *)(lVar7 + 0x10);
    if (*(int *)(*(longlong *)(lVar7 + 0x10) + 0x20) == 0x6f75746c) break;
  }
LAB_1e5dcf74dfb:
  plVar4[0x25] = lVar8;
LAB_1e5dcf74e02:
  if ((*(byte *)*param_1 & 1) != 0) {
    lVar7 = param_1[2];
    plVar4 = param_1 + 4;
    if ((plVar4 != (longlong *)0x0) && (lVar7 != 0)) {
      lVar8 = *plVar4;
      while (lVar8 != 0) {
        lVar6 = *(longlong *)(lVar8 + 8);
        FUN_1e5dcf7b9a0(lVar7,*(undefined8 *)(lVar8 + 0x10),param_1);
        (**(code **)(lVar7 + 0x10))(lVar7,lVar8);
        lVar8 = lVar6;
      }
      *plVar4 = 0;
      param_1[5] = 0;
    }
  }
  if (*(code **)(lVar3 + 0x28) != (code *)0x0) {
    (**(code **)(lVar3 + 0x28))(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcf74e9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar2 + 0x10))(lVar2,param_1);
  return;
}

