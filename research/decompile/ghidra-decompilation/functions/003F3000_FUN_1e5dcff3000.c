/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff3000
 * RVA: 0x3F3000
 * Ghidra symbol: FUN_1e5dcff3000
 * Signature: undefined FUN_1e5dcff3000(void)
 */

longlong * FUN_1e5dcff3000(undefined1 *param_1)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined1 *puVar7;
  
  uVar4 = 0xffffffffffffffff;
  do {
    uVar5 = uVar4;
    uVar4 = uVar5 + 1;
  } while (param_1[uVar4] != '\0');
  if (uVar5 < 7) {
    uVar6 = 0x3d2;
    uVar5 = uVar4;
    puVar7 = param_1;
    do {
      cVar2 = FUN_1e5dcfe8270(*puVar7);
      puVar7 = puVar7 + 1;
      uVar6 = uVar6 * 0x20 + (int)cVar2;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    plVar1 = (longlong *)(&PTR_PTR_1e5dd1b0230)[uVar6 % 0x43];
    if (plVar1 != (longlong *)0x0) {
      iVar3 = FUN_1e5dcfe8420(param_1,*plVar1,uVar4);
      if ((iVar3 != 0) && (*(char *)(uVar4 + *plVar1) == '\0')) {
        return plVar1;
      }
    }
  }
  return (longlong *)0x0;
}

