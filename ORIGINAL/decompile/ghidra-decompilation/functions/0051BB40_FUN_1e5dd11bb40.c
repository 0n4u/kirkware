/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11bb40
 * RVA: 0x51BB40
 * Ghidra symbol: FUN_1e5dd11bb40
 * Signature: undefined FUN_1e5dd11bb40(void)
 */

int FUN_1e5dd11bb40(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5)

{
  ushort uVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 local_e8 [2];
  undefined1 local_d8 [16];
  undefined8 local_c8 [2];
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined8 local_88 [2];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  if ((param_2 == 0) || (iVar2 = FUN_1e5dd11d020(param_1,1,1), iVar2 != 0)) {
    return -0x4080;
  }
  FUN_1e5dd108220(local_e8);
  FUN_1e5dd108220(local_68);
  FUN_1e5dd108220(local_58);
  FUN_1e5dd108220(local_b8);
  FUN_1e5dd108220(local_a8);
  FUN_1e5dd108220(local_98);
  FUN_1e5dd108220(local_d8);
  FUN_1e5dd108220(local_78);
  FUN_1e5dd108220(local_38);
  FUN_1e5dd108220(local_48);
  iVar2 = FUN_1e5dd10a950(local_e8,param_4,*(undefined8 *)(param_1 + 8));
  if (iVar2 == 0) {
    iVar2 = FUN_1e5dd1053e0(local_e8,param_1 + 0x10);
    if (iVar2 < 0) {
      iVar2 = FUN_1e5dd11d130(param_1,param_2,param_3);
      if (((iVar2 == 0) && (iVar2 = FUN_1e5dd10a4d0(local_e8,local_e8,param_1 + 0xc0), iVar2 == 0))
         && (iVar2 = FUN_1e5dd10a300(local_e8,local_e8,param_1 + 0x10), iVar2 == 0)) {
        iVar2 = FUN_1e5dd1054c0(local_38,local_e8);
        if (iVar2 == 0) {
          iVar2 = FUN_1e5dd10b3c0(local_68,param_1 + 0x40,1);
          if (iVar2 == 0) {
            iVar2 = FUN_1e5dd10b3c0(local_58,param_1 + 0x50,1);
            if (((iVar2 == 0) &&
                (iVar2 = FUN_1e5dd1075a0(local_b8,0x1c,param_2,param_3), iVar2 == 0)) &&
               (iVar2 = FUN_1e5dd10a4d0(local_a8,local_68,local_b8), iVar2 == 0)) {
              iVar2 = FUN_1e5dd1052d0(local_a8,local_a8,param_1 + 0x60);
              if ((((iVar2 == 0) &&
                   (iVar2 = FUN_1e5dd1075a0(local_b8,0x1c,param_2,param_3), iVar2 == 0)) &&
                  ((iVar2 = FUN_1e5dd10a4d0(local_98,local_58,local_b8), iVar2 == 0 &&
                   ((((iVar2 = FUN_1e5dd1052d0(local_98,local_98,param_1 + 0x70), iVar2 == 0 &&
                      (iVar2 = FUN_1e5dd107220(local_d8,local_e8,local_a8,param_1 + 0x40,
                                               param_1 + 0xa0), iVar2 == 0)) &&
                     (iVar2 = FUN_1e5dd107220(local_78,local_e8,local_98,param_1 + 0x50,
                                              param_1 + 0xb0), iVar2 == 0)) &&
                    ((iVar2 = FUN_1e5dd10b510(local_e8,local_d8,local_78), iVar2 == 0 &&
                     (iVar2 = FUN_1e5dd10a4d0(local_d8,local_e8,param_1 + 0x80), iVar2 == 0))))))))
                 && (((iVar2 = FUN_1e5dd10a300(local_e8,local_d8,param_1 + 0x40), iVar2 == 0 &&
                      ((iVar2 = FUN_1e5dd10a4d0(local_d8,local_e8,param_1 + 0x50), iVar2 == 0 &&
                       (iVar2 = FUN_1e5dd1052d0(local_e8,local_78,local_d8), iVar2 == 0)))) &&
                     (iVar2 = FUN_1e5dd107220(local_48,local_e8,param_1 + 0x20,param_1 + 0x10,
                                              param_1 + 0x90), iVar2 == 0)))) {
                iVar2 = FUN_1e5dd1053e0(local_48,local_38);
                if (iVar2 == 0) {
                  uVar3 = FUN_1e5dd129df0(*(undefined8 *)(param_1 + 0x10));
                  uVar1 = *(ushort *)(param_1 + 0x1a);
                  uVar4 = (ulonglong)uVar1;
                  FUN_1e5dd108220(local_88);
                  FUN_1e5dd108220(local_c8);
                  iVar2 = FUN_1e5dd1295f0(local_88,param_1 + 0x10);
                  if ((((iVar2 == 0) &&
                       (iVar2 = FUN_1e5dd108180(local_c8,uVar4 * 2 + 1), iVar2 == 0)) &&
                      (iVar2 = FUN_1e5dd108180(local_e8,uVar4), iVar2 == 0)) &&
                     (iVar2 = FUN_1e5dd108180(param_1 + 0xd0,uVar1), iVar2 == 0)) {
                    FUN_1e5dd12a630(local_e8[0],local_e8[0],*(undefined8 *)(param_1 + 0x10),uVar1,
                                    uVar3,local_88[0],local_c8[0]);
                    FUN_1e5dd129c60(local_e8[0],local_e8[0],*(undefined8 *)(param_1 + 0xd0),uVar1,
                                    *(undefined8 *)(param_1 + 0x10),uVar4,uVar3,local_c8[0]);
                    FUN_1e5dd107710(local_88);
                    FUN_1e5dd107710(local_c8);
                  }
                  else {
                    FUN_1e5dd107710(local_88);
                    FUN_1e5dd107710(local_c8);
                    if (iVar2 != 0) goto LAB_1e5dd11bfd5;
                  }
                  iVar2 = FUN_1e5dd10b530(local_e8,param_5,*(undefined8 *)(param_1 + 8));
                }
                else {
                  iVar2 = -0x4380;
                }
              }
            }
          }
        }
      }
    }
    else {
      iVar2 = -4;
    }
  }
LAB_1e5dd11bfd5:
  FUN_1e5dd107710(local_68);
  FUN_1e5dd107710(local_58);
  FUN_1e5dd107710(local_b8);
  FUN_1e5dd107710(local_a8);
  FUN_1e5dd107710(local_98);
  FUN_1e5dd107710(local_e8);
  FUN_1e5dd107710(local_d8);
  FUN_1e5dd107710(local_78);
  FUN_1e5dd107710(local_48);
  FUN_1e5dd107710(local_38);
  if ((iVar2 != 0) && (-0x80 < iVar2)) {
    iVar2 = iVar2 + -0x4300;
  }
  return iVar2;
}

