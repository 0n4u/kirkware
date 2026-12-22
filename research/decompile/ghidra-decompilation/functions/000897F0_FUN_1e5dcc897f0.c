/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc897f0
 * RVA: 0x897F0
 * Ghidra symbol: FUN_1e5dcc897f0
 * Signature: undefined FUN_1e5dcc897f0(void)
 */

undefined1 FUN_1e5dcc897f0(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  if (param_2 != (undefined8 *)0x0) {
    *(undefined1 *)(param_2 + 1) = 1;
    FUN_1e5dcc8b590(param_2,0);
  }
  param_1[0x13] = param_1[0x15];
  *param_1 = param_1[0x15];
  FUN_1e5dcc8b640(param_1 + 1,*(undefined4 *)((longlong)param_1 + 0xc4));
  lVar1 = param_1[5];
  uVar6 = (ulonglong)*(uint *)((longlong)param_1 + 0xc4);
  uVar5 = param_1[6] - lVar1 >> 4;
  if (uVar6 < uVar5) {
    param_1[6] = uVar6 * 0x10 + lVar1;
  }
  else if (uVar5 < uVar6) {
    if ((ulonglong)(param_1[7] - lVar1 >> 4) < uVar6) {
      FUN_1e5dcc8cde0(param_1 + 5);
    }
    else {
      uVar4 = FUN_1e5dcc8cf30(param_1[6],uVar6 - uVar5);
      param_1[6] = uVar4;
    }
  }
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined4 *)((longlong)param_1 + 0xdc) = 10000000;
  *(bool *)((longlong)param_1 + 0xc1) = param_2 != (undefined8 *)0x0;
  *(undefined4 *)(param_1 + 0x1c) = 600;
  *(undefined1 *)(param_1 + 0x18) = 0;
  cVar3 = FUN_1e5dcc8af00(param_1,param_1[0x16]);
  if (cVar3 != '\0') {
    if (param_2 != (undefined8 *)0x0) {
      FUN_1e5dcc8b590(param_2,*(undefined4 *)((longlong)param_1 + 0xc4));
      uVar5 = 0;
      if (*(int *)((longlong)param_1 + 0xc4) != 0) {
        do {
          lVar1 = uVar5 * 0x18;
          if ((*(uint *)(param_1[9] + (uVar5 >> 5) * 4) >> ((byte)uVar5 & 0x1f) & 1) == 0) {
            *(undefined1 *)(param_2[2] + 0x10 + lVar1) = 0;
            *(undefined8 *)(lVar1 + param_2[2]) = param_1[0x14];
            uVar4 = param_1[0x14];
          }
          else {
            *(undefined1 *)(param_2[2] + 0x10 + lVar1) = 1;
            *(undefined8 *)(lVar1 + param_2[2]) = *(undefined8 *)(param_1[0xd] + uVar5 * 0x10);
            uVar4 = *(undefined8 *)(param_1[0xd] + 8 + uVar5 * 0x10);
          }
          uVar7 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar7;
          *(undefined8 *)(lVar1 + 8 + param_2[2]) = uVar4;
        } while (uVar7 < *(uint *)((longlong)param_1 + 0xc4));
      }
      *param_2 = param_1[0x13];
      lVar1 = param_1[0x13];
      param_2[5] = lVar1;
      lVar2 = *(longlong *)param_2[2];
      param_2[6] = lVar2;
      *(bool *)(param_2 + 7) = lVar1 != lVar2;
      lVar1 = ((longlong *)param_2[2])[1];
      param_2[8] = lVar1;
      lVar2 = param_1[0x14];
      param_2[9] = lVar2;
      *(bool *)(param_2 + 10) = lVar1 != lVar2;
      param_2[0xb] = param_1[0x14];
      param_2[0xc] = param_1[0x14];
    }
    return 1;
  }
  return 0;
}

