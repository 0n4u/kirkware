/* Ghidra decompilation of payload RVA 0x10D4F0.
   Recorded boundary 178 bytes; Ghidra body 178 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010d4f0(float *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  code *pcVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  float fVar14;
  
  uVar9 = *(ulonglong *)(param_1 + 0xe);
  fVar14 = (float)FUN_004d37f0((float)(*(longlong *)(param_1 + 4) + 1) / *param_1);
  lVar10 = 0;
  if ((_DAT_00683740 <= fVar14) && (fVar14 = fVar14 - _DAT_00683740, fVar14 < _DAT_00683740)) {
    lVar10 = -0x8000000000000000;
  }
  uVar11 = 8;
  if (8 < (ulonglong)((longlong)fVar14 + lVar10)) {
    uVar11 = (longlong)fVar14 + lVar10;
  }
  uVar12 = uVar9;
  if ((uVar9 < uVar11) && ((0x1ff < uVar9 || (uVar12 = uVar9 * 8, uVar9 * 8 < uVar11)))) {
    uVar12 = uVar11;
  }
  for (lVar10 = 0x3f; 0xfffffffffffffffU >> lVar10 == 0; lVar10 = lVar10 + -1) {
  }
  if ((ulonglong)(1L << ((byte)lVar10 & 0x3f)) < uVar12) {
    FUN_0049d640(0x643948);
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  plVar1 = *(longlong **)(param_1 + 2);
  uVar9 = uVar12 - 1 | 1;
  lVar10 = 0x3f;
  if (uVar9 != 0) {
    for (; uVar9 >> lVar10 == 0; lVar10 = lVar10 + -1) {
    }
  }
  lVar10 = 1L << ((char)lVar10 + 1U & 0x3f);
  FUN_00011280(param_1 + 6,lVar10 * 2,plVar1);
  *(longlong *)(param_1 + 0xe) = lVar10;
  *(longlong *)(param_1 + 0xc) = lVar10 + -1;
  plVar8 = (longlong *)**(undefined8 **)(param_1 + 2);
joined_r0x00063a55:
  do {
    while( true ) {
      while( true ) {
        if (plVar8 == plVar1) {
          return;
        }
        plVar2 = (longlong *)*plVar8;
        puVar13 = (undefined8 *)
                  (((((((((((ulonglong)*(byte *)(plVar8 + 2) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                          (ulonglong)*(byte *)((longlong)plVar8 + 0x11)) * 0x100000001b3 ^
                         (ulonglong)*(byte *)((longlong)plVar8 + 0x12)) * 0x100000001b3 ^
                        (ulonglong)*(byte *)((longlong)plVar8 + 0x13)) * 0x100000001b3 ^
                       (ulonglong)*(byte *)((longlong)plVar8 + 0x14)) * 0x100000001b3 ^
                      (ulonglong)*(byte *)((longlong)plVar8 + 0x15)) * 0x100000001b3 ^
                     (ulonglong)*(byte *)((longlong)plVar8 + 0x16)) * 0x100000001b3 ^
                    (ulonglong)*(byte *)((longlong)plVar8 + 0x17)) * 0x100000001b3 &
                   *(ulonglong *)(param_1 + 0xc)) * 0x10 + *(longlong *)(param_1 + 6));
        if ((longlong *)*puVar13 != plVar1) break;
        *puVar13 = plVar8;
        puVar13[1] = plVar8;
        plVar8 = plVar2;
      }
      plVar3 = (longlong *)puVar13[1];
      if (plVar8[2] != plVar3[2]) break;
      plVar3 = (longlong *)*plVar3;
      if (plVar3 != plVar8) {
        plVar4 = (longlong *)plVar8[1];
        *plVar4 = (longlong)plVar2;
        puVar5 = (undefined8 *)plVar2[1];
        *puVar5 = plVar3;
        puVar6 = (undefined8 *)plVar3[1];
        *puVar6 = plVar8;
        plVar3[1] = (longlong)puVar5;
        plVar2[1] = (longlong)plVar4;
        plVar8[1] = (longlong)puVar6;
      }
      puVar13[1] = plVar8;
      plVar8 = plVar2;
    }
    do {
      if ((longlong *)*puVar13 == plVar3) {
        plVar4 = (longlong *)plVar8[1];
        *plVar4 = (longlong)plVar2;
        puVar5 = (undefined8 *)plVar2[1];
        *puVar5 = plVar3;
        puVar6 = (undefined8 *)plVar3[1];
        *puVar6 = plVar8;
        plVar3[1] = (longlong)puVar5;
        plVar2[1] = (longlong)plVar4;
        plVar8[1] = (longlong)puVar6;
        *puVar13 = plVar8;
        plVar8 = plVar2;
        goto joined_r0x00063a55;
      }
      plVar3 = (longlong *)plVar3[1];
    } while (plVar8[2] != plVar3[2]);
    lVar10 = *plVar3;
    plVar3 = (longlong *)plVar8[1];
    *plVar3 = (longlong)plVar2;
    plVar4 = (longlong *)plVar2[1];
    *plVar4 = lVar10;
    puVar13 = *(undefined8 **)(lVar10 + 8);
    *puVar13 = plVar8;
    *(longlong **)(lVar10 + 8) = plVar4;
    plVar2[1] = (longlong)plVar3;
    plVar8[1] = (longlong)puVar13;
    plVar8 = plVar2;
  } while( true );
}

