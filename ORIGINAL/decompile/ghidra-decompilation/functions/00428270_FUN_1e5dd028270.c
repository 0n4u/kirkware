/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd028270
 * RVA: 0x428270
 * Ghidra symbol: FUN_1e5dd028270
 * Signature: undefined FUN_1e5dd028270(void)
 */

void FUN_1e5dd028270(longlong param_1,longlong param_2,undefined8 *param_3,uint *param_4)

{
  undefined *puVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x1352);
  if (((*(byte *)(*(longlong *)(param_2 + 0x3e0) + 0x94) & 7) != 0) &&
     (*(char *)(param_1 + 0x1369) != '\0')) {
    uVar2 = 4;
  }
  puVar1 = *(undefined **)(param_1 + 0x7e0);
  if (puVar1 != (undefined *)0x0) {
LAB_1e5dd0282f9:
    *param_3 = puVar1;
    *param_4 = uVar2;
    return;
  }
  if (*(char *)(param_1 + 0x1ea) == '\0') {
    switch(uVar2) {
    default:
      puVar1 = &DAT_1e5dd268a58;
      goto LAB_1e5dd0282f9;
    case 1:
    case 2:
    case 3:
      *param_3 = &DAT_1e5dd268a4c;
      *param_4 = uVar2;
      return;
    case 4:
      *param_3 = &DAT_1e5dd268a54;
      *param_4 = uVar2;
      return;
    case 5:
      break;
    }
  }
  *param_3 = &DAT_1e5dd268a5c;
  *param_4 = uVar2;
  return;
}

