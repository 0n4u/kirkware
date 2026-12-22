/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd132d60
 * RVA: 0x532D60
 * Ghidra symbol: FUN_1e5dd132d60
 * Signature: undefined FUN_1e5dd132d60(void)
 */

undefined8 FUN_1e5dd132d60(undefined8 *param_1,longlong param_2,ulonglong param_3)

{
  byte bVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  bVar1 = FUN_1e5dd101b90(*param_1);
  uVar4 = (ulonglong)bVar1;
  if (0x400 < param_3) {
    return 0xfffffffd;
  }
  if ((param_1[0xe] == 0) ||
     (((*(int *)(param_1 + 0xd) != 1 &&
       (*(int *)(param_1 + 0xb) <= *(int *)((longlong)param_1 + 0x6c))) ||
      (uVar2 = FUN_1e5dd132bd0(param_1,0,0,0), (int)uVar2 == 0)))) {
    for (; param_3 != 0; param_3 = param_3 - uVar3) {
      uVar3 = param_3;
      if (uVar4 < param_3) {
        uVar3 = uVar4;
      }
      uVar2 = FUN_1e5dd101c90(param_1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd101e40(param_1,param_1 + 3,uVar4);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd101bb0(param_1,param_1 + 3);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      FUN_1e5dd16b4d0(param_2,param_1 + 3,uVar3);
      param_2 = param_2 + uVar3;
    }
    uVar2 = FUN_1e5dd132f00(param_1,0,0);
    if ((int)uVar2 == 0) {
      *(int *)(param_1 + 0xb) = *(int *)(param_1 + 0xb) + 1;
    }
  }
  return uVar2;
}

