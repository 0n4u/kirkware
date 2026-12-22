/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12f030
 * RVA: 0x52F030
 * Ghidra symbol: FUN_1e5dd12f030
 * Signature: undefined FUN_1e5dd12f030(void)
 */

int FUN_1e5dd12f030(int *param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [48];
  
  FUN_1e5dd110ab0(local_48);
  FUN_1e5dd108220(local_88);
  FUN_1e5dd108220(local_58);
  FUN_1e5dd108220(local_78);
  FUN_1e5dd108220(local_68);
  if (((*param_1 - 9U & 0xfffffffb) == 0) || (*(longlong *)(param_1 + 0x1a) == 0)) {
    return -0x4f80;
  }
  iVar1 = FUN_1e5dd105390(param_5,1);
  if ((((-1 < iVar1) && (iVar1 = FUN_1e5dd1053e0(param_5,param_1 + 0x1a), iVar1 < 0)) &&
      (iVar1 = FUN_1e5dd105390(param_6,1), -1 < iVar1)) &&
     (iVar1 = FUN_1e5dd1053e0(param_6,param_1 + 0x1a), iVar1 < 0)) {
    uVar3 = *(longlong *)(param_1 + 0x20) + 7U >> 3;
    if (uVar3 < param_3) {
      param_3 = uVar3;
    }
    iVar1 = FUN_1e5dd10a950(local_88,param_2,param_3);
    if (iVar1 == 0) {
      uVar3 = *(ulonglong *)(param_1 + 0x20);
      param_3 = param_3 * 8;
      if (((param_3 < uVar3 || param_3 - uVar3 == 0) ||
          (iVar1 = FUN_1e5dd10b0e0(local_88,param_3 - uVar3), iVar1 == 0)) &&
         (iVar2 = FUN_1e5dd1053e0(local_88,param_1 + 0x1a), -1 < iVar2)) {
        iVar1 = FUN_1e5dd10b510(local_88,local_88,param_1 + 0x1a);
      }
    }
    if ((((iVar1 != 0) || (iVar1 = FUN_1e5dd108230(local_58,param_6,param_1 + 0x1a), iVar1 != 0)) ||
        ((iVar1 = FUN_1e5dd10a4d0(local_78,local_88,local_58), iVar1 != 0 ||
         ((((iVar1 = FUN_1e5dd10a300(local_78,local_78,param_1 + 0x1a), iVar1 != 0 ||
            (iVar1 = FUN_1e5dd10a4d0(local_68,param_5,local_58), iVar1 != 0)) ||
           (iVar1 = FUN_1e5dd10a300(local_68,local_68,param_1 + 0x1a), iVar1 != 0)) ||
          (iVar1 = FUN_1e5dd1108e0(param_1,local_48,local_78,param_1 + 0xe,local_68,param_4,0),
          iVar1 != 0)))))) ||
       ((iVar1 = FUN_1e5dd1105e0(local_48), iVar1 == 0 &&
        ((iVar1 = FUN_1e5dd10a300(local_48,local_48,param_1 + 0x1a), iVar1 != 0 ||
         (iVar2 = FUN_1e5dd1053e0(local_48,param_5), iVar2 == 0)))))) goto LAB_1e5dd12f26d;
  }
  iVar1 = -0x4e00;
LAB_1e5dd12f26d:
  FUN_1e5dd110a80(local_48);
  FUN_1e5dd107710(local_88);
  FUN_1e5dd107710(local_58);
  FUN_1e5dd107710(local_78);
  FUN_1e5dd107710(local_68);
  return iVar1;
}

