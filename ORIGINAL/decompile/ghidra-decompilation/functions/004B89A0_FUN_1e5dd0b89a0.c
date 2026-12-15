/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b89a0
 * RVA: 0x4B89A0
 * Ghidra symbol: FUN_1e5dd0b89a0
 * Signature: undefined FUN_1e5dd0b89a0(void)
 */

undefined8 FUN_1e5dd0b89a0(undefined4 *param_1,longlong *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  char cVar4;
  undefined8 *puVar5;
  undefined1 local_res10 [8];
  ulonglong uVar6;
  
  param_3[2] = 0;
  puVar5 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar5 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar5 = 0;
  if ((*param_2 == 0) || (param_2[1] == 0)) {
    uVar6 = param_3[2];
    if (uVar6 < (ulonglong)param_3[3]) {
      param_3[2] = uVar6 + 1;
      puVar5 = param_3;
      if (0xf < (ulonglong)param_3[3]) {
        puVar5 = (undefined8 *)*param_3;
      }
      *(undefined2 *)((longlong)puVar5 + uVar6) = 2;
    }
    else {
      FUN_1e5dcf62180(param_3,1,0,2);
    }
    uVar6 = param_3[2];
    if (uVar6 < (ulonglong)param_3[3]) {
      param_3[2] = uVar6 + 1;
      if (0xf < (ulonglong)param_3[3]) {
        param_3 = (undefined8 *)*param_3;
      }
      *(undefined2 *)((longlong)param_3 + uVar6) = 0;
      return 1;
    }
    FUN_1e5dcf62180(param_3,1,0);
  }
  else {
    puVar1 = param_1 + 1;
    param_1[0x1004] = (int)param_2[1];
    *(longlong *)(param_1 + 0x1002) = *param_2;
    do {
      param_1[0x1008] = 0x4000;
      *(undefined4 **)(param_1 + 0x1006) = puVar1;
      FUN_1e5dcf4bee0(param_1 + 0x1002,*param_1);
      puVar5 = param_3;
      if (0xf < (ulonglong)param_3[3]) {
        puVar5 = (undefined8 *)*param_3;
      }
      uVar6 = (0x4000 - (ulonglong)(uint)param_1[0x1008]) + (longlong)puVar1;
      FUN_1e5dd0b8c70(param_3,local_res10,(undefined1 *)(param_3[2] + (longlong)puVar5),puVar1,uVar6
                     );
    } while (param_1[0x1008] == 0);
    cVar4 = FUN_1e5dd0b8ba0(param_1,param_3);
    if (cVar4 != '\0') {
      uVar3 = param_3[2];
      uVar2 = uVar3 - 4;
      if (uVar2 <= uVar3) {
        param_3[2] = uVar2;
        if (0xf < (ulonglong)param_3[3]) {
          param_3 = (undefined8 *)*param_3;
        }
        *(undefined1 *)((longlong)param_3 + uVar2) = 0;
        return 1;
      }
      if (0xfffffffffffffffb < param_3[3] - uVar3) {
        param_3[2] = uVar2;
        if (0xf < (ulonglong)param_3[3]) {
          param_3 = (undefined8 *)*param_3;
        }
        FUN_1e5dd16b110((longlong)param_3 + uVar3,0,0xfffffffffffffffc);
        *(undefined1 *)((longlong)param_3 + uVar3 + -4) = 0;
        return 1;
      }
      FUN_1e5dcf5dbd0(param_3,0xfffffffffffffffc,0,0xfffffffffffffffc,uVar6 & 0xffffffffffffff00);
      return 1;
    }
  }
  return 1;
}

