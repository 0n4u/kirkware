/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2ee90
 * RVA: 0x22EE90
 * Ghidra symbol: FUN_1e5dce2ee90
 * Signature: undefined FUN_1e5dce2ee90(void)
 */

undefined8 *
FUN_1e5dce2ee90(undefined8 *param_1,longlong *param_2,longlong *param_3,longlong *param_4,
               longlong *param_5,undefined1 param_6,undefined1 param_7,undefined4 param_8,
               undefined4 param_9)

{
  undefined8 uVar1;
  
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = param_6;
  *(undefined1 *)((longlong)param_1 + 0x81) = param_7;
  *(undefined4 *)((longlong)param_1 + 0x84) = param_8;
  *(undefined4 *)(param_1 + 0x11) = param_9;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  if (param_2 != (longlong *)0x0) {
    uVar1 = (**(code **)(*param_2 + 0x68))(param_2);
    param_1[4] = uVar1;
    uVar1 = (**(code **)(*param_2 + 0x70))(param_2);
    param_1[8] = uVar1;
    uVar1 = (**(code **)(*param_2 + 0x78))(param_2);
    param_1[0xc] = uVar1;
    if (param_1[8] != 0) {
      param_1[4] = *(undefined8 *)(param_1[8] + 0x28);
    }
  }
  if (param_3 != (longlong *)0x0) {
    uVar1 = (**(code **)(*param_3 + 0x68))(param_3);
    param_1[5] = uVar1;
    uVar1 = (**(code **)(*param_3 + 0x70))(param_3);
    param_1[9] = uVar1;
    uVar1 = (**(code **)(*param_3 + 0x78))(param_3);
    param_1[0xd] = uVar1;
  }
  if (param_4 != (longlong *)0x0) {
    uVar1 = (**(code **)(*param_4 + 0x68))(param_4);
    param_1[6] = uVar1;
    uVar1 = (**(code **)(*param_4 + 0x70))(param_4);
    param_1[10] = uVar1;
    uVar1 = (**(code **)(*param_4 + 0x78))(param_4);
    param_1[0xe] = uVar1;
  }
  if (param_5 != (longlong *)0x0) {
    uVar1 = (**(code **)(*param_5 + 0x68))(param_5);
    param_1[7] = uVar1;
    uVar1 = (**(code **)(*param_5 + 0x70))(param_5);
    param_1[0xb] = uVar1;
    uVar1 = (**(code **)(*param_5 + 0x78))(param_5);
    param_1[0xf] = uVar1;
  }
  return param_1;
}

