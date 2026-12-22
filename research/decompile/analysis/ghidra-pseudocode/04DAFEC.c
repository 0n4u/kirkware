/* Ghidra decompilation of payload RVA 0x4DAFEC.
   Recorded boundary 372 bytes; Ghidra body 372 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dafec(undefined8 *param_1,uint param_2,short *param_3,ulonglong param_4)

{
  short sVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  short *psVar9;
  short *psVar10;
  short *psVar11;
  undefined8 uStackX_10;
  undefined8 uStack_30;
  
  uStack_30 = 0x4db008;
  lVar6 = FUN_0049cc80();
  lVar6 = -lVar6;
  *(ulonglong *)(&stack0x00001438 + lVar6) =
       _DAT_006f8b80 ^ (ulonglong)(&stack0xffffffffffffffd8 + lVar6);
  psVar11 = (short *)((param_4 & 0xffffffff) + (longlong)param_3);
  uVar2 = *(undefined8 *)
           (*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)param_2 >> 6) * 8) + 0x28 +
           (ulonglong)(param_2 & 0x3f) * 0x48);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  psVar9 = param_3;
  do {
    if (psVar11 <= psVar9) {
LAB_004db131:
      *(undefined8 *)((longlong)&uStack_30 + lVar6) = 0x4db144;
      FUN_0049c9b0(*(ulonglong *)(&stack0x00001438 + lVar6) ^
                   (ulonglong)(&stack0xffffffffffffffd8 + lVar6));
      return;
    }
    psVar10 = (short *)(&stack0x00000028 + lVar6);
    do {
      if (psVar11 <= psVar9) break;
      sVar1 = *psVar9;
      psVar9 = psVar9 + 1;
      if (sVar1 == 10) {
        *psVar10 = 0xd;
        psVar10 = psVar10 + 1;
      }
      *psVar10 = sVar1;
      psVar10 = psVar10 + 1;
    } while (psVar10 < &stack0x000006d0 + lVar6);
    *(undefined8 *)((longlong)&uStackX_10 + lVar6) = 0;
    *(undefined8 *)(&stack0x00000008 + lVar6) = 0;
    *(undefined4 *)(&stack0x00000000 + lVar6) = 0xd55;
    *(undefined1 **)(&stack0xfffffffffffffff8 + lVar6) = &stack0x000006d8 + lVar6;
    *(undefined8 *)((longlong)&uStack_30 + lVar6) = 0x4db0d2;
    uVar3 = FUN_004e6514(0xfde9,0,&stack0x00000028 + lVar6,
                         (longlong)psVar10 - (longlong)(&stack0x00000028 + lVar6) >> 1);
    if (uVar3 == 0) {
LAB_004db129:
      *(undefined8 *)((longlong)&uStack_30 + lVar6) = 0x4db12f;
      uVar5 = (*_DAT_0058f2f0)();
      *(undefined4 *)param_1 = uVar5;
      goto LAB_004db131;
    }
    uVar8 = 0;
    if (uVar3 != 0) {
      do {
        *(undefined4 *)(&stack0x00000018 + lVar6) = 0;
        *(undefined8 *)(&stack0xfffffffffffffff8 + lVar6) = 0;
        *(undefined8 *)((longlong)&uStack_30 + lVar6) = 0x4db10a;
        iVar4 = (*_DAT_0058f410)(uVar2,&stack0x000006d8 + uVar8 + lVar6,uVar3 - (int)uVar8,
                                 &stack0x00000018 + lVar6);
        if (iVar4 == 0) goto LAB_004db129;
        uVar7 = (int)uVar8 + *(int *)(&stack0x00000018 + lVar6);
        uVar8 = (ulonglong)uVar7;
      } while (uVar7 < uVar3);
    }
    *(int *)((longlong)param_1 + 4) = (int)psVar9 - (int)param_3;
  } while( true );
}

