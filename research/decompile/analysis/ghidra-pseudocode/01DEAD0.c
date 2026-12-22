/* Ghidra decompilation of payload RVA 0x1DEAD0.
   Recorded boundary 201 bytes; Ghidra body 201 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001dead0(undefined8 *param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar5 = 0;
  iVar3 = *(int *)(param_1 + 2);
  uVar7 = uVar5;
  if (0 < iVar3) {
    do {
      iVar1 = *(int *)(uVar5 + 8 + param_1[3]);
      if (iVar1 != -1) {
        lVar4 = (longlong)iVar1 * 0xa0 + param_1[1];
        lVar2 = *(longlong *)(lVar4 + 0x98);
        if (lVar2 != 0) {
          FUN_001ca910(lVar2);
          iVar3 = *(int *)(param_1 + 2);
        }
        lVar2 = *(longlong *)(lVar4 + 8);
        if (lVar2 != 0) {
          FUN_001ca910(lVar2);
          iVar3 = *(int *)(param_1 + 2);
        }
      }
      uVar6 = (int)uVar7 + 1;
      uVar5 = uVar5 + 0x10;
      uVar7 = (ulonglong)uVar6;
    } while ((int)uVar6 < iVar3);
  }
  if (param_1[3] != 0) {
    param_1[2] = 0;
    FUN_001ca910();
    param_1[3] = 0;
  }
  if (param_1[1] != 0) {
    *param_1 = 0;
    FUN_001ca910();
    param_1[1] = 0;
  }
  param_1[4] = 0;
  return;
}

