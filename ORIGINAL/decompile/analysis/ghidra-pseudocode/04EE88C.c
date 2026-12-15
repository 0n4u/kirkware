/* Ghidra decompilation of payload RVA 0x4EE88C.
   Recorded boundary 228 bytes; Ghidra body 228 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_004ee88c(uint param_1,longlong param_2,int param_3)

{
  uint uVar1;
  undefined8 uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  
  if (((((param_1 & 0xfffff3ff) != 0) || (param_1 == 0xc00)) && ((param_2 != 0 || (param_3 < 1))))
     && (-1 < param_3)) {
    iVar7 = 0;
    iVar6 = 0xe3;
    do {
      iVar5 = (iVar6 + iVar7) / 2;
      uVar1 = *(uint *)((longlong)iVar5 * 0x10 + 0x5fb7d0);
      iVar9 = param_1 - uVar1;
      if (param_1 == uVar1) {
        if (iVar5 < 0) {
          return 0;
        }
        uVar2 = *(undefined8 *)((longlong)iVar5 * 0x10 + 0x5fb7d8);
        iVar6 = FUN_004de230(uVar2,0x55);
        if (0 < param_3) {
          if (param_3 <= iVar6) {
            return 0;
          }
          iVar7 = FUN_004e6670(param_2,(longlong)param_3,uVar2);
          if (iVar7 != 0) {
            FUN_004c2024(0,0,0,0,0);
            pcVar3 = (code *)swi(3);
            uVar8 = (*pcVar3)();
            return uVar8;
          }
        }
        return (ulonglong)(iVar6 + 1);
      }
      iVar4 = iVar5 + -1;
      if (-1 < iVar9) {
        iVar4 = iVar6;
      }
      iVar6 = iVar4;
      if (-1 < iVar9) {
        iVar7 = iVar5 + 1;
      }
    } while (iVar7 <= iVar6);
  }
  return 0;
}

