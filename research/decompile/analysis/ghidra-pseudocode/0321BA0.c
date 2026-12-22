/* Ghidra decompilation of payload RVA 0x321BA0.
   Recorded boundary 631 bytes; Ghidra body 631 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short * FUN_00321ba0(undefined8 param_1,longlong *param_2,undefined8 param_3)

{
  byte *pbVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  short *psVar6;
  longlong lVar7;
  ulonglong *puVar8;
  char *pcVar9;
  ulonglong uVar10;
  undefined8 unaff_RBX;
  longlong lVar11;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  ulonglong uVar12;
  short *psVar13;
  ulonglong uVar14;
  ulonglong uStackX_8;
  ulonglong auStackX_10 [3];
  undefined8 uStack_30;
  
  uStack_30 = 0x321bb4;
  lVar5 = FUN_0049cc80();
  lVar5 = -lVar5;
  *(undefined8 *)((longlong)&uStack_30 + lVar5) = 0x321bc3;
  psVar6 = (short *)(*_DAT_0058f610)();
  if ((((psVar6 != (short *)0x0) && (*psVar6 == 0x5a4d)) &&
      (*(int *)((longlong)*(int *)(psVar6 + 0x1e) + (longlong)psVar6) == 0x4550)) &&
     (uVar14 = (ulonglong)*(uint *)((longlong)*(int *)(psVar6 + 0x1e) + 0x50 + (longlong)psVar6),
     uVar14 != 0)) {
    *(undefined8 *)(&stack0x00001048 + lVar5) = unaff_RBX;
    *(undefined8 *)(&stack0x00001050 + lVar5) = unaff_RBP;
    *(undefined8 *)(&stack0x00001058 + lVar5) = unaff_RSI;
    *(undefined8 *)((longlong)&uStack_30 + lVar5) = 0x321c1c;
    iVar3 = FUN_00052810(param_2);
    lVar7 = param_2[1];
    lVar2 = *param_2;
    *(longlong *)(&stack0xfffffffffffffff8 + lVar5) = lVar2;
    *(longlong *)((longlong)auStackX_10 + lVar5 + -0x10) = lVar7;
    iVar3 = iVar3 + -1;
    uVar10 = 0xffffffffffffffff;
    if (lVar7 != 0) {
      lVar11 = -1;
      if (lVar7 + -1 != -1) {
        lVar11 = lVar7 + -1;
      }
      lVar11 = lVar11 + 1 + lVar2;
      *(undefined8 *)((longlong)&uStack_30 + lVar5) = 0x321c5e;
      lVar7 = FUN_0049f680(lVar2,lVar11,0x3f);
      if (lVar7 != lVar11) {
        uVar10 = lVar7 - lVar2;
      }
    }
    uVar12 = 0;
    if (uVar10 != 0xffffffffffffffff) {
      uVar12 = uVar10;
    }
    *(undefined8 *)((longlong)&uStack_30 + lVar5) = 0x321c7f;
    lVar7 = FUN_00052810(&stack0xfffffffffffffff8 + lVar5);
    *(undefined8 *)(&stack0x00001060 + lVar5) = 0;
    uVar10 = 1;
    if (1 < ~uVar12 + lVar7) {
      uVar10 = ~uVar12 + lVar7;
    }
    *(ulonglong *)((longlong)&uStackX_8 + lVar5) = uVar10;
    *(undefined8 *)((longlong)&uStack_30 + lVar5) = 0x321cbd;
    iVar4 = FUN_0056bbf0((longlong)&uStackX_8 + lVar5,&stack0x00001060 + lVar5,8);
    if (iVar4 == 0) {
      *(undefined8 *)((longlong)&uStack_30 + lVar5) = 0x321cdb;
      FUN_0056b110((longlong)auStackX_10 + lVar5,0,0x800);
    }
    else {
      lVar7 = 0x20;
      puVar8 = (ulonglong *)((longlong)auStackX_10 + lVar5);
      do {
        *puVar8 = uVar10;
        puVar8[1] = uVar10;
        puVar8[2] = uVar10;
        puVar8[3] = uVar10;
        puVar8[4] = uVar10;
        puVar8[5] = uVar10;
        puVar8[6] = uVar10;
        puVar8[7] = uVar10;
        lVar7 = lVar7 + -1;
        puVar8 = puVar8 + 8;
      } while (lVar7 != 0);
    }
    *(undefined8 *)((longlong)&uStack_30 + lVar5) = 0x321d23;
    lVar7 = FUN_00052810(&stack0xfffffffffffffff8 + lVar5);
    if (uVar12 < lVar7 - 1U) {
      do {
        *(undefined8 *)((longlong)&uStack_30 + lVar5) = 0x321d3d;
        lVar7 = FUN_00052810(&stack0xfffffffffffffff8 + lVar5);
        uVar10 = ~uVar12;
        pbVar1 = (byte *)(*(longlong *)(&stack0xfffffffffffffff8 + lVar5) + uVar12);
        uVar12 = uVar12 + 1;
        *(ulonglong *)((longlong)auStackX_10 + (ulonglong)*pbVar1 * 8 + lVar5) = uVar10 + lVar7;
        *(undefined8 *)((longlong)&uStack_30 + lVar5) = 0x321d61;
        lVar7 = FUN_00052810(&stack0xfffffffffffffff8 + lVar5);
      } while (uVar12 < lVar7 - 1U);
    }
    *(undefined8 *)((longlong)&uStack_30 + lVar5) = 0x321d81;
    FUN_0056b4d0(&stack0x00000818 + lVar5,(longlong)auStackX_10 + lVar5,0x800);
    *(undefined8 *)((longlong)&uStack_30 + lVar5) = 0x321d89;
    lVar7 = FUN_00052810(param_2);
    psVar13 = (short *)((longlong)psVar6 + (uVar14 - lVar7));
    if (psVar6 <= psVar13) {
      do {
        iVar4 = iVar3;
        if (-1 < iVar3) {
          pcVar9 = (char *)((longlong)iVar3 + (longlong)psVar6);
          do {
            if ((pcVar9[*param_2 - (longlong)psVar6] != '?') &&
               (*pcVar9 != pcVar9[*param_2 - (longlong)psVar6])) break;
            iVar4 = iVar4 + -1;
            pcVar9 = pcVar9 + -1;
          } while (-1 < (longlong)pcVar9 - (longlong)psVar6);
        }
        if (iVar4 < 0) {
          *(undefined8 *)((longlong)&uStack_30 + lVar5) = 0x321e03;
          FUN_00010ce0(param_3);
          return psVar6;
        }
        psVar6 = (short *)((longlong)psVar6 +
                          *(longlong *)
                           (&stack0x00000818 +
                           (ulonglong)*(byte *)((longlong)iVar3 + (longlong)psVar6) * 8 + lVar5));
      } while (psVar6 <= psVar13);
    }
  }
  *(undefined8 *)((longlong)&uStack_30 + lVar5) = 0x321de8;
  FUN_00010ce0(param_3);
  return (short *)0x0;
}

