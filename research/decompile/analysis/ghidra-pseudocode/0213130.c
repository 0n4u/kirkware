/* Ghidra decompilation of payload RVA 0x213130.
   Recorded boundary 208 bytes; Ghidra body 208 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00213130(longlong param_1,int param_2,int param_3)

{
  ushort *puVar1;
  longlong lVar2;
  ushort uVar3;
  longlong lVar4;
  int iVar5;
  ushort *puVar6;
  
  lVar4 = *(longlong *)(param_1 + 0x20);
  iVar5 = 0;
  *(undefined1 *)(param_1 + 0xe86) = 1;
  puVar1 = (ushort *)(lVar4 + (longlong)param_2 * 2);
  puVar6 = puVar1;
  while (((puVar1 + param_3 == (ushort *)0x0 || (puVar6 < puVar1 + param_3)) &&
         (uVar3 = *puVar6, uVar3 != 0))) {
    puVar6 = puVar6 + 1;
    if (uVar3 < 0x80) {
      iVar5 = iVar5 + 1;
    }
    else {
      iVar5 = iVar5 + (3 - (uint)(uVar3 < 0x800));
    }
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - iVar5;
  lVar2 = (longlong)param_3 + (longlong)param_2;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - param_3;
  uVar3 = *(ushort *)(lVar4 + lVar2 * 2);
  puVar6 = (ushort *)(lVar4 + 2 + lVar2 * 2);
  while (uVar3 != 0) {
    *puVar1 = uVar3;
    puVar1 = puVar1 + 1;
    uVar3 = *puVar6;
    puVar6 = puVar6 + 1;
  }
  *puVar1 = 0;
  return;
}

