/* Ghidra decompilation of payload RVA 0x4D2700.
   Recorded boundary 669 bytes; Ghidra body 669 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_004d2700(undefined8 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  longlong lVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined4 *puVar8;
  undefined8 uStackX_8;
  longlong lStackX_10;
  longlong lStack_38;
  undefined8 uStack_30;
  
  lVar5 = *(longlong *)param_1[1];
  uVar1 = *(undefined4 *)*param_1;
  if (lVar5 == 0) {
    lVar5 = FUN_004df5c4(uVar1);
  }
  else {
    uStackX_8 = 0;
    iVar4 = FUN_004e5430(&uStackX_8,0,0,lVar5,0x7fffffff);
    if ((iVar4 == 0x16) || (iVar4 == 0x22)) {
LAB_004d2973:
      FUN_004c2024(0,0,0,0,0);
      pcVar3 = (code *)swi(3);
      puVar8 = (undefined4 *)(*pcVar3)();
      return puVar8;
    }
    puVar6 = (undefined4 *)FUN_004e22d0(uStackX_8,2);
    puVar8 = (undefined4 *)0x0;
    if (puVar6 == (undefined4 *)0x0) goto LAB_004d2787;
    iVar4 = FUN_004e5430(0,puVar6,uStackX_8,lVar5,0xffffffffffffffff);
    if (iVar4 != 0) {
      if ((iVar4 == 0x16) || (puVar8 = puVar6, iVar4 == 0x22)) goto LAB_004d2973;
      goto LAB_004d2787;
    }
    lVar5 = FUN_004df5c4(uVar1,puVar6);
    FUN_004e06e0(puVar6);
  }
  if (lVar5 == 0) {
    return (undefined4 *)0x0;
  }
  lVar7 = FUN_004de8b8();
  lStack_38 = *(longlong *)(lVar7 + 0x90);
  uStack_30 = *(undefined8 *)(lVar7 + 0x88);
  lStackX_10 = 0;
  iVar4 = FUN_004d7124(&lStackX_10,0,0,lVar5,0,&lStack_38);
  if (iVar4 == 0) {
    puVar8 = (undefined4 *)FUN_004e0740(lStackX_10 + 4);
    if (puVar8 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar6 = puVar8 + 1;
    iVar4 = FUN_004d7124(0,puVar6,lStackX_10,lVar5,0xffffffffffffffff,&lStack_38);
    lVar5 = lStack_38;
    if (iVar4 == 0) {
      piVar2 = *(int **)((longlong)*(int *)*param_1 * 0x20 + 0x30 + lStack_38);
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar4 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar4 == 1) {
          FUN_004e06e0(*(undefined8 *)((longlong)*(int *)*param_1 * 0x20 + 0x30 + lStack_38));
          *(undefined8 *)((longlong)*(int *)*param_1 * 0x20 + 0x30 + lVar5) = 0;
        }
      }
      if (((_DAT_006f945c & *(uint *)(lVar7 + 0x3a8)) == 0) &&
         (piVar2 = *(int **)((longlong)*(int *)*param_1 * 0x20 + 0x30 + lVar5), piVar2 != (int *)0x0
         )) {
        LOCK();
        iVar4 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar4 == 1) {
          FUN_004e06e0(*(undefined8 *)((longlong)*(int *)*param_1 * 0x20 + 0x30 + lVar5));
          *(undefined8 *)((longlong)*(int *)*param_1 * 0x20 + 0x30 + lVar5) = 0;
        }
      }
      *puVar8 = *(undefined4 *)(lVar5 + 0x10);
      *(undefined4 **)((longlong)*(int *)*param_1 * 0x20 + 0x30 + lVar5) = puVar8;
      *(undefined4 **)(((longlong)*(int *)*param_1 + 1) * 0x20 + lVar5) = puVar6;
      return puVar6;
    }
    if ((iVar4 != 0x16) && (iVar4 != 0x22)) {
LAB_004d2787:
      FUN_004e06e0(puVar8);
      return (undefined4 *)0x0;
    }
  }
  else if ((iVar4 != 0x16) && (iVar4 != 0x22)) {
    return (undefined4 *)0x0;
  }
  FUN_004c2024(0,0,0,0,0);
  pcVar3 = (code *)swi(3);
  puVar8 = (undefined4 *)(*pcVar3)();
  return puVar8;
}

