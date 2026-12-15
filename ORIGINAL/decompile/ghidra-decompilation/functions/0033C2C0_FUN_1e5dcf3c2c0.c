/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3c2c0
 * RVA: 0x33C2C0
 * Ghidra symbol: FUN_1e5dcf3c2c0
 * Signature: undefined FUN_1e5dcf3c2c0(void)
 */

undefined8 FUN_1e5dcf3c2c0(char *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  int iVar3;
  longlong *plVar4;
  char cVar5;
  longlong *plVar6;
  longlong *plVar7;
  
  if (*param_1 == '\x01') {
    plVar1 = (longlong *)**(longlong **)(param_1 + 8);
    plVar6 = (longlong *)plVar1[1];
    plVar7 = plVar1;
    if (*(char *)((longlong)plVar6 + 0x19) == '\0') {
      uVar2 = *param_2;
      do {
        iVar3 = FUN_1e5dcc4f670(plVar6 + 4,uVar2);
        if (iVar3 == 0) {
          cVar5 = '\0';
          plVar7 = plVar6;
        }
        else if (iVar3 < 0) {
          cVar5 = -1;
        }
        else {
          cVar5 = '\x01';
          plVar7 = plVar6;
        }
        plVar4 = plVar6 + 2;
        if (-1 < cVar5) {
          plVar4 = plVar6;
        }
        plVar6 = (longlong *)*plVar4;
      } while (*(char *)((longlong)plVar6 + 0x19) == '\0');
    }
    if (((*(char *)((longlong)plVar7 + 0x19) == '\0') &&
        (iVar3 = FUN_1e5dcc4f670(plVar7 + 4,*param_2), iVar3 < 1)) && (plVar7 != plVar1)) {
      return 1;
    }
  }
  return 0;
}

