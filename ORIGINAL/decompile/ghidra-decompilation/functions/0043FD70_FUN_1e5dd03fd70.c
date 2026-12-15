/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03fd70
 * RVA: 0x43FD70
 * Ghidra symbol: FUN_1e5dd03fd70
 * Signature: undefined FUN_1e5dd03fd70(void)
 */

int FUN_1e5dd03fd70(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  FUN_1e5dcfdfe80(param_2);
  if (param_3 == (undefined8 *)0x0) {
    return 0;
  }
  lVar4 = FUN_1e5dcfe0d20(param_1);
  if (lVar4 == 0) {
LAB_1e5dd040079:
    iVar3 = 0x1b;
  }
  else {
    iVar3 = FUN_1e5dcfe0e40(param_2,lVar4);
    while (iVar3 == 0) {
      if (param_3 == (undefined8 *)0x0) {
        return 0;
      }
      puVar2 = param_3;
      lVar7 = lVar4;
      if (param_3[9] != 0) {
        lVar5 = FUN_1e5dcfe0800(lVar4);
        if (lVar5 == 0) goto LAB_1e5dd040079;
        if ((param_3[1] == 0) || (*(int *)(param_3 + 2) == 0)) {
          iVar3 = FUN_1e5dcfe0dc0(lVar5,param_3[1]);
        }
        else {
          lVar6 = FUN_1e5dcfe9670();
          if (lVar6 == 0) goto LAB_1e5dd040079;
          iVar3 = FUN_1e5dcfe0dc0(lVar5,lVar6);
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar6);
        }
        if (iVar3 == 0) {
          lVar7 = FUN_1e5dcfe0d20(param_1);
          if (lVar7 == 0) goto LAB_1e5dd040079;
          iVar3 = FUN_1e5dcfe0e40(lVar5,lVar7);
        }
      }
      for (; (iVar3 == 0 && (puVar2 != (undefined8 *)0x0)); puVar2 = (undefined8 *)puVar2[9]) {
        lVar5 = FUN_1e5dcfe0800(lVar7);
        if (lVar5 == 0) goto LAB_1e5dd040079;
        iVar3 = FUN_1e5dcfe0c80(lVar5,puVar2[8],0);
        if ((iVar3 == 0) && ((puVar2[7] == 0 || (iVar3 = FUN_1e5dcfe0f60(lVar5), iVar3 == 0)))) {
          if (param_3[9] == 0) {
            lVar6 = param_3[1];
            if ((lVar6 == 0) || (*(int *)(param_3 + 2) == 0)) {
              iVar3 = FUN_1e5dcfe0dc0(lVar5,lVar6);
            }
            else {
              lVar6 = FUN_1e5dcfe9670(lVar6);
              if (lVar6 == 0) goto LAB_1e5dd040079;
              iVar3 = FUN_1e5dcfe0dc0(lVar5,lVar6);
              (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar6);
            }
            if (iVar3 != 0) goto LAB_1e5dd04005c;
          }
          uVar1 = *(uint *)(param_3 + 10);
          lVar6 = (longlong)*(int *)(param_3 + 4);
          if ((char)uVar1 < '\0') {
            lVar6 = param_3[0xd];
          }
          if ((uVar1 & 3) == 0) {
            if ((uVar1 & 0x10) == 0) {
              if ((uVar1 & 0x40) != 0) {
                if (lVar6 == 0) {
                  lVar6 = -1;
                }
                iVar3 = FUN_1e5dcfe0980(lVar5,lVar6,param_4,0,0,param_3[0xc]);
                goto LAB_1e5dd040036;
              }
              uVar8 = param_3[3];
            }
            else {
              uVar8 = param_3[5];
            }
            iVar3 = FUN_1e5dcfe08c0(lVar5,uVar8);
LAB_1e5dd040036:
            if (iVar3 == 0) {
LAB_1e5dd04003c:
              if ((param_3[0xb] != 0) &&
                 ((param_3[9] != 0 || ((*(byte *)(param_3 + 10) & 0x51) != 0)))) {
                iVar3 = FUN_1e5dcfe0ba0(lVar5);
              }
            }
          }
          else {
            if ((*(char *)puVar2[3] == '-') && (((char *)puVar2[3])[1] == '\0')) {
              uVar8 = FUN_1e5dd0cbfc0(0);
              iVar3 = FUN_1e5dcfe0980(lVar5,0xffffffffffffffff,fread,&LAB_1e5dd0400b0,0,uVar8);
            }
            else {
              iVar3 = FUN_1e5dcfe09f0(lVar5);
            }
            if (iVar3 == 0) {
              if ((*(byte *)(param_3 + 10) & 2) != 0) {
                iVar3 = FUN_1e5dcfe0ba0(lVar5,0);
                goto LAB_1e5dd040036;
              }
              goto LAB_1e5dd04003c;
            }
          }
        }
LAB_1e5dd04005c:
      }
      param_3 = (undefined8 *)*param_3;
    }
  }
  FUN_1e5dcfdfe80(param_2);
  return iVar3;
}

