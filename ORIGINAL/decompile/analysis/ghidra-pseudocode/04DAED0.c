/* Ghidra decompilation of payload RVA 0x4DAED0.
   Recorded boundary 283 bytes; Ghidra body 283 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004daed0(undefined8 *param_1,uint param_2,short *param_3,ulonglong param_4)

{
  short sVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  short *psVar8;
  short *psVar9;
  undefined8 uStack_20;
  
  uStack_20 = 0x4daee8;
  lVar7 = FUN_0049cc80();
  lVar7 = -lVar7;
  *(ulonglong *)(&stack0x00001428 + lVar7) =
       _DAT_006f8b80 ^ (ulonglong)(&stack0xffffffffffffffe8 + lVar7);
  psVar9 = (short *)((param_4 & 0xffffffff) + (longlong)param_3);
  uVar3 = *(undefined8 *)
           (*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)param_2 >> 6) * 8) + 0x28 +
           (ulonglong)(param_2 & 0x3f) * 0x48);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  do {
    if (psVar9 <= param_3) break;
    psVar8 = (short *)(&stack0x00000028 + lVar7);
    do {
      if (psVar9 <= param_3) break;
      sVar1 = *param_3;
      param_3 = param_3 + 1;
      if (sVar1 == 10) {
        *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 2;
        *psVar8 = 0xd;
        psVar8 = psVar8 + 1;
      }
      *psVar8 = sVar1;
      psVar8 = psVar8 + 1;
    } while (psVar8 < &stack0x00001426 + lVar7);
    *(undefined4 *)(&stack0x00000018 + lVar7) = 0;
    *(undefined8 *)(&stack0x00000008 + lVar7) = 0;
    uVar4 = (int)((longlong)psVar8 - (longlong)(&stack0x00000028 + lVar7) >> 1) * 2;
    *(undefined8 *)((longlong)&uStack_20 + lVar7) = 0x4dafa2;
    iVar5 = (*_DAT_0058f410)(uVar3,&stack0x00000028 + lVar7,uVar4,&stack0x00000018 + lVar7);
    if (iVar5 == 0) {
      *(undefined8 *)((longlong)&uStack_20 + lVar7) = 0x4dafbe;
      uVar6 = (*_DAT_0058f2f0)();
      *(undefined4 *)param_1 = uVar6;
      break;
    }
    uVar2 = *(uint *)(&stack0x00000018 + lVar7);
    *(int *)((longlong)param_1 + 4) = *(int *)((longlong)param_1 + 4) + uVar2;
  } while (uVar4 <= uVar2);
  *(undefined8 *)((longlong)&uStack_20 + lVar7) = 0x4dafd3;
  FUN_0049c9b0(*(ulonglong *)(&stack0x00001428 + lVar7) ^
               (ulonglong)(&stack0xffffffffffffffe8 + lVar7));
  return;
}

