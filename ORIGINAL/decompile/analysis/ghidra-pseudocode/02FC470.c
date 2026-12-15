/* Ghidra decompilation of payload RVA 0x2FC470.
   Recorded boundary 235 bytes; Ghidra body 235 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


uint FUN_002fc470(uint param_1,uint param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  undefined8 unaff_RDI;
  ulonglong uVar6;
  longlong lVar7;
  uint auStackX_18 [4];
  undefined8 uStack_10;
  
  uStack_10 = 0x2fc480;
  lVar2 = FUN_0049cc80();
  lVar2 = -lVar2;
  *(undefined8 *)((longlong)&uStack_10 + lVar2) = 0x2fc48c;
  uVar3 = FUN_0049d6d8();
  *(int *)((longlong)auStackX_18 + lVar2 + 4) = (int)uVar3;
  uVar6 = 1;
  *(undefined4 *)(&stack0x0000139c + lVar2) = 0xffffffff;
  do {
    uVar1 = ((uint)(uVar3 >> 0x1e) & 3 ^ (uint)uVar3) * 0x6c078965 + (int)uVar6;
    uVar3 = (ulonglong)uVar1;
    *(uint *)((longlong)auStackX_18 + uVar6 * 4 + lVar2 + 4) = uVar1;
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x270);
  *(undefined4 *)((longlong)auStackX_18 + lVar2) = 0x270;
  iVar4 = (param_2 ^ 0x80000000) - (param_1 ^ 0x80000000);
  if (iVar4 == -1) {
    *(undefined8 *)((longlong)&uStack_10 + lVar2) = 0x2fc4e7;
    iVar4 = FUN_00012200((longlong)auStackX_18 + lVar2);
  }
  else {
    *(undefined8 *)(&stack0x000013b8 + lVar2) = unaff_RDI;
    uVar5 = iVar4 + 1;
    *(undefined8 *)((longlong)&uStack_10 + lVar2) = 0x2fc4fb;
    uVar1 = FUN_00012200((longlong)auStackX_18 + lVar2);
    lVar7 = (ulonglong)uVar1 * (ulonglong)uVar5;
    uVar1 = (uint)lVar7;
    if (uVar1 < uVar5) {
      while (uVar1 < -uVar5 % uVar5) {
        *(undefined8 *)((longlong)&uStack_10 + lVar2) = 0x2fc52a;
        uVar1 = FUN_00012200((longlong)auStackX_18 + lVar2);
        lVar7 = (ulonglong)uVar1 * (ulonglong)uVar5;
        uVar1 = (uint)lVar7;
      }
    }
    iVar4 = (int)((ulonglong)lVar7 >> 0x20);
  }
  return (param_1 ^ 0x80000000) + iVar4 ^ 0x80000000;
}

