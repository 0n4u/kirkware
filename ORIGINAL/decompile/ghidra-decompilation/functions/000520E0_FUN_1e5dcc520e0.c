/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc520e0
 * RVA: 0x520E0
 * Ghidra symbol: FUN_1e5dcc520e0
 * Signature: undefined FUN_1e5dcc520e0(void)
 */

void FUN_1e5dcc520e0(longlong *param_1,longlong param_2,ulonglong param_3,undefined8 *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  
  lVar11 = (longlong)(param_3 - 1) >> 1;
  lVar10 = param_2;
  if (param_2 < lVar11) {
    lVar3 = *param_1;
    lVar4 = param_1[1];
    lVar7 = param_1[1];
    lVar12 = *param_1;
    do {
      lVar2 = lVar10 * 2;
      uVar9 = lVar7 + 1 + lVar2;
      uVar8 = lVar7 + 2 + lVar2;
      plVar1 = *(longlong **)
                (*(longlong *)
                  (*(longlong *)(lVar12 + 8) + (uVar9 >> 1 & *(longlong *)(lVar12 + 0x10) - 1U) * 8)
                + (ulonglong)((uint)uVar9 & 1) * 8);
      uVar5 = (**(code **)(**(longlong **)
                             (*(longlong *)
                               (*(longlong *)(lVar12 + 8) +
                               (uVar8 >> 1 & *(longlong *)(lVar12 + 0x10) - 1U) * 8) +
                             (ulonglong)((uint)uVar8 & 1) * 8) + 0x10))();
      uVar6 = (**(code **)(*plVar1 + 0x10))(plVar1);
      uVar9 = lVar4 + lVar10;
      lVar10 = (2 - (ulonglong)(uVar5 < uVar6)) + lVar2;
      uVar8 = lVar4 + lVar10;
      *(undefined8 *)
       (*(longlong *)
         (*(longlong *)(lVar3 + 8) + (uVar9 >> 1 & *(longlong *)(lVar3 + 0x10) - 1U) * 8) +
       (ulonglong)((uint)uVar9 & 1) * 8) =
           *(undefined8 *)
            (*(longlong *)
              (*(longlong *)(lVar3 + 8) + (uVar8 >> 1 & *(longlong *)(lVar3 + 0x10) - 1U) * 8) +
            (ulonglong)((uint)uVar8 & 1) * 8);
    } while (lVar10 < lVar11);
  }
  if ((lVar10 == lVar11) && ((param_3 & 1) == 0)) {
    lVar11 = *param_1;
    uVar8 = (param_3 - 1) + param_1[1];
    *(undefined8 *)
     (*(longlong *)
       (*(longlong *)(lVar11 + 8) +
       ((ulonglong)(param_1[1] + lVar10) >> 1 & *(longlong *)(lVar11 + 0x10) - 1U) * 8) +
     (ulonglong)((uint)(param_1[1] + lVar10) & 1) * 8) =
         *(undefined8 *)
          (*(longlong *)
            (*(longlong *)(lVar11 + 8) + (uVar8 >> 1 & *(longlong *)(lVar11 + 0x10) - 1U) * 8) +
          (ulonglong)((uint)uVar8 & 1) * 8);
    lVar10 = param_3 - 1;
  }
  if (param_2 < lVar10) {
    lVar11 = *param_1;
    lVar7 = param_1[1];
    do {
      plVar1 = (longlong *)*param_4;
      lVar12 = lVar10 + -1 >> 1;
      uVar5 = (**(code **)(**(longlong **)
                             (*(longlong *)
                               (*(longlong *)(lVar11 + 8) +
                               ((ulonglong)(lVar12 + lVar7) >> 1 & *(longlong *)(lVar11 + 0x10) - 1U
                               ) * 8) + (ulonglong)((uint)(lVar12 + lVar7) & 1) * 8) + 0x10))();
      uVar6 = (**(code **)(*plVar1 + 0x10))(plVar1);
      if (uVar6 <= uVar5) break;
      uVar8 = lVar10 + param_1[1];
      uVar9 = param_1[1] + lVar12;
      *(undefined8 *)
       (*(longlong *)
         (*(longlong *)(lVar11 + 8) + (uVar8 >> 1 & *(longlong *)(lVar11 + 0x10) - 1U) * 8) +
       (ulonglong)((uint)uVar8 & 1) * 8) =
           *(undefined8 *)
            (*(longlong *)
              (*(longlong *)(lVar11 + 8) + (uVar9 >> 1 & *(longlong *)(lVar11 + 0x10) - 1U) * 8) +
            (ulonglong)((uint)uVar9 & 1) * 8);
      lVar7 = param_1[1];
      lVar10 = lVar12;
    } while (param_2 < lVar12);
  }
  *(undefined8 *)
   (*(longlong *)
     (*(longlong *)(*param_1 + 8) +
     ((ulonglong)(param_1[1] + lVar10) >> 1 & *(longlong *)(*param_1 + 0x10) - 1U) * 8) +
   (ulonglong)((uint)(param_1[1] + lVar10) & 1) * 8) = *param_4;
  return;
}

