/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd093990
 * RVA: 0x493990
 * Ghidra symbol: FUN_1e5dd093990
 * Signature: undefined FUN_1e5dd093990(void)
 */

longlong FUN_1e5dd093990(undefined8 param_1,int param_2,char param_3,longlong param_4,
                        undefined1 *param_5)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  longlong lVar4;
  
  lVar4 = 0;
  if ((undefined1 *)0x3 < param_5) {
    puVar3 = (undefined1 *)(param_4 + 2);
    do {
      if (puVar3[1] == -0x15) {
        iVar1 = (uint)CONCAT21(CONCAT11(*puVar3,puVar3[-1]),puVar3[-2]) * 4;
        if (param_3 == '\0') {
          uVar2 = ((iVar1 - (int)lVar4) - param_2) - 8;
        }
        else {
          uVar2 = iVar1 + 8 + (int)lVar4 + param_2;
        }
        uVar2 = uVar2 >> 2;
        puVar3[-2] = (char)uVar2;
        *puVar3 = (char)(uVar2 >> 0x10);
        puVar3[-1] = (char)(uVar2 >> 8);
      }
      puVar3 = puVar3 + 4;
      lVar4 = lVar4 + 4;
    } while (puVar3 + (2 - param_4) <= param_5);
  }
  return lVar4;
}

