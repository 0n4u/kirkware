/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc523a0
 * RVA: 0x523A0
 * Ghidra symbol: FUN_1e5dcc523a0
 * Signature: undefined FUN_1e5dcc523a0(void)
 */

void FUN_1e5dcc523a0(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  
  lVar3 = *param_1;
  lVar4 = *param_2;
  lVar1 = (ulonglong)((uint)param_1[1] & 1) * 8;
  uVar13 = (ulonglong)param_1[1] >> 1;
  uVar14 = (ulonglong)param_2[1] >> 1;
  plVar5 = *(longlong **)
            (*(longlong *)
              (*(longlong *)(lVar3 + 8) + (*(longlong *)(lVar3 + 0x10) - 1U & uVar13) * 8) + lVar1);
  lVar2 = (ulonglong)((uint)param_2[1] & 1) * 8;
  uVar10 = (**(code **)(**(longlong **)
                          (lVar2 + *(longlong *)
                                    (*(longlong *)(lVar4 + 8) +
                                    (*(longlong *)(lVar4 + 0x10) - 1U & uVar14) * 8)) + 0x10))();
  uVar11 = (**(code **)(*plVar5 + 0x10))(plVar5);
  if (uVar10 < uVar11) {
    lVar6 = *(longlong *)
             (*(longlong *)(lVar3 + 8) + (*(longlong *)(lVar3 + 0x10) - 1U & uVar13) * 8);
    lVar7 = *(longlong *)
             (*(longlong *)(lVar4 + 8) + (*(longlong *)(lVar4 + 0x10) - 1U & uVar14) * 8);
    uVar8 = *(undefined8 *)(lVar7 + lVar2);
    *(undefined8 *)(lVar7 + lVar2) = *(undefined8 *)(lVar6 + lVar1);
    *(undefined8 *)(lVar6 + lVar1) = uVar8;
  }
  plVar5 = *(longlong **)
            (lVar2 + *(longlong *)
                      (*(longlong *)(lVar4 + 8) + (*(longlong *)(lVar4 + 0x10) - 1U & uVar14) * 8));
  uVar12 = (ulonglong)param_3[1] >> 1;
  lVar6 = (ulonglong)((uint)param_3[1] & 1) * 8;
  uVar10 = (**(code **)(**(longlong **)
                          (lVar6 + *(longlong *)
                                    (*(longlong *)(*param_3 + 8) +
                                    (*(longlong *)(*param_3 + 0x10) - 1U & uVar12) * 8)) + 0x10))();
  uVar11 = (**(code **)(*plVar5 + 0x10))(plVar5);
  if (uVar10 < uVar11) {
    lVar7 = *(longlong *)
             (*(longlong *)(lVar4 + 8) + (*(longlong *)(lVar4 + 0x10) - 1U & uVar14) * 8);
    lVar9 = *(longlong *)
             (*(longlong *)(*param_3 + 8) + (*(longlong *)(*param_3 + 0x10) - 1U & uVar12) * 8);
    uVar8 = *(undefined8 *)(lVar9 + lVar6);
    *(undefined8 *)(lVar9 + lVar6) = *(undefined8 *)(lVar7 + lVar2);
    *(undefined8 *)(lVar7 + lVar2) = uVar8;
    plVar5 = *(longlong **)
              (*(longlong *)
                (*(longlong *)(lVar3 + 8) + (*(longlong *)(lVar3 + 0x10) - 1U & uVar13) * 8) + lVar1
              );
    uVar10 = (**(code **)(**(longlong **)
                            (lVar2 + *(longlong *)
                                      (*(longlong *)(lVar4 + 8) +
                                      (*(longlong *)(lVar4 + 0x10) - 1U & uVar14) * 8)) + 0x10))();
    uVar11 = (**(code **)(*plVar5 + 0x10))(plVar5);
    if (uVar10 < uVar11) {
      lVar3 = *(longlong *)
               (*(longlong *)(lVar3 + 8) + (*(longlong *)(lVar3 + 0x10) - 1U & uVar13) * 8);
      lVar4 = *(longlong *)
               (*(longlong *)(lVar4 + 8) + (*(longlong *)(lVar4 + 0x10) - 1U & uVar14) * 8);
      uVar8 = *(undefined8 *)(lVar4 + lVar2);
      *(undefined8 *)(lVar4 + lVar2) = *(undefined8 *)(lVar3 + lVar1);
      *(undefined8 *)(lVar3 + lVar1) = uVar8;
    }
  }
  return;
}

