/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfddbf0
 * RVA: 0x3DDBF0
 * Ghidra symbol: FUN_1e5dcfddbf0
 * Signature: undefined FUN_1e5dcfddbf0(void)
 */

undefined8 FUN_1e5dcfddbf0(longlong *param_1,uint param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  plVar1 = param_1 + 0x40f;
  do {
    uVar5 = (int)param_1[0x410] - (int)*plVar1;
    uVar3 = param_2;
    if (uVar5 < param_2) {
      uVar3 = uVar5;
    }
    *plVar1 = *plVar1 + (ulonglong)uVar3;
    *(int *)((longlong)param_1 + 0x2074) = *(int *)((longlong)param_1 + 0x2074) + uVar3;
    param_2 = param_2 - uVar3;
    if (param_2 == 0) {
      return 0;
    }
    *plVar1 = (longlong)param_1 + 0x1074;
    param_1[5] = (longlong)param_1 + 0x1074;
    *(undefined4 *)(param_1 + 6) = 0x1000;
    do {
      if ((int)param_1[4] == 0) {
        plVar2 = (longlong *)*param_1;
        uVar3 = *(uint *)((longlong)plVar2 + 0xc);
        if ((code *)plVar2[4] == (code *)0x0) {
          uVar5 = (int)plVar2[1] - uVar3;
          if (uVar5 < 0x1001) {
            if (uVar5 == 0) goto LAB_1e5dcfddc91;
          }
          else {
            uVar5 = 0x1000;
          }
          FUN_1e5dd16b4d0((longlong)param_1 + 0x74,(ulonglong)uVar3 + *plVar2,uVar5);
        }
        else {
          uVar5 = (*(code *)plVar2[4])(plVar2,(ulonglong)uVar3,(longlong)param_1 + 0x74,0x1000);
          if (uVar5 == 0) {
LAB_1e5dcfddc91:
            param_1[0x410] = *plVar1;
            return 0x55;
          }
        }
        *(int *)((longlong)plVar2 + 0xc) = *(int *)((longlong)plVar2 + 0xc) + uVar5;
        param_1[3] = (longlong)param_1 + 0x74;
        *(uint *)(param_1 + 4) = uVar5;
      }
      iVar4 = FUN_1e5dcf49ff0(param_1 + 3,0);
      if (iVar4 == 1) {
        param_1[0x410] = param_1[5];
        if (param_1[5] == *plVar1) {
          return 0x55;
        }
        break;
      }
      if (iVar4 != 0) {
        param_1[0x410] = *plVar1;
        return 0x55;
      }
    } while ((int)param_1[6] != 0);
  } while( true );
}

