/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfec8c0
 * RVA: 0x3EC8C0
 * Ghidra symbol: FUN_1e5dcfec8c0
 * Signature: undefined FUN_1e5dcfec8c0(void)
 */

void FUN_1e5dcfec8c0(longlong param_1,char param_2)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  
  if (*(longlong *)(param_1 + 0x18) != 0) {
    lVar2 = 0x348;
    if (param_2 == '\0') {
      lVar2 = 0x2d8;
    }
    lVar2 = lVar2 + *(longlong *)(param_1 + 0x18);
    bVar3 = param_2 == '\0';
    lVar1 = 0x64a;
    if (bVar3) {
      lVar1 = 0x58a;
    }
    *(undefined1 *)(lVar2 + 0x6a) = *(undefined1 *)(lVar1 + param_1);
    lVar1 = 0x649;
    if (bVar3) {
      lVar1 = 0x589;
    }
    *(undefined1 *)(lVar2 + 0x69) = *(undefined1 *)(lVar1 + param_1);
    lVar1 = 0x64b;
    if (bVar3) {
      lVar1 = 0x58b;
    }
    *(undefined1 *)(lVar2 + 0x6b) = *(undefined1 *)(lVar1 + param_1);
  }
  return;
}

