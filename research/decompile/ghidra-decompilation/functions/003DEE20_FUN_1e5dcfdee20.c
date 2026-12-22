/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdee20
 * RVA: 0x3DEE20
 * Ghidra symbol: FUN_1e5dcfdee20
 * Signature: undefined FUN_1e5dcfdee20(void)
 */

undefined4 FUN_1e5dcfdee20(longlong *param_1)

{
  uint uVar1;
  longlong *plVar2;
  uint uVar3;
  int iVar4;
  
  param_1[0x40e] = (longlong)(param_1 + 0x20d);
  param_1[6] = (longlong)(param_1 + 0x20d);
  *(undefined4 *)(param_1 + 7) = 0x1000;
  do {
    if ((int)param_1[4] == 0) {
      plVar2 = (longlong *)*param_1;
      uVar1 = *(uint *)((longlong)plVar2 + 0xc);
      if ((code *)plVar2[4] == (code *)0x0) {
        uVar3 = (int)plVar2[1] - uVar1;
        if (uVar3 < 0x1001) {
          if (uVar3 == 0) goto LAB_1e5dcfdee86;
        }
        else {
          uVar3 = 0x1000;
        }
        FUN_1e5dd16b4d0(param_1 + 0xd,(ulonglong)uVar1 + *plVar2,uVar3);
      }
      else {
        uVar3 = (*(code *)plVar2[4])(plVar2,(ulonglong)uVar1,param_1 + 0xd,0x1000);
        if (uVar3 == 0) {
LAB_1e5dcfdee86:
          param_1[0x40f] = param_1[0x40e];
          return 0x55;
        }
      }
      *(int *)((longlong)plVar2 + 0xc) = *(int *)((longlong)plVar2 + 0xc) + uVar3;
      param_1[3] = (longlong)(param_1 + 0xd);
      *(uint *)(param_1 + 4) = uVar3;
    }
    iVar4 = FUN_1e5dcf51430(param_1 + 3);
    if (iVar4 != 0) {
      *(undefined1 *)(param_1 + 0x410) = 1;
      if (iVar4 != 4) {
        param_1[0x40f] = param_1[0x40e];
        return 0x55;
      }
      param_1[0x40f] = param_1[6];
      if (param_1[6] == param_1[0x40e]) {
        return 0x55;
      }
      return 0;
    }
    if ((int)param_1[7] == 0) {
      return 0;
    }
  } while( true );
}

