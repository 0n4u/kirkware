/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff30d0
 * RVA: 0x3F30D0
 * Ghidra symbol: FUN_1e5dcff30d0
 * Signature: undefined FUN_1e5dcff30d0(void)
 */

longlong * FUN_1e5dcff30d0(undefined1 *param_1,longlong param_2)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 *puVar7;
  
  if (param_2 - 1U < 7) {
    uVar5 = 0x3d2;
    lVar6 = param_2;
    puVar7 = param_1;
    do {
      cVar2 = FUN_1e5dcfe8270(*puVar7);
      puVar7 = puVar7 + 1;
      uVar5 = uVar5 * 0x20 + (int)cVar2;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    plVar1 = (longlong *)(&PTR_PTR_1e5dd1b0230)[uVar5 % 0x43];
    if (plVar1 != (longlong *)0x0) {
      iVar3 = FUN_1e5dcfe8420(param_1,*plVar1,param_2);
      if (iVar3 != 0) {
        plVar4 = (longlong *)0x0;
        if (*(char *)(*plVar1 + param_2) == '\0') {
          plVar4 = plVar1;
        }
        return plVar4;
      }
    }
  }
  return (longlong *)0x0;
}

