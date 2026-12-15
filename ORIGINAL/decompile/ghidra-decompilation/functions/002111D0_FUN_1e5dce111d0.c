/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce111d0
 * RVA: 0x2111D0
 * Ghidra symbol: FUN_1e5dce111d0
 * Signature: undefined FUN_1e5dce111d0(void)
 */

ulonglong FUN_1e5dce111d0(undefined8 param_1,ulonglong param_2,undefined4 param_3,ushort *param_4,
                         short *param_5,short *param_6,undefined8 param_7,undefined4 param_8,
                         undefined8 param_9)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  uint local_res18 [4];
  
  uVar1 = param_2 & 0xffffffff;
  switch(param_3) {
  case 0:
    local_res18[0] = (uint)(char)(byte)*param_4;
    uVar1 = FUN_1e5dce200b0(param_1,uVar1,4,local_res18,(int)(char)*param_5,(int)(char)*param_6,
                            param_7,param_8,param_9);
    if ((char)uVar1 != '\0') {
      *(byte *)param_4 = (byte)local_res18[0];
      return uVar1;
    }
    break;
  case 1:
    local_res18[0] = (uint)(byte)*param_4;
    uVar1 = FUN_1e5dce20850(param_1,uVar1,5,local_res18,(char)*param_5,(char)*param_6,param_7,
                            param_8,param_9);
    if ((char)uVar1 != '\0') {
      *(byte *)param_4 = (byte)local_res18[0];
      return uVar1;
    }
    break;
  case 2:
    local_res18[0] = (uint)(short)*param_4;
    uVar1 = FUN_1e5dce200b0(param_1,uVar1,4,local_res18,(int)*param_5,(int)*param_6,param_7,param_8,
                            param_9);
    if ((char)uVar1 != '\0') {
      *param_4 = (ushort)local_res18[0];
      return uVar1;
    }
    break;
  case 3:
    local_res18[0] = (uint)*param_4;
    uVar1 = FUN_1e5dce20850(param_1,uVar1,5,local_res18,*param_5,*param_6,param_7,param_8,param_9);
    if ((char)uVar1 != '\0') {
      *param_4 = (ushort)local_res18[0];
      return uVar1;
    }
    break;
  case 4:
    uVar1 = FUN_1e5dce200b0(param_1,param_2,4);
    return uVar1;
  case 5:
    uVar1 = FUN_1e5dce20850(param_1,param_2,5);
    return uVar1;
  case 6:
    uVar1 = FUN_1e5dce20ff0(param_1,param_2,6);
    return uVar1;
  case 7:
    uVar1 = FUN_1e5dce21790(param_1,param_2,7);
    return uVar1;
  case 8:
    uVar1 = FUN_1e5dce21f70(param_1,*(undefined4 *)param_5,8);
    return uVar1;
  case 9:
    uVar1 = FUN_1e5dce22750(param_1,*(undefined8 *)param_5,9);
    return uVar1;
  default:
    uVar1 = in_RAX & 0xffffffffffffff00;
  }
  return uVar1;
}

