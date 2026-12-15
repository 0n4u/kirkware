/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfbfe0
 * RVA: 0x1FBFE0
 * Ghidra symbol: FUN_1e5dcdfbfe0
 * Signature: undefined FUN_1e5dcdfbfe0(void)
 */

void FUN_1e5dcdfbfe0(int *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < param_1[2]) {
    do {
      lVar3 = (longlong)iVar4 * 0x20;
      if (iVar4 == *param_1) {
        lVar2 = *(longlong *)(param_1 + 4);
        puVar1 = (undefined8 *)(lVar3 + lVar2);
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1 = (undefined8 *)(lVar3 + 0x10 + lVar2);
        *puVar1 = 0;
        puVar1[1] = 0;
      }
      lVar2 = *(longlong *)(param_1 + 4);
      if (*(longlong *)(lVar2 + 8 + lVar3) != 0) {
        *(undefined8 *)(lVar2 + lVar3) = 0;
        FUN_1e5dcdca910();
        *(undefined8 *)(lVar2 + 8 + lVar3) = 0;
      }
      lVar3 = lVar3 + *(longlong *)(param_1 + 4);
      if (*(longlong *)(lVar3 + 0x18) != 0) {
        *(undefined8 *)(lVar3 + 0x10) = 0;
        FUN_1e5dcdca910();
        *(undefined8 *)(lVar3 + 0x18) = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[2]);
  }
  *param_1 = 0;
  param_1[1] = 1;
  if (*(longlong *)(param_1 + 4) != 0) {
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_1e5dcdca910();
    param_1[4] = 0;
    param_1[5] = 0;
  }
  return;
}

