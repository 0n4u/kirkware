/* Ghidra decompilation of payload RVA 0x4CF628.
   Recorded boundary 390 bytes; Ghidra body 390 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004cf628(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  byte *pbVar9;
  longlong lVar10;
  undefined8 uStack_40;
  
  uStack_40 = 0x4cf642;
  lVar4 = FUN_0049cc80();
  lVar4 = -lVar4;
  *(ulonglong *)(&stack0x00001008 + lVar4) =
       _DAT_006f8b80 ^ (ulonglong)(&stack0xffffffffffffffc8 + lVar4);
  *(undefined8 *)((longlong)&uStack_40 + lVar4) = 0x4cf665;
  uVar2 = FUN_004d3c04();
  lVar10 = 0;
  if ((int)param_1[2] != 0) {
    uVar8 = (ulonglong)(uVar2 & 0x3f);
    lVar5 = (*param_1 - param_1[1]) / 2;
    uVar1 = *(undefined8 *)
             (*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)uVar2 >> 6) * 8) + 0x30 + uVar8 * 0x48);
    *(undefined8 *)((longlong)&uStack_40 + lVar4) = 0x4cf6bc;
    lVar6 = FUN_004d7a24(uVar2,uVar1,0,param_3);
    lVar7 = *(longlong *)(&DAT_007e5cd0 + ((longlong)(int)uVar2 >> 6) * 8);
    if (lVar6 == *(longlong *)(lVar7 + 0x30 + uVar8 * 0x48)) {
      *(undefined4 *)(&stack0xfffffffffffffff8 + lVar4) = 0;
      uVar1 = *(undefined8 *)(lVar7 + 0x28 + uVar8 * 0x48);
      *(undefined8 *)(&stack0xffffffffffffffe8 + lVar4) = 0;
      *(undefined8 *)((longlong)&uStack_40 + lVar4) = 0x4cf6fd;
      iVar3 = (*_DAT_0058f668)(uVar1,&stack0x00000008 + lVar4,0x1000,
                               &stack0xfffffffffffffff8 + lVar4);
      if (iVar3 != 0) {
        *(undefined8 *)((longlong)&uStack_40 + lVar4) = 0x4cf712;
        lVar7 = FUN_004d7a24(uVar2,param_2,0,param_3);
        if ((-1 < lVar7) &&
           (lVar5 <= (longlong)(ulonglong)*(uint *)(&stack0xfffffffffffffff8 + lVar4))) {
          pbVar9 = &stack0x00000008 + lVar4;
          if (lVar5 != 0) {
            do {
              if (&stack0x00000008 + (ulonglong)*(uint *)(&stack0xfffffffffffffff8 + lVar4) + lVar4
                  <= pbVar9) break;
              if (*pbVar9 == 0xd) {
                if ((pbVar9 < &stack0x00000008 +
                              (ulonglong)*(uint *)(&stack0xfffffffffffffff8 + lVar4) + lVar4 + -1)
                   && (pbVar9[1] == 10)) {
                  pbVar9 = pbVar9 + 1;
                }
              }
              else {
                pbVar9 = pbVar9 + *(char *)((ulonglong)*pbVar9 + 0x6f9170);
              }
              lVar10 = lVar10 + 1;
              pbVar9 = pbVar9 + 1;
            } while (lVar10 != lVar5);
          }
        }
      }
    }
  }
  *(undefined8 *)((longlong)&uStack_40 + lVar4) = 0x4cf793;
  FUN_0049c9b0(*(ulonglong *)(&stack0x00001008 + lVar4) ^
               (ulonglong)(&stack0xffffffffffffffc8 + lVar4));
  return;
}

