/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1a820
 * RVA: 0x31A820
 * Ghidra symbol: FUN_1e5dcf1a820
 * Signature: undefined FUN_1e5dcf1a820(void)
 */

void FUN_1e5dcf1a820(undefined8 param_1,ulonglong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  
  plVar7 = DAT_1e5dd76b9d8;
  for (lVar9 = 0x3f; 0xfffffffffffffffU >> lVar9 == 0; lVar9 = lVar9 + -1) {
  }
  if ((ulonglong)(1L << ((byte)lVar9 & 0x3f)) < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("invalid hash bucket count");
  }
  uVar8 = param_2 - 1 | 1;
  lVar9 = 0x3f;
  if (uVar8 != 0) {
    for (; uVar8 >> lVar9 == 0; lVar9 = lVar9 + -1) {
    }
  }
  lVar9 = 1L << ((char)lVar9 + 1U & 0x3f);
  FUN_1e5dcc11280(&DAT_1e5dd76b9e8,lVar9 * 2,DAT_1e5dd76b9d8);
  DAT_1e5dd76ba00 = lVar9 - 1;
  DAT_1e5dd76ba08 = lVar9;
  plVar6 = (longlong *)*DAT_1e5dd76b9d8;
joined_r0x01e5dcf1a898:
  do {
    while( true ) {
      while( true ) {
        if (plVar6 == plVar7) {
          return;
        }
        plVar1 = (longlong *)*plVar6;
        puVar10 = (undefined8 *)
                  (((((((((((ulonglong)*(byte *)(plVar6 + 2) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                          (ulonglong)*(byte *)((longlong)plVar6 + 0x11)) * 0x100000001b3 ^
                         (ulonglong)*(byte *)((longlong)plVar6 + 0x12)) * 0x100000001b3 ^
                        (ulonglong)*(byte *)((longlong)plVar6 + 0x13)) * 0x100000001b3 ^
                       (ulonglong)*(byte *)((longlong)plVar6 + 0x14)) * 0x100000001b3 ^
                      (ulonglong)*(byte *)((longlong)plVar6 + 0x15)) * 0x100000001b3 ^
                     (ulonglong)*(byte *)((longlong)plVar6 + 0x16)) * 0x100000001b3 ^
                    (ulonglong)*(byte *)((longlong)plVar6 + 0x17)) * 0x100000001b3 & DAT_1e5dd76ba00
                   ) * 0x10 + DAT_1e5dd76b9e8);
        if ((longlong *)*puVar10 != plVar7) break;
        *puVar10 = plVar6;
        puVar10[1] = plVar6;
        plVar6 = plVar1;
      }
      plVar2 = (longlong *)puVar10[1];
      if (plVar6[2] != plVar2[2]) break;
      plVar2 = (longlong *)*plVar2;
      if (plVar2 != plVar6) {
        puVar3 = (undefined8 *)plVar6[1];
        *puVar3 = plVar1;
        puVar4 = (undefined8 *)plVar1[1];
        *puVar4 = plVar2;
        puVar5 = (undefined8 *)plVar2[1];
        *puVar5 = plVar6;
        plVar2[1] = (longlong)puVar4;
        plVar1[1] = (longlong)puVar3;
        plVar6[1] = (longlong)puVar5;
      }
      puVar10[1] = plVar6;
      plVar6 = plVar1;
    }
    do {
      if ((longlong *)*puVar10 == plVar2) {
        puVar3 = (undefined8 *)plVar6[1];
        *puVar3 = plVar1;
        puVar4 = (undefined8 *)plVar1[1];
        *puVar4 = plVar2;
        puVar5 = (undefined8 *)plVar2[1];
        *puVar5 = plVar6;
        plVar2[1] = (longlong)puVar4;
        plVar1[1] = (longlong)puVar3;
        plVar6[1] = (longlong)puVar5;
        *puVar10 = plVar6;
        plVar6 = plVar1;
        goto joined_r0x01e5dcf1a898;
      }
      plVar2 = (longlong *)plVar2[1];
    } while (plVar6[2] != plVar2[2]);
    lVar9 = *plVar2;
    puVar10 = (undefined8 *)plVar6[1];
    *puVar10 = plVar1;
    plVar2 = (longlong *)plVar1[1];
    *plVar2 = lVar9;
    puVar3 = *(undefined8 **)(lVar9 + 8);
    *puVar3 = plVar6;
    *(longlong **)(lVar9 + 8) = plVar2;
    plVar1[1] = (longlong)puVar10;
    plVar6[1] = (longlong)puVar3;
    plVar6 = plVar1;
  } while( true );
}

