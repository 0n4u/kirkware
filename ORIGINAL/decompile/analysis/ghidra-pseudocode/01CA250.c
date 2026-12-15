/* Ghidra decompilation of payload RVA 0x1CA250.
   Recorded boundary 344 bytes; Ghidra body 344 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001ca250(int param_1,longlong param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  lVar1 = _DAT_007ea8c8;
  iVar3 = *(int *)(_DAT_007ea8c8 + 0x40a8);
  if (iVar3 != 0) {
    if ((*(longlong *)(_DAT_007ea8c8 + 0x4060) != 0) &&
       (iVar3 == *(int *)(*(longlong *)(_DAT_007ea8c8 + 0x4060) + 0x7c))) {
      if ((*(byte *)(_DAT_007ea8c8 + 0x5ff4) & 1) != 0) {
        FUN_001de510(0x66e778);
        iVar3 = *(int *)(lVar1 + 0x40a8);
      }
      *(undefined8 *)(lVar1 + 0x4060) = 0;
    }
    if (*(int *)(lVar1 + 0x4ed0) == iVar3) {
      FUN_00215070();
    }
  }
  iVar3 = *(int *)(lVar1 + 0x40a8);
  *(bool *)(lVar1 + 0x40b4) = iVar3 != param_1;
  if (iVar3 != param_1) {
    if ((*(byte *)(lVar1 + 0x5ff4) & 1) != 0) {
      uVar5 = 0x643c45;
      if (param_2 == 0) {
        uVar4 = 0x643c45;
      }
      else {
        uVar4 = *(undefined8 *)(param_2 + 8);
      }
      if (*(longlong *)(lVar1 + 0x40c8) != 0) {
        uVar5 = *(undefined8 *)(*(longlong *)(lVar1 + 0x40c8) + 8);
      }
      FUN_001de510(0x66e700,iVar3,uVar5,param_1,uVar4);
    }
    *(undefined4 *)(lVar1 + 0x40b0) = 0;
    *(undefined2 *)(lVar1 + 0x40b7) = 0;
    *(undefined4 *)(lVar1 + 0x40d4) = 0xffffffff;
    if (param_1 != 0) {
      *(int *)(lVar1 + 0x40e8) = param_1;
      *(undefined4 *)(lVar1 + 0x40ec) = 0;
    }
  }
  *(int *)(lVar1 + 0x40a8) = param_1;
  *(undefined2 *)(lVar1 + 0x40b5) = 0;
  *(longlong *)(lVar1 + 0x40c8) = param_2;
  *(undefined1 *)(lVar1 + 0x40b9) = 0;
  if (param_1 != 0) {
    *(int *)(lVar1 + 0x40ac) = param_1;
    if ((*(int *)(lVar1 + 0x4b28) == param_1) || (uVar2 = 1, *(int *)(lVar1 + 0x4b38) == param_1)) {
      uVar2 = *(undefined4 *)(lVar1 + 0x4b4c);
    }
    *(undefined4 *)(lVar1 + 0x40d0) = uVar2;
  }
  *(undefined4 *)(lVar1 + 0x4980) = 0;
  *(undefined1 *)(lVar1 + 0x4984) = 0;
  *(undefined4 *)(lVar1 + 0x4988) = 0;
  return;
}

