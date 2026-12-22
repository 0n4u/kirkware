/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1302c0
 * RVA: 0x5302C0
 * Ghidra symbol: FUN_1e5dd1302c0
 * Signature: undefined FUN_1e5dd1302c0(void)
 */

int FUN_1e5dd1302c0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong *param_4,
                   longlong *param_5)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined2 local_34;
  
  local_68 = 0x7050302;
  local_64 = 0x13110d0b;
  local_60 = 0x251f1d17;
  local_5c = 0x352f2b29;
  local_58 = 0x47433d3b;
  local_54 = 0x59534f49;
  local_50 = 0x6b676561;
  local_4c = 0x837f716d;
  local_48 = 0x97958b89;
  local_44 = 0xada7a39d;
  local_40 = 0xc1bfb5b3;
  local_3c = 0xdfd3c7c5;
  local_38 = 0xefe9e5e3;
  local_34 = 0xfbf1;
  if ((((((param_4 == (longlong *)0x0) || (param_5 == (longlong *)0x0)) || (*param_4 != 0)) ||
       ((*param_5 != 0 || (iVar2 = FUN_1e5dd105390(param_1,0), iVar2 < 1)))) ||
      ((iVar2 = FUN_1e5dd105390(param_3,1), iVar2 < 1 ||
       ((iVar2 = FUN_1e5dd1053e0(param_3,param_1), -1 < iVar2 ||
        (iVar2 = FUN_1e5dd105390(param_2,1), iVar2 < 1)))))) ||
     (iVar2 = FUN_1e5dd1053e0(param_2,param_1), -1 < iVar2)) {
    iVar2 = -4;
  }
  else {
    FUN_1e5dd108220(local_88);
    FUN_1e5dd108220(local_78);
    iVar2 = FUN_1e5dd10a4d0(local_78,param_3,param_2);
    if ((iVar2 == 0) && (iVar2 = FUN_1e5dd10b3c0(local_78,local_78,1), iVar2 == 0)) {
      uVar1 = FUN_1e5dd10a1f0(local_78);
      if (uVar1 == 0) {
        iVar2 = -4;
      }
      else {
        iVar2 = FUN_1e5dd10b0e0(local_78,uVar1);
        if (iVar2 == 0) {
          uVar4 = (ushort)((*(byte *)*param_1 & 7) == 1);
          do {
            iVar2 = FUN_1e5dd10a240(local_88,*(undefined1 *)((longlong)&local_68 + (ulonglong)uVar4)
                                   );
            if ((iVar2 != 0) || (iVar2 = FUN_1e5dd107750(param_4,local_88,param_1), iVar2 != 0))
            goto LAB_1e5dd1305e8;
            iVar2 = FUN_1e5dd105390(param_4,1);
            if (iVar2 == 0) {
              iVar2 = FUN_1e5dd107220(local_88,local_88,local_78,param_1,param_5);
              if (iVar2 != 0) goto LAB_1e5dd1305e8;
              uVar3 = 1;
              if (uVar1 != 0) {
                do {
                  iVar2 = FUN_1e5dd105390(local_88,1);
                  if (iVar2 == 0) break;
                  iVar2 = FUN_1e5dd105180(local_88,local_88,1);
                  if ((iVar2 != 0) ||
                     (iVar2 = FUN_1e5dd107750(param_4,local_88,param_1), iVar2 != 0))
                  goto LAB_1e5dd1305e8;
                  iVar2 = FUN_1e5dd105390(param_4,1);
                  if ((iVar2 == 1) && (iVar2 = FUN_1e5dd1053e0(param_4,param_1), iVar2 == -1)) {
                    iVar2 = FUN_1e5dd1055c0(param_5,0,param_1,param_4);
                    goto LAB_1e5dd1305e8;
                  }
                  iVar2 = FUN_1e5dd10b3c0(local_88,local_88,1);
                  if ((iVar2 != 0) ||
                     (iVar2 = FUN_1e5dd10a4d0(local_88,local_88,local_88), iVar2 != 0))
                  goto LAB_1e5dd1305e8;
                  iVar2 = FUN_1e5dd10a300(local_88,local_88,param_1);
                  if (iVar2 != 0) goto LAB_1e5dd1305e8;
                  uVar3 = uVar3 + 1;
                } while (uVar3 <= uVar1);
              }
              iVar2 = FUN_1e5dd105390(local_88,1);
              if (iVar2 != 0) break;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < 0x36);
          iVar2 = -4;
        }
      }
    }
LAB_1e5dd1305e8:
    FUN_1e5dd107710(local_88);
    FUN_1e5dd107710(local_78);
  }
  return iVar2;
}

