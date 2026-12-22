/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc45b10
 * RVA: 0x45B10
 * Ghidra symbol: FUN_1e5dcc45b10
 * Signature: undefined FUN_1e5dcc45b10(void)
 */

longlong * FUN_1e5dcc45b10(char *param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  bool bVar3;
  char cVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined1 local_68 [32];
  undefined1 local_48 [64];
  
  if (*param_1 == '\x01') {
    plVar1 = (longlong *)**(longlong **)(param_1 + 8);
    plVar2 = (longlong *)plVar1[1];
    cVar4 = *(char *)((longlong)plVar2 + 0x19);
    plVar7 = plVar1;
    while (cVar4 == '\0') {
      cVar4 = FUN_1e5dcc2e140(plVar2 + 4,param_2);
      plVar5 = plVar2 + 2;
      if (-1 < cVar4) {
        plVar5 = plVar2;
        plVar7 = plVar2;
      }
      plVar2 = (longlong *)*plVar5;
      cVar4 = *(char *)((longlong)plVar2 + 0x19);
    }
    if ((*(char *)((longlong)plVar7 + 0x19) == '\0') &&
       (cVar4 = FUN_1e5dcc2e140(param_2,plVar7 + 4), -1 < cVar4)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if (!bVar3) {
      plVar7 = plVar1;
    }
    return plVar7 + 8;
  }
  FUN_1e5dcc45a80();
  uVar6 = FUN_1e5dcc48630(local_68);
  FUN_1e5dcc43cd0(local_48,0x131,uVar6);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_48,&DAT_1e5dd2f18d0);
}

