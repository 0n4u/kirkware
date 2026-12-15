/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc1d50
 * RVA: 0x3C1D50
 * Ghidra symbol: FUN_1e5dcfc1d50
 * Signature: undefined FUN_1e5dcfc1d50(void)
 */

void FUN_1e5dcfc1d50(int *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *param_1;
  puVar2 = *(undefined4 **)(*(longlong *)(param_1 + 8) + 8);
  if (iVar3 != 0) {
    puVar1 = (undefined8 *)(*(longlong *)(param_1 + 2) + 0x28);
    if (param_2 == 0) {
      do {
        *(undefined4 *)((longlong)puVar1 + -0xc) = 0;
        *puVar1 = 0;
        *(undefined4 *)(puVar1 + 1) = *puVar2;
        *(undefined4 *)((longlong)puVar1 + 0xc) = puVar2[1];
        iVar3 = iVar3 + -1;
        puVar1 = puVar1 + 8;
        puVar2 = puVar2 + 2;
      } while (iVar3 != 0);
      return;
    }
    do {
      *(undefined4 *)((longlong)puVar1 + -0xc) = 0;
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 1) = puVar2[1];
      *(undefined4 *)((longlong)puVar1 + 0xc) = *puVar2;
      iVar3 = iVar3 + -1;
      puVar1 = puVar1 + 8;
      puVar2 = puVar2 + 2;
    } while (iVar3 != 0);
  }
  return;
}

