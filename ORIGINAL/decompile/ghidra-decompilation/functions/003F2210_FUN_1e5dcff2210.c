/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff2210
 * RVA: 0x3F2210
 * Ghidra symbol: FUN_1e5dcff2210
 * Signature: undefined FUN_1e5dcff2210(void)
 */

void FUN_1e5dcff2210(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if ((*(char *)(param_1 + 0x24) != '\0') && (*(int *)(param_1 + 0x20) == 0)) {
    lVar1 = *(longlong *)(param_1 + 0x10);
    uVar2 = *(undefined8 *)(lVar1 + 0xa8);
    *(undefined8 *)(param_2 + 0x13cc) = *(undefined8 *)(lVar1 + 0xa0);
    *(undefined8 *)(param_2 + 0x13d4) = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0xb8);
    *(undefined8 *)(param_2 + 0x13dc) = *(undefined8 *)(lVar1 + 0xb0);
    *(undefined8 *)(param_2 + 0x13e4) = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 200);
    *(undefined8 *)(param_2 + 0x13ec) = *(undefined8 *)(lVar1 + 0xc0);
    *(undefined8 *)(param_2 + 0x13f4) = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0xd8);
    *(undefined8 *)(param_2 + 0x13fc) = *(undefined8 *)(lVar1 + 0xd0);
    *(undefined8 *)(param_2 + 0x1404) = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0xe8);
    *(undefined8 *)(param_2 + 0x140c) = *(undefined8 *)(lVar1 + 0xe0);
    *(undefined8 *)(param_2 + 0x1414) = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0xf8);
    *(undefined8 *)(param_2 + 0x141c) = *(undefined8 *)(lVar1 + 0xf0);
    *(undefined8 *)(param_2 + 0x1424) = uVar2;
    *(undefined4 *)(param_2 + 0x142c) = *(undefined4 *)(lVar1 + 0x100);
    *(undefined4 *)(param_2 + 0x1430) = *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x7cc);
  }
  return;
}

