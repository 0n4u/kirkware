/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3b290
 * RVA: 0x13B290
 * Ghidra symbol: FUN_1e5dcd3b290
 * Signature: undefined FUN_1e5dcd3b290(void)
 */

void FUN_1e5dcd3b290(longlong param_1,ushort param_2)

{
  undefined1 *puVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  
  if (-1 < *(short *)(param_1 + 0x834 + (ulonglong)param_2 * 4)) {
    FUN_1e5dcd3b290();
  }
  if (*(int *)(param_1 + 0x8860) < *(int *)(param_1 + 0x8858)) {
    iVar2 = *(int *)(param_1 + 0x885c) + *(int *)(param_1 + 0x8860);
    puVar4 = (undefined1 *)((longlong)iVar2 + *(longlong *)(param_1 + 8));
    *(undefined1 *)
     ((longlong)((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) + *(longlong *)(param_1 + 0x18)) = 1;
    uVar3 = (ulonglong)*(byte *)(param_1 + 0x837 + (ulonglong)param_2 * 4);
    puVar1 = (undefined1 *)(*(longlong *)(param_1 + 0x8838) + uVar3 * 4);
    if (0x80 < *(byte *)(*(longlong *)(param_1 + 0x8838) + 3 + uVar3 * 4)) {
      *puVar4 = puVar1[2];
      puVar4[1] = puVar1[1];
      puVar4[2] = *puVar1;
      puVar4[3] = puVar1[3];
    }
    *(int *)(param_1 + 0x885c) = *(int *)(param_1 + 0x885c) + 4;
    if (*(int *)(param_1 + 0x8854) <= *(int *)(param_1 + 0x885c)) {
      *(undefined4 *)(param_1 + 0x885c) = *(undefined4 *)(param_1 + 0x884c);
      *(int *)(param_1 + 0x8860) = *(int *)(param_1 + 0x8860) + *(int *)(param_1 + 0x8844);
      iVar2 = *(int *)(param_1 + 0x8860);
      while ((*(int *)(param_1 + 0x8858) <= iVar2 && (iVar2 = *(int *)(param_1 + 0x8840), 0 < iVar2)
             )) {
        *(int *)(param_1 + 0x8840) = iVar2 + -1;
        iVar2 = *(int *)(param_1 + 0x8864) << ((byte)iVar2 & 0x1f);
        *(int *)(param_1 + 0x8844) = iVar2;
        iVar2 = *(int *)(param_1 + 0x8850) + (iVar2 >> 1);
        *(int *)(param_1 + 0x8860) = iVar2;
      }
    }
  }
  return;
}

