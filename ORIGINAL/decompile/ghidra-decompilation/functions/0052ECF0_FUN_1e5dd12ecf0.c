/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12ecf0
 * RVA: 0x52ECF0
 * Ghidra symbol: FUN_1e5dd12ecf0
 * Signature: undefined FUN_1e5dd12ecf0(void)
 */

int FUN_1e5dd12ecf0(int *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,ulonglong param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9,undefined8 param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [48];
  
  if (((*param_1 - 9U & 0xfffffffb) == 0) || (*(longlong *)(param_1 + 0x1a) == 0)) {
    return -0x4f80;
  }
  iVar1 = FUN_1e5dd105390(param_4,1);
  if ((iVar1 < 0) || (iVar1 = FUN_1e5dd1053e0(param_4,param_1 + 0x1a), -1 < iVar1)) {
    return -0x4c80;
  }
  FUN_1e5dd110ab0(local_68);
  FUN_1e5dd108220(local_88);
  FUN_1e5dd108220(local_98);
  FUN_1e5dd108220();
  iVar1 = 0;
  while (iVar1 < 0xb) {
    iVar3 = 0;
    do {
      if (10 < iVar3) goto LAB_1e5dd12efaf;
      iVar2 = FUN_1e5dd1102c0(param_1,local_88,param_7,param_8);
      if (((iVar2 != 0) ||
          (iVar2 = FUN_1e5dd1106e0(param_1,local_68,local_88,param_1 + 0xe,param_9,param_10,0),
          iVar2 != 0)) || (iVar2 = FUN_1e5dd10a300(param_2,local_68,param_1 + 0x1a), iVar2 != 0))
      goto LAB_1e5dd12efb4;
      iVar2 = FUN_1e5dd105390(param_2,0);
      iVar3 = iVar3 + 1;
    } while (iVar2 == 0);
    uVar4 = *(longlong *)(param_1 + 0x20) + 7U >> 3;
    uVar5 = param_6;
    if (uVar4 < param_6) {
      uVar5 = uVar4;
    }
    iVar2 = FUN_1e5dd10a950(local_98,param_5,uVar5);
    if (iVar2 == 0) {
      uVar4 = *(ulonglong *)(param_1 + 0x20);
      uVar5 = uVar5 * 8;
      if (((uVar5 < uVar4 || uVar5 - uVar4 == 0) ||
          (iVar2 = FUN_1e5dd10b0e0(local_98,uVar5 - uVar4), iVar2 == 0)) &&
         (iVar3 = FUN_1e5dd1053e0(local_98,param_1 + 0x1a), -1 < iVar3)) {
        iVar2 = FUN_1e5dd10b510(local_98,local_98,param_1 + 0x1a);
      }
    }
    if ((((iVar2 != 0) || (iVar2 = FUN_1e5dd1102c0(param_1,local_78,param_9,param_10), iVar2 != 0))
        || (((iVar2 = FUN_1e5dd10a4d0(param_3,param_2,param_4), iVar2 != 0 ||
             ((((iVar2 = FUN_1e5dd1052d0(local_98,local_98,param_3), iVar2 != 0 ||
                (iVar2 = FUN_1e5dd10a4d0(local_98,local_98,local_78), iVar2 != 0)) ||
               (iVar2 = FUN_1e5dd10a4d0(local_88,local_88,local_78), iVar2 != 0)) ||
              ((iVar2 = FUN_1e5dd10a300(local_88,local_88,param_1 + 0x1a), iVar2 != 0 ||
               (iVar2 = FUN_1e5dd108230(param_3,local_88,param_1 + 0x1a), iVar2 != 0)))))) ||
            (iVar2 = FUN_1e5dd10a4d0(param_3,param_3,local_98), iVar2 != 0)))) ||
       ((iVar2 = FUN_1e5dd10a300(param_3,param_3,param_1 + 0x1a), iVar2 != 0 ||
        (iVar3 = FUN_1e5dd105390(param_3,0), iVar1 = iVar1 + 1, iVar3 != 0)))) goto LAB_1e5dd12efb4;
  }
LAB_1e5dd12efaf:
  iVar2 = -0x4d00;
LAB_1e5dd12efb4:
  FUN_1e5dd110a80(local_68);
  FUN_1e5dd107710(local_88);
  FUN_1e5dd107710(local_98);
  FUN_1e5dd107710(local_78);
  return iVar2;
}

