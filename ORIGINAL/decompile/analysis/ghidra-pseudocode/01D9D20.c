/* Ghidra decompilation of payload RVA 0x1D9D20.
   Recorded boundary 417 bytes; Ghidra body 417 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d9d20(longlong param_1,char param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  
  lVar3 = _DAT_007ea8c8;
  if ((*(uint *)(param_1 + 0x14) >> 0x12 & 1) != 0) {
    *(undefined4 *)(_DAT_007ea8c8 + 0x4b20) = 0;
    *(undefined4 *)(lVar3 + 0x4b24) = *(undefined4 *)(param_1 + 0x3d8);
    return;
  }
  cVar6 = '\0';
  if ((((param_1 == *(longlong *)(param_1 + 0x378)) ||
       ((*(uint *)(param_1 + 0x14) >> 0x1a & 1) != 0)) || (*(int *)(param_1 + 0x3a0) == 0)) ||
     (param_2 != '\0')) {
    cVar6 = '\x01';
  }
  if ((*(byte *)(_DAT_007ea8c8 + 0x5ff4) & 8) != 0) {
    FUN_001de510(0x66f190,cVar6,*(undefined8 *)(param_1 + 8));
  }
  lVar4 = _DAT_007ea8c8;
  if (cVar6 != '\0') {
    iVar1 = *(int *)(lVar3 + 0x4b50);
    lVar5 = (longlong)iVar1;
    *(undefined4 *)(_DAT_007ea8c8 + 0x4b24) = *(undefined4 *)(param_1 + 0x3d8);
    *(int *)(lVar4 + 0x4b50) = iVar1;
    *(undefined4 *)(lVar4 + 0x4b20) = 0;
    *(undefined4 *)(*(longlong *)(lVar4 + 0x4b18) + 0x3a0 + lVar5 * 4) = 0;
    lVar2 = *(longlong *)(lVar4 + 0x4b18);
    *(undefined8 *)(lVar2 + 0x3a8 + lVar5 * 0x10) = 0;
    *(undefined8 *)(lVar2 + 0x3b0 + lVar5 * 0x10) = 0;
    *(undefined4 *)
     (*(longlong *)(*(longlong *)(lVar4 + 0x4b18) + 0x390) + 0x3c8 +
     (longlong)*(int *)(lVar4 + 0x4b50) * 8) = 0x7f7fffff;
    *(undefined4 *)
     (*(longlong *)(*(longlong *)(lVar4 + 0x4b18) + 0x390) + 0x3cc +
     (longlong)*(int *)(lVar4 + 0x4b50) * 8) = 0x7f7fffff;
    *(undefined2 *)(lVar3 + 0x4b65) = 1;
    *(undefined4 *)(lVar3 + 0x4b70) = 0;
    if ((*(char *)(lVar4 + 0x4ba9) == '\0') && (*(char *)(lVar4 + 0x4b65) == '\0')) {
      *(undefined1 *)(lVar4 + 0x4b64) = 0;
      return;
    }
    *(undefined1 *)(lVar4 + 0x4b64) = 1;
    return;
  }
  *(undefined4 *)(lVar3 + 0x4b20) = *(undefined4 *)(param_1 + 0x3a0);
  *(undefined4 *)(lVar3 + 0x4b24) = *(undefined4 *)(param_1 + 0x3d8);
  return;
}

