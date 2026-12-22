/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc674c0
 * RVA: 0x674C0
 * Ghidra symbol: FUN_1e5dcc674c0
 * Signature: undefined FUN_1e5dcc674c0(void)
 */

ulonglong FUN_1e5dcc674c0(undefined8 param_1,uint param_2,longlong *param_3)

{
  byte bVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  longlong lVar5;
  longlong local_res18 [2];
  ulonglong local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined8 local_34;
  undefined8 local_2c;
  undefined4 local_24;
  
  iVar4 = *(int *)((longlong)param_3 + 0x14);
  local_res18[0] = 5;
  uVar2 = param_2 + 0x80 + param_2 / 3;
  local_58 = (ulonglong)uVar2;
  uVar3 = (**(code **)(*param_3 + 0x10))(param_3,iVar4 + 0xd + uVar2);
  if ((char)uVar3 != '\0') {
    lVar5 = param_3[1] + (ulonglong)*(uint *)((longlong)param_3 + 0x14);
    local_2c = 0;
    local_50 = 0;
    local_34 = 0xffffffffffffffff;
    local_3c = 0xffffffff;
    local_4c = 0x10000;
    local_48 = 3;
    local_40 = 2;
    local_38 = 0x20;
    local_24 = 2;
    uVar3 = FUN_1e5dcd69c70(lVar5 + 0xd,&local_58,param_1,param_2,&local_50,lVar5,local_res18);
    if ((local_res18[0] == 5) && ((int)uVar3 == 0)) {
      *(char *)(lVar5 + 6) = (char)(param_2 >> 8);
      *(char *)(lVar5 + 5) = (char)param_2;
      *(char *)(lVar5 + 7) = (char)(param_2 >> 0x10);
      bVar1 = (byte)(param_2 >> 0x18);
      iVar4 = (int)local_58 + 0xd + iVar4;
      *(byte *)(lVar5 + 8) = bVar1;
      *(undefined4 *)(lVar5 + 9) = 0;
      *(int *)(param_3 + 3) = iVar4;
      *(int *)((longlong)param_3 + 0x14) = iVar4;
      return CONCAT71((uint7)bVar1,1);
    }
  }
  return uVar3 & 0xffffffffffffff00;
}

