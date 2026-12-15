/* Ghidra decompilation of payload RVA 0x52820.
   Recorded boundary 472 bytes; Ghidra body 472 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00052820(undefined8 param_1,undefined8 param_2)

{
  undefined1 uVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined1 *puVar9;
  undefined8 uStackX_10;
  ulonglong uStackX_18;
  int aiStackX_20 [2];
  undefined8 uStack_18;
  
  uStack_18 = 0x52836;
  uStackX_10 = param_2;
  lVar3 = FUN_0049cc80();
  lVar3 = -lVar3;
  *(undefined8 *)(&stack0x00000028 + lVar3) = 0;
  *(undefined8 *)(&stack0x00000030 + lVar3) = 0;
  *(undefined8 *)((longlong)&uStack_18 + lVar3) = 0x52851;
  uVar4 = (*_DAT_0058f5f8)();
  *(undefined8 *)((longlong)&uStack_18 + lVar3) = 0x5286d;
  iVar2 = (*_DAT_0058f5f0)(uVar4,*(undefined8 *)(&stack0x000010a0 + lVar3),&stack0x00000060 + lVar3,
                           0x18);
  if (iVar2 != 0) {
    *(undefined8 *)(&stack0x00000028 + lVar3) = *(undefined8 *)(&stack0x00000060 + lVar3);
    *(ulonglong *)(&stack0x00000030 + lVar3) = (ulonglong)*(uint *)(&stack0x00000068 + lVar3);
  }
  if ((*(longlong *)(&stack0x00000028 + lVar3) != 0) &&
     (*(longlong *)(&stack0x00000030 + lVar3) != 0)) {
    *(undefined8 *)(&stack0x00000038 + lVar3) =
         *(undefined8 *)(*(longlong *)(&stack0x000010a8 + lVar3) + 8);
    *(int *)((longlong)aiStackX_20 + lVar3) = (int)*(undefined8 *)(&stack0x00000038 + lVar3) + -1;
    puVar5 = *(undefined1 **)(&stack0x000010a8 + lVar3);
    puVar9 = &stack0x00000050 + lVar3;
    for (lVar8 = 0x10; lVar8 != 0; lVar8 = lVar8 + -1) {
      *puVar9 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    }
    *(undefined8 *)((longlong)&uStack_18 + lVar3) = 0x528e2;
    puVar5 = (undefined1 *)FUN_000526e0(&stack0x00000880 + lVar3,&stack0x00000050 + lVar3);
    puVar9 = &stack0x00000080 + lVar3;
    for (lVar8 = 0x800; lVar8 != 0; lVar8 = lVar8 + -1) {
      *puVar9 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    }
    *(undefined8 *)((longlong)&uStackX_18 + lVar3) = *(undefined8 *)(&stack0x00000028 + lVar3);
    *(undefined8 *)(&stack0x00000040 + lVar3) =
         *(undefined8 *)(*(longlong *)(&stack0x000010a8 + lVar3) + 8);
    *(longlong *)(&stack0x00000048 + lVar3) =
         (*(longlong *)((longlong)&uStackX_18 + lVar3) + *(longlong *)(&stack0x00000030 + lVar3)) -
         *(longlong *)(&stack0x00000040 + lVar3);
    while (*(ulonglong *)((longlong)&uStackX_18 + lVar3) <= *(ulonglong *)(&stack0x00000048 + lVar3)
          ) {
      *(undefined4 *)((longlong)&uStackX_10 + lVar3) =
           *(undefined4 *)((longlong)aiStackX_20 + lVar3);
      while (-1 < *(int *)((longlong)&uStackX_10 + lVar3)) {
        *(undefined8 *)((longlong)&uStack_18 + lVar3) = 0x52963;
        pcVar6 = (char *)FUN_000619d0(*(undefined8 *)(&stack0x000010a8 + lVar3),
                                      (longlong)*(int *)((longlong)&uStackX_10 + lVar3));
        if (*pcVar6 != '?') {
          *(int *)((longlong)aiStackX_20 + lVar3 + 4) =
               (int)*(char *)(*(longlong *)((longlong)&uStackX_18 + lVar3) +
                             (longlong)*(int *)((longlong)&uStackX_10 + lVar3));
          *(undefined8 *)((longlong)&uStack_18 + lVar3) = 0x52992;
          pcVar6 = (char *)FUN_000619d0(*(undefined8 *)(&stack0x000010a8 + lVar3),
                                        (longlong)*(int *)((longlong)&uStackX_10 + lVar3));
          if (*(int *)((longlong)aiStackX_20 + lVar3 + 4) != (int)*pcVar6) break;
        }
        *(int *)((longlong)&uStackX_10 + lVar3) = *(int *)((longlong)&uStackX_10 + lVar3) + -1;
      }
      if (*(int *)((longlong)&uStackX_10 + lVar3) < 0) {
        return *(undefined8 *)((longlong)&uStackX_18 + lVar3);
      }
      uVar1 = *(undefined1 *)
               (*(longlong *)((longlong)&uStackX_18 + lVar3) +
               (longlong)*(int *)((longlong)aiStackX_20 + lVar3));
      *(undefined8 *)((longlong)&uStack_18 + lVar3) = 0x529d4;
      plVar7 = (longlong *)FUN_00061700(&stack0x00000080 + lVar3,uVar1);
      *(longlong *)((longlong)&uStackX_18 + lVar3) =
           *(longlong *)((longlong)&uStackX_18 + lVar3) + *plVar7;
    }
  }
  return 0;
}

