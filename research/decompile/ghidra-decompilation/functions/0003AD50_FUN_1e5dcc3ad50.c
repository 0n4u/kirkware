/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3ad50
 * RVA: 0x3AD50
 * Ghidra symbol: FUN_1e5dcc3ad50
 * Signature: undefined FUN_1e5dcc3ad50(void)
 */

undefined8 *
FUN_1e5dcc3ad50(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,byte param_4,
               longlong param_5)

{
  int iVar1;
  longlong *plVar2;
  byte *pbVar3;
  undefined8 uVar4;
  uint uVar5;
  
  if (param_5 != 0) {
    plVar2 = (longlong *)param_3[1];
    do {
      if (plVar2 == (longlong *)0x0) {
LAB_1e5dcc3adc4:
        *(undefined1 *)param_3 = 1;
      }
      else {
        if (*(longlong *)plVar2[8] == 0) {
LAB_1e5dcc3adb4:
          uVar5 = (**(code **)(*plVar2 + 0x18))(plVar2,param_4);
        }
        else {
          iVar1 = *(int *)plVar2[0xb];
          if (iVar1 < 1) goto LAB_1e5dcc3adb4;
          *(int *)plVar2[0xb] = iVar1 + -1;
          pbVar3 = *(byte **)plVar2[8];
          *(byte **)plVar2[8] = pbVar3 + 1;
          uVar5 = (uint)param_4;
          *pbVar3 = param_4;
        }
        if (uVar5 == 0xffffffff) goto LAB_1e5dcc3adc4;
      }
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  uVar4 = param_3[1];
  *param_2 = *param_3;
  param_2[1] = uVar4;
  return param_2;
}

