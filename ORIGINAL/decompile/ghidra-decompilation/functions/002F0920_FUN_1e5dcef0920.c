/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef0920
 * RVA: 0x2F0920
 * Ghidra symbol: FUN_1e5dcef0920
 * Signature: undefined FUN_1e5dcef0920(void)
 */

void FUN_1e5dcef0920(longlong param_1,ulonglong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  char cVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  
  for (lVar10 = 0x3f; 0xfffffffffffffffU >> lVar10 == 0; lVar10 = lVar10 + -1) {
  }
  if ((ulonglong)(1L << ((byte)lVar10 & 0x3f)) < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("invalid hash bucket count");
  }
  uVar9 = param_2 - 1 | 1;
  lVar10 = 0x3f;
  if (uVar9 != 0) {
    for (; uVar9 >> lVar10 == 0; lVar10 = lVar10 + -1) {
    }
  }
  plVar1 = *(longlong **)(param_1 + 8);
  lVar10 = 1L << ((char)lVar10 + 1U & 0x3f);
  FUN_1e5dcc11280(param_1 + 0x18,lVar10 * 2,plVar1);
  *(longlong *)(param_1 + 0x38) = lVar10;
  *(longlong *)(param_1 + 0x30) = lVar10 + -1;
  plVar7 = (longlong *)**(undefined8 **)(param_1 + 8);
joined_r0x01e5dcef09a0:
  do {
    while( true ) {
      while( true ) {
        if (plVar7 == plVar1) {
          return;
        }
        plVar2 = (longlong *)*plVar7;
        uVar9 = FUN_1e5dcee7860();
        puVar11 = (undefined8 *)
                  (*(longlong *)(param_1 + 0x18) + (uVar9 & *(ulonglong *)(param_1 + 0x30)) * 0x10);
        plVar3 = (longlong *)*puVar11;
        if (plVar3 != plVar1) break;
        *puVar11 = plVar7;
        puVar11[1] = plVar7;
        plVar7 = plVar2;
      }
      plVar4 = (longlong *)puVar11[1];
      cVar8 = FUN_1e5dcd8a500(plVar7 + 2,plVar4 + 2);
      if (cVar8 == '\0') break;
      plVar4 = (longlong *)*plVar4;
      if (plVar4 != plVar7) {
        plVar3 = (longlong *)plVar7[1];
        *plVar3 = (longlong)plVar2;
        puVar5 = (undefined8 *)plVar2[1];
        *puVar5 = plVar4;
        puVar6 = (undefined8 *)plVar4[1];
        *puVar6 = plVar7;
        plVar4[1] = (longlong)puVar5;
        plVar2[1] = (longlong)plVar3;
        plVar7[1] = (longlong)puVar6;
      }
      puVar11[1] = plVar7;
      plVar7 = plVar2;
    }
    do {
      if (plVar3 == plVar4) {
        plVar3 = (longlong *)plVar7[1];
        *plVar3 = (longlong)plVar2;
        puVar5 = (undefined8 *)plVar2[1];
        *puVar5 = plVar4;
        puVar6 = (undefined8 *)plVar4[1];
        *puVar6 = plVar7;
        plVar4[1] = (longlong)puVar5;
        plVar2[1] = (longlong)plVar3;
        plVar7[1] = (longlong)puVar6;
        *puVar11 = plVar7;
        plVar7 = plVar2;
        goto joined_r0x01e5dcef09a0;
      }
      plVar4 = (longlong *)plVar4[1];
      cVar8 = FUN_1e5dcd8a500(plVar7 + 2,plVar4 + 2);
    } while (cVar8 == '\0');
    lVar10 = *plVar4;
    plVar3 = (longlong *)plVar7[1];
    *plVar3 = (longlong)plVar2;
    plVar4 = (longlong *)plVar2[1];
    *plVar4 = lVar10;
    puVar11 = *(undefined8 **)(lVar10 + 8);
    *puVar11 = plVar7;
    *(longlong **)(lVar10 + 8) = plVar4;
    plVar2[1] = (longlong)plVar3;
    plVar7[1] = (longlong)puVar11;
    plVar7 = plVar2;
  } while( true );
}

