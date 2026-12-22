/* Ghidra decompilation of payload RVA 0x1C7680.
   Recorded boundary 225 bytes; Ghidra body 225 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001c7680(int *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  iVar2 = FUN_001c4470(0,0,param_2,param_3);
  if (0 < iVar2) {
    iVar4 = 1;
    if (*param_1 != 0) {
      iVar4 = *param_1;
    }
    iVar5 = iVar4 + iVar2;
    if (param_1[1] <= iVar5) {
      iVar3 = param_1[1] * 2;
      if (iVar3 < iVar5) {
        iVar3 = iVar5;
      }
      FUN_001df410(param_1,iVar3);
    }
    iVar3 = param_1[1];
    if (iVar3 < iVar5) {
      if (iVar3 == 0) {
        iVar3 = 8;
      }
      else {
        iVar3 = iVar3 / 2 + iVar3;
      }
      iVar1 = iVar5;
      if (iVar5 < iVar3) {
        iVar1 = iVar3;
      }
      FUN_001df410(param_1,iVar1);
    }
    *param_1 = iVar5;
    lVar6 = *(longlong *)(param_1 + 2) + (longlong)(iVar4 + -1);
    iVar4 = FUN_001c4470(lVar6,(longlong)iVar2 + 1,param_2,param_3);
    if (lVar6 != 0) {
      iVar2 = (int)((longlong)iVar2 + 1);
      if ((iVar4 == -1) || (iVar2 <= iVar4)) {
        iVar4 = iVar2 + -1;
      }
      *(undefined1 *)(iVar4 + lVar6) = 0;
    }
  }
  return;
}

