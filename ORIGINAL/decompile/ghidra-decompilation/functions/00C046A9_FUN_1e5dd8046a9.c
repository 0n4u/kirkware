/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8046a9
 * RVA: 0xC046A9
 * Ghidra symbol: FUN_1e5dd8046a9
 * Signature: undefined FUN_1e5dd8046a9(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffff0 : 0x01e5dd804891 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8
FUN_1e5dd8046a9(undefined8 param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong *puVar7;
  undefined8 in_RAX;
  longlong *plVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong unaff_RBP;
  longlong lVar11;
  undefined8 unaff_retaddr;
  
  plVar9 = (longlong *)&stack0xfffffffffffffff8;
  if (*(longlong **)(unaff_RBP + 0x122) == (longlong *)0x0) {
LAB_1e5dd8046d5:
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    plVar8 = (longlong *)
             (&stack0x00000000 +
             ((*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) ^ 0x9f8e) ^ 0x9f8e));
    *plVar8 = *(longlong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP) + 0x7f7eb519;
    *plVar8 = *plVar8 + -0x7f7eb519;
    LOCK();
    *(int *)(unaff_RBP + 0xcd) = *(int *)(unaff_RBP + 0xcd) + -1;
    UNLOCK();
    param_2 = (undefined1 *)register0x00000020;
    param_3 = unaff_retaddr;
    register0x00000020 = (BADSPACEBASE *)&stack0xfffffffffffffff8;
  }
  else {
    lVar10 = 0x781ec4d0;
    do {
      lVar11 = lVar10;
      lVar10 = lVar11 + -1;
    } while (lVar11 + -1 == 0 || lVar11 < 1);
    if (lVar11 + 0x3eb799c0 < 0) goto LAB_1e5dd804931;
    lVar10 = -~((lVar11 + 0x3eb799c0) * 0x80);
    if (-1 < lVar10) {
      **(longlong **)(unaff_RBP + 0x122) = lVar10 + -0x5b6b2f4801;
      LOCK();
      UNLOCK();
      goto LAB_1e5dd8046d5;
    }
  }
  uVar1 = *(ulonglong *)((longlong)register0x00000020 + -8);
  *(ulonglong *)((longlong)register0x00000020 + -8) =
       *(ulonglong *)((longlong)register0x00000020 + -8) ^ (ulonglong)param_2 ^ uVar1;
  param_2 = (undefined1 *)
            ((ulonglong)param_2 ^ uVar1 ^ *(ulonglong *)((longlong)register0x00000020 + -8));
  puVar6 = *(undefined8 **)((longlong)register0x00000020 + -8);
  *puVar6 = puVar6[1];
  puVar6[-1] = *puVar6;
  param_4 = puVar6[-1];
  puVar6[1] = puVar6[2];
  plVar9 = puVar6 + 1;
  puVar6[1] = puVar6[1];
LAB_1e5dd804931:
  plVar9[-1] = (longlong)plVar9;
  LOCK();
  *plVar9 = plVar9[-1] + 0x10;
  UNLOCK();
  puVar6 = (undefined8 *)*plVar9;
  puVar6[-1] = *puVar6;
  puVar6[-2] = puVar6[-1];
  uVar3 = puVar6[-2];
  uVar4 = puVar6[1];
  *puVar6 = 0x75bb41ff;
  *puVar6 = param_3;
  puVar6[-1] = 0x67fe078a;
  puVar6[-1] = puVar6 + 2;
  puVar6[-2] = *puVar6;
  *puVar6 = puVar6[-1];
  puVar6 = (undefined8 *)*puVar6;
  puVar6[-1] = *puVar6;
  puVar6[-2] = puVar6[-1];
  *puVar6 = puVar6[1];
  *puVar6 = uVar3;
  LOCK();
  uVar3 = *puVar6;
  *puVar6 = puVar6 + 2;
  UNLOCK();
  puVar6 = (undefined8 *)*puVar6;
  puVar6[-1] = *puVar6;
  puVar6[-2] = puVar6[-1];
  *puVar6 = puVar6[1];
  puVar6[-1] = in_RAX;
  puVar6[-2] = puVar6 + 1;
  puVar6[-3] = puVar6[-1];
  puVar6[-1] = puVar6[-2];
  puVar7 = (ulonglong *)puVar6[-1];
  *puVar7 = puVar7[1];
  *puVar7 = 0x3f5eb498;
  *puVar7 = (ulonglong)param_2;
  puVar7[-1] = (ulonglong)puVar7;
  LOCK();
  *puVar7 = puVar7[-1] + 0x10;
  UNLOCK();
  plVar8 = (longlong *)*puVar7;
  plVar8[-1] = *plVar8;
  plVar8[-2] = plVar8[-1];
  *plVar8 = plVar8[1];
  plVar8[-1] = *plVar8;
  plVar8[1] = plVar8[2];
  plVar8[1] = uVar4;
  *plVar8 = (longlong)(plVar8 + 1);
  LOCK();
  plVar8[1] = *plVar8 + 0x10;
  UNLOCK();
  puVar5 = (undefined8 *)plVar8[1];
  puVar5[-1] = *puVar5;
  puVar5[-1] = param_4;
  uVar1 = puVar5[-1];
  puVar5[-1] = puVar5[-1] ^ (ulonglong)(puVar5 + 1) ^ uVar1;
  uVar2 = puVar5[-1];
  puVar6 = (undefined8 *)puVar5[-1];
  puVar6[-1] = *puVar6;
  uVar4 = puVar6[-1];
  puVar6[-2] = uVar3;
  LOCK();
  puVar6[-2] = puVar6;
  UNLOCK();
  lVar10 = puVar6[-2];
  *(ulonglong *)(lVar10 + -8) = (ulonglong)(puVar5 + 1) ^ uVar1 ^ uVar2;
  LOCK();
  *(longlong *)(lVar10 + -8) = lVar10 + 8;
  UNLOCK();
  return uVar4;
}

