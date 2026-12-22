/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd093610
 * RVA: 0x493610
 * Ghidra symbol: FUN_1e5dd093610
 * Signature: undefined FUN_1e5dd093610(void)
 */

longlong FUN_1e5dd093610(undefined8 param_1,int param_2,char param_3,longlong param_4,
                        undefined1 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  longlong lVar4;
  
  lVar4 = 0;
  if ((undefined1 *)0x3 < param_5) {
    puVar3 = (undefined1 *)(param_4 + 2);
    do {
      if (((puVar3[-2] & 0xfc) == 0x48) && ((puVar3[1] & 3) == 1)) {
        uVar1 = ((byte)puVar3[-2] & 3) << 0x18 | (byte)puVar3[1] & 0xfffffffc |
                (uint)CONCAT11(puVar3[-1],*puVar3) << 8;
        if (param_3 == '\0') {
          iVar2 = (uVar1 - (int)lVar4) - param_2;
        }
        else {
          iVar2 = uVar1 + (int)lVar4 + param_2;
        }
        puVar3[-2] = (byte)((uint)iVar2 >> 0x18) & 3 | 0x48;
        puVar3[-1] = (char)((uint)iVar2 >> 0x10);
        *puVar3 = (char)((uint)iVar2 >> 8);
        puVar3[1] = (byte)iVar2 | 1;
      }
      puVar3 = puVar3 + 4;
      lVar4 = lVar4 + 4;
    } while (puVar3 + (2 - param_4) <= param_5);
  }
  return lVar4;
}

