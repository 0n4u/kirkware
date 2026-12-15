/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11d310
 * RVA: 0x51D310
 * Ghidra symbol: FUN_1e5dd11d310
 * Signature: undefined FUN_1e5dd11d310(void)
 */

undefined8
FUN_1e5dd11d310(int param_1,uint param_2,undefined8 param_3,ulonglong param_4,undefined1 *param_5)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong local_res20;
  undefined8 local_38 [2];
  
  local_res20 = 0;
  local_38[0] = 0;
  if (param_1 == 0) {
    if (param_4 < param_2) {
      return 0xffffbf80;
    }
    uVar6 = param_4 - param_2;
  }
  else {
    uVar3 = FUN_1e5dd101e70();
    bVar1 = FUN_1e5dd101b90(uVar3);
    if (bVar1 == 0) {
      return 0xffffbf80;
    }
    iVar2 = FUN_1e5dd11ef40(param_1,local_38,&local_res20);
    if (iVar2 != 0) {
      return 0xffffbf80;
    }
    if (param_2 != bVar1) {
      return 0xffffbf80;
    }
    if (0x7f < (ulonglong)(param_2 + 8) + local_res20) {
      return 0xffffbf80;
    }
    uVar6 = (ulonglong)(param_2 + 10);
    if (param_2 + 10 < param_2) {
      return 0xffffbf80;
    }
    if (uVar6 + local_res20 < uVar6) {
      return 0xffffbf80;
    }
    if (param_4 < uVar6 + local_res20) {
      return 0xffffbf80;
    }
    uVar6 = (param_4 - uVar6) - local_res20;
  }
  uVar7 = (ulonglong)param_2;
  if (uVar6 < 0xb) {
    return 0xffffbf80;
  }
  *param_5 = 0;
  param_5[1] = 1;
  FUN_1e5dd16b110(param_5 + 2,0xff,uVar6 - 3);
  puVar4 = param_5 + 2 + (uVar6 - 3);
  *puVar4 = 0;
  if (param_1 == 0) {
    FUN_1e5dd16b4d0(puVar4 + 1,param_3,uVar7);
  }
  else {
    puVar4[1] = 0x30;
    puVar4[2] = (char)param_2 + '\b' + (char)local_res20;
    puVar4[3] = 0x30;
    puVar4[5] = 6;
    puVar4[4] = (char)local_res20 + '\x04';
    puVar4[6] = (char)local_res20;
    FUN_1e5dd16b4d0(puVar4 + 7,local_38[0],local_res20);
    puVar5 = (undefined2 *)(puVar4 + 7 + local_res20);
    *puVar5 = 5;
    *(undefined1 *)(puVar5 + 1) = 4;
    *(char *)((longlong)puVar5 + 3) = (char)param_2;
    FUN_1e5dd16b4d0(puVar5 + 2,param_3,uVar7);
    if ((undefined1 *)(uVar7 + (longlong)(puVar5 + 2)) != param_5 + param_4) {
      FUN_1e5dd1016b0(param_5,param_4);
      return 0xffffbf80;
    }
  }
  return 0;
}

