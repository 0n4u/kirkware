/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdef50
 * RVA: 0x3DEF50
 * Ghidra symbol: FUN_1e5dcfdef50
 * Signature: undefined FUN_1e5dcfdef50(void)
 */

int FUN_1e5dcfdef50(longlong *param_1,uint param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  plVar1 = param_1 + 0x40e;
  do {
    uVar5 = (int)param_1[0x40f] - (int)*plVar1;
    uVar3 = param_2;
    if (uVar5 < param_2) {
      uVar3 = uVar5;
    }
    *plVar1 = *plVar1 + (ulonglong)uVar3;
    *(uint *)(param_1 + 0x40d) = (int)param_1[0x40d] + uVar3;
    param_2 = param_2 - uVar3;
    if (param_2 == 0) {
      return 0;
    }
    *plVar1 = (longlong)(param_1 + 0x20d);
    param_1[6] = (longlong)(param_1 + 0x20d);
    *(undefined4 *)(param_1 + 7) = 0x1000;
    do {
      if ((int)param_1[4] == 0) {
        plVar2 = (longlong *)*param_1;
        uVar3 = *(uint *)((longlong)plVar2 + 0xc);
        if ((code *)plVar2[4] == (code *)0x0) {
          uVar5 = (int)plVar2[1] - uVar3;
          if (uVar5 < 0x1001) {
            if (uVar5 == 0) goto LAB_1e5dcfdf002;
          }
          else {
            uVar5 = 0x1000;
          }
          FUN_1e5dd16b4d0(param_1 + 0xd,(ulonglong)uVar3 + *plVar2,uVar5);
        }
        else {
          uVar5 = (*(code *)plVar2[4])(plVar2,(ulonglong)uVar3,param_1 + 0xd,0x1000);
          if (uVar5 == 0) {
LAB_1e5dcfdf002:
            param_1[0x40f] = *plVar1;
            return 0x55;
          }
        }
        *(int *)((longlong)plVar2 + 0xc) = *(int *)((longlong)plVar2 + 0xc) + uVar5;
        *(uint *)(param_1 + 4) = uVar5;
        param_1[3] = (longlong)(param_1 + 0xd);
      }
      iVar6 = 0;
      iVar4 = FUN_1e5dcf51430(param_1 + 3);
      if (iVar4 != 0) {
        *(undefined1 *)(param_1 + 0x410) = 1;
        if (iVar4 != 4) {
          param_1[0x40f] = *plVar1;
          return 0x55;
        }
        param_1[0x40f] = param_1[6];
        if (param_1[6] == *plVar1) {
          iVar6 = 0x55;
        }
        break;
      }
    } while ((int)param_1[7] != 0);
    if (iVar6 != 0) {
      return iVar6;
    }
  } while( true );
}

