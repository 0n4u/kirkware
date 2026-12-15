/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf875b0
 * RVA: 0x3875B0
 * Ghidra symbol: FUN_1e5dcf875b0
 * Signature: undefined FUN_1e5dcf875b0(void)
 */

ulonglong FUN_1e5dcf875b0(undefined8 param_1,longlong param_2,uint param_3,undefined4 param_4,
                         undefined8 param_5)

{
  undefined8 uVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  char *pcVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined4 local_res10 [2];
  
  lVar6 = FUN_1e5dcf75c00(*(undefined8 *)(*(longlong *)(param_2 + 0x90) + 8),&DAT_1e5dd1979c4);
  if (lVar6 == 0) {
    uVar8 = 0xb;
  }
  else {
    uVar4 = FUN_1e5dcf7aad0(param_1,0);
    uVar8 = (ulonglong)uVar4;
    if (uVar4 == 0) {
      uVar4 = (**(code **)(lVar6 + 8))(param_1,param_2,param_3,param_4,param_5);
      uVar1 = *(undefined8 *)(param_2 + 0xa0);
      uVar8 = (ulonglong)uVar4;
      if (uVar4 == 0) {
        iVar5 = *(int *)(param_2 + 0xf0);
        if ((((iVar5 == 0x10000) || (iVar5 == 0x20000)) || (iVar5 == 0x74727565)) ||
           ((iVar5 == -0x5a949d9c || (iVar5 == -0x5a938c8c)))) {
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x800;
          if ((int)param_3 < 0) {
            uVar8 = 0;
          }
          else {
            uVar4 = (**(code **)(lVar6 + 0x10))(uVar1,param_2,param_3,param_4,param_5);
            uVar8 = (ulonglong)uVar4;
            if (uVar4 == 0) {
              pcVar2 = *(char **)(param_2 + 0x18);
              uVar9 = 0;
              if (pcVar2 != (char *)0x0) {
                uVar8 = uVar9;
                if ((((0x19 < (int)*pcVar2 - 0x41U) || (0x19 < (int)pcVar2[1] - 0x41U)) ||
                    ((0x19 < (int)pcVar2[2] - 0x41U ||
                     (((0x19 < (int)pcVar2[3] - 0x41U || (0x19 < (int)pcVar2[4] - 0x41U)) ||
                      (0x19 < (int)pcVar2[5] - 0x41U)))))) ||
                   ((pcVar2[6] != '+' || (pcVar7 = pcVar2 + 7, pcVar2[7] == '\0')))) {
                  pcVar7 = pcVar2;
                }
                do {
                  lVar6 = FUN_1e5dd0bde40(pcVar7,&DAT_1e5dd197210 + uVar8 * 0x14);
                  if (lVar6 != 0) goto LAB_1e5dcf8774a;
                  uVar4 = (int)uVar8 + 1;
                  uVar8 = (ulonglong)uVar4;
                } while ((int)uVar4 < 0x14);
              }
              cVar3 = FUN_1e5dcf941f0(param_2);
              if (cVar3 != '\0') {
LAB_1e5dcf8774a:
                *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x2000;
              }
              uVar4 = FUN_1e5dcf94d10(param_2,uVar1);
              uVar8 = (ulonglong)uVar4;
              if (uVar4 == 0) {
                if ((*(uint *)(param_2 + 8) & 0x20001) != 0) {
                  if (*(longlong *)(*(longlong *)(param_2 + 0xd0) + 0x50) == 0) {
                    uVar4 = FUN_1e5dcf94ef0(param_2,uVar1);
                    if ((*(int *)(param_2 + 0x400) != 0) && ((char)uVar4 == -0x72)) {
                      return (ulonglong)uVar4;
                    }
                    if (uVar4 != 0) {
                      return (ulonglong)uVar4;
                    }
                  }
                  uVar4 = FUN_1e5dcf946e0(param_2,uVar1);
                  if ((uVar4 != 0) && ((char)uVar4 != -0x72)) {
                    return (ulonglong)uVar4;
                  }
                  iVar5 = (**(code **)(param_2 + 0x2a0))(param_2,0x6670676d,uVar1,local_res10);
                  if (iVar5 == 0) {
                    *(undefined4 *)(param_2 + 0x3b0) = local_res10[0];
                    uVar4 = FUN_1e5dcf79fb0(uVar1,local_res10[0],param_2 + 0x3b8);
                    if ((uVar4 != 0) && ((char)uVar4 != -0x72)) {
                      return (ulonglong)uVar4;
                    }
                  }
                  else {
                    *(undefined8 *)(param_2 + 0x3b8) = 0;
                    *(undefined4 *)(param_2 + 0x3b0) = 0;
                  }
                  iVar5 = (**(code **)(param_2 + 0x2a0))(param_2,0x70726570,uVar1,local_res10);
                  if (iVar5 == 0) {
                    *(undefined4 *)(param_2 + 0x3c0) = local_res10[0];
                    uVar4 = FUN_1e5dcf79fb0(uVar1,local_res10[0],param_2 + 0x3c8);
                    uVar9 = (ulonglong)uVar4;
                    if ((uVar4 != 0) && ((char)uVar4 != -0x72)) {
                      return uVar9;
                    }
                  }
                  else {
                    *(undefined8 *)(param_2 + 0x3c8) = 0;
                    *(undefined4 *)(param_2 + 0x3c0) = 0;
                  }
                  uVar8 = uVar9;
                  if ((((*(longlong *)(*(longlong *)(param_2 + 0xd0) + 0x50) == 0) &&
                       (*(int *)(param_2 + 0x28) != 0)) && (*(longlong *)(param_2 + 0x448) != 0)) &&
                     (cVar3 = FUN_1e5dcf94010(param_2), cVar3 != '\0')) {
                    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffffe;
                  }
                }
                if ((*(uint *)(param_2 + 8) & 0x100) != 0) {
                  uVar4 = FUN_1e5dcfdd1d0(param_2,param_3 >> 0x10);
                  uVar8 = (ulonglong)uVar4;
                  if (uVar4 != 0) {
                    return uVar8;
                  }
                }
                *(code **)(param_2 + 0x2a8) = FUN_1e5dcf8c860;
                *(undefined1 **)(param_2 + 0x2b8) = &LAB_1e5dcf8d9c0;
                *(code **)(param_2 + 0x2c0) = FUN_1e5dcf8da60;
                *(code **)(param_2 + 0x2c8) = FUN_1e5dcf8cd30;
                *(undefined1 **)(param_2 + 0x2b0) = &LAB_1e5dcf8c990;
              }
            }
          }
        }
        else {
          uVar8 = 2;
        }
      }
    }
  }
  return uVar8;
}

