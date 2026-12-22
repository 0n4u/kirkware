/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc51440
 * RVA: 0x51440
 * Ghidra symbol: FUN_1e5dcc51440
 * Signature: undefined FUN_1e5dcc51440(void)
 */

undefined8 * FUN_1e5dcc51440(undefined8 *param_1,longlong *param_2,undefined8 *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  uVar2 = param_2[1];
  if (uVar2 != param_3[1]) {
    lVar6 = *param_2;
    uVar11 = param_2[1] + 1;
    if (uVar11 != param_3[1]) {
      lVar3 = *param_2;
      lVar1 = (ulonglong)((uint)uVar2 & 1) * 8;
      do {
        plVar4 = *(longlong **)
                  (*(longlong *)
                    (*(longlong *)(lVar6 + 8) + (uVar11 >> 1 & *(longlong *)(lVar6 + 0x10) - 1U) * 8
                    ) + (ulonglong)((uint)uVar11 & 1) * 8);
        plVar5 = *(longlong **)
                  (lVar1 + *(longlong *)
                            (*(longlong *)(lVar3 + 8) +
                            (*(longlong *)(lVar3 + 0x10) - 1U & uVar2 >> 1) * 8));
        uVar8 = (**(code **)(*plVar4 + 0x10))(plVar4);
        uVar9 = (**(code **)(*plVar5 + 0x10))(plVar5);
        if (uVar8 < uVar9) {
          uVar13 = param_2[1];
          uVar12 = uVar11 + 1;
          uVar10 = uVar11;
          while (uVar13 != uVar10) {
            uVar10 = uVar10 - 1;
            uVar12 = uVar12 - 1;
            *(undefined8 *)
             (*(longlong *)
               (*(longlong *)(lVar6 + 8) + (uVar12 >> 1 & *(longlong *)(lVar6 + 0x10) - 1U) * 8) +
             (ulonglong)((uint)uVar12 & 1) * 8) =
                 *(undefined8 *)
                  (*(longlong *)
                    (*(longlong *)(lVar6 + 8) + (uVar10 >> 1 & *(longlong *)(lVar6 + 0x10) - 1U) * 8
                    ) + (ulonglong)((uint)uVar10 & 1) * 8);
          }
          *(longlong **)
           (lVar1 + *(longlong *)
                     (*(longlong *)(lVar3 + 8) + (*(longlong *)(lVar3 + 0x10) - 1U & uVar2 >> 1) * 8
                     )) = plVar4;
        }
        else {
          uVar12 = uVar11 - 1;
          plVar5 = *(longlong **)
                    (*(longlong *)
                      (*(longlong *)(lVar6 + 8) +
                      (uVar12 >> 1 & *(longlong *)(lVar6 + 0x10) - 1U) * 8) +
                    (ulonglong)((uint)uVar12 & 1) * 8);
          uVar8 = (**(code **)(*plVar4 + 0x10))(plVar4);
          uVar9 = (**(code **)(*plVar5 + 0x10))(plVar5);
          uVar13 = uVar11;
          uVar10 = uVar11;
          if (uVar8 < uVar9) {
            do {
              uVar13 = uVar12;
              *(undefined8 *)
               (*(longlong *)
                 (*(longlong *)(lVar6 + 8) + (*(longlong *)(lVar6 + 0x10) - 1U & uVar10 >> 1) * 8) +
               (ulonglong)((uint)uVar10 & 1) * 8) =
                   *(undefined8 *)
                    (*(longlong *)
                      (*(longlong *)(lVar6 + 8) +
                      (uVar13 >> 1 & *(longlong *)(lVar6 + 0x10) - 1U) * 8) +
                    (ulonglong)((uint)uVar13 & 1) * 8);
              uVar12 = uVar13 - 1;
              plVar5 = *(longlong **)
                        (*(longlong *)
                          (*(longlong *)(lVar6 + 8) +
                          (uVar12 >> 1 & *(longlong *)(lVar6 + 0x10) - 1U) * 8) +
                        (ulonglong)((uint)uVar12 & 1) * 8);
              uVar8 = (**(code **)(*plVar4 + 0x10))(plVar4);
              uVar9 = (**(code **)(*plVar5 + 0x10))(plVar5);
              uVar10 = uVar13;
            } while (uVar8 < uVar9);
          }
          *(longlong **)
           (*(longlong *)
             (*(longlong *)(lVar6 + 8) + (*(longlong *)(lVar6 + 0x10) - 1U & uVar13 >> 1) * 8) +
           (ulonglong)((uint)uVar13 & 1) * 8) = plVar4;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 != param_3[1]);
    }
  }
  uVar7 = param_3[1];
  *param_1 = *param_3;
  param_1[1] = uVar7;
  return param_1;
}

