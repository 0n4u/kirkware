/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd08440
 * RVA: 0x108440
 * Ghidra symbol: FUN_1e5dcd08440
 * Signature: undefined FUN_1e5dcd08440(void)
 */

void FUN_1e5dcd08440(longlong param_1,longlong param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong lVar19;
  ulonglong uVar20;
  
  uVar20 = *(ulonglong *)(param_2 + 0x10);
  lVar19 = *(longlong *)(param_1 + 0x18);
  if ((lVar19 != *(longlong *)(param_1 + 0x20)) &&
     (uVar17 = *(longlong *)(param_1 + 0x20) - lVar19 >> 4, uVar20 < uVar17)) {
    uVar17 = uVar17 - 1;
    if (uVar20 == uVar17) {
      *(undefined8 *)(param_2 + 0x10) = 0xffffffffffffffff;
      *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + -0x10;
    }
    else {
      puVar1 = (undefined4 *)(lVar19 + uVar17 * 0x10);
      uVar7 = puVar1[1];
      uVar8 = puVar1[2];
      uVar9 = puVar1[3];
      puVar2 = (undefined4 *)(lVar19 + uVar20 * 0x10);
      uVar10 = *puVar2;
      uVar11 = puVar2[1];
      uVar12 = puVar2[2];
      uVar13 = puVar2[3];
      puVar2 = (undefined4 *)(lVar19 + uVar20 * 0x10);
      *puVar2 = *puVar1;
      puVar2[1] = uVar7;
      puVar2[2] = uVar8;
      puVar2[3] = uVar9;
      puVar1 = (undefined4 *)(*(longlong *)(param_1 + 0x18) + uVar17 * 0x10);
      *puVar1 = uVar10;
      puVar1[1] = uVar11;
      puVar1[2] = uVar12;
      puVar1[3] = uVar13;
      *(ulonglong *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 8 + uVar20 * 0x10) + 0x10) =
           uVar20;
      *(ulonglong *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 8 + uVar17 * 0x10) + 0x10) =
           uVar17;
      *(undefined8 *)(param_2 + 0x10) = 0xffffffffffffffff;
      *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + -0x10;
      if ((uVar20 == 0) ||
         (*(longlong *)(*(longlong *)(param_1 + 0x18) + (uVar20 - 1 & 0xfffffffffffffffe) * 8) <=
          *(longlong *)(*(longlong *)(param_1 + 0x18) + uVar20 * 0x10))) {
        lVar19 = *(longlong *)(param_1 + 0x18);
        uVar17 = uVar20 * 2 + 1;
        if (uVar17 < (ulonglong)(*(longlong *)(param_1 + 0x20) - lVar19 >> 4)) {
          do {
            if ((uVar17 + 1 == *(longlong *)(param_1 + 0x20) - lVar19 >> 4) ||
               (uVar18 = uVar17 + 1,
               *(longlong *)(lVar19 + uVar17 * 0x10) < *(longlong *)(lVar19 + 0x10 + uVar17 * 0x10))
               ) {
              uVar18 = uVar17;
            }
            lVar5 = *(longlong *)(lVar19 + uVar18 * 0x10);
            puVar3 = (undefined8 *)(lVar19 + uVar18 * 0x10);
            lVar6 = *(longlong *)(lVar19 + uVar20 * 0x10);
            puVar4 = (undefined8 *)(lVar19 + uVar20 * 0x10);
            if ((lVar6 != lVar5) && (lVar6 < lVar5)) break;
            uVar14 = puVar3[1];
            uVar15 = *puVar4;
            uVar16 = puVar4[1];
            *puVar4 = *puVar3;
            puVar4[1] = uVar14;
            puVar3 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar18 * 0x10);
            *puVar3 = uVar15;
            puVar3[1] = uVar16;
            *(ulonglong *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 8 + uVar20 * 0x10) + 0x10)
                 = uVar20;
            *(ulonglong *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 8 + uVar18 * 0x10) + 0x10)
                 = uVar18;
            uVar17 = uVar18 * 2 + 1;
            lVar19 = *(longlong *)(param_1 + 0x18);
            uVar20 = uVar18;
          } while (uVar17 < (ulonglong)(*(longlong *)(param_1 + 0x20) - lVar19 >> 4));
        }
      }
      else {
        FUN_1e5dcd0ddf0(param_1,uVar20);
      }
    }
  }
  if (*(longlong *)(param_1 + 0x10) == param_2) {
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x18);
  }
  if (*(longlong *)(param_2 + 0x20) != 0) {
    *(undefined8 *)(*(longlong *)(param_2 + 0x20) + 0x18) = *(undefined8 *)(param_2 + 0x18);
  }
  if (*(longlong *)(param_2 + 0x18) != 0) {
    *(undefined8 *)(*(longlong *)(param_2 + 0x18) + 0x20) = *(undefined8 *)(param_2 + 0x20);
  }
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return;
}

