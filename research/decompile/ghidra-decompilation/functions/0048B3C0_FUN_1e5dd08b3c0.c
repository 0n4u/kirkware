/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08b3c0
 * RVA: 0x48B3C0
 * Ghidra symbol: FUN_1e5dd08b3c0
 * Signature: undefined FUN_1e5dd08b3c0(void)
 */

int FUN_1e5dd08b3c0(int *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  longlong in_stack_00000030;
  ulonglong *in_stack_00000038;
  ulonglong in_stack_00000040;
  
  uVar1 = *in_stack_00000038;
  uVar2 = uVar1;
  while (iVar6 = 0, uVar2 < in_stack_00000040) {
    switch(*param_1) {
    case 0:
      *(undefined1 *)(uVar2 + in_stack_00000030) = 0;
      *param_1 = 1;
      goto LAB_1e5dd08b526;
    case 1:
      uVar7 = FUN_1e5dd0369e0(*(undefined8 *)(param_1 + 2));
      iVar6 = FUN_1e5dd091290(uVar7,param_1 + 0x50,in_stack_00000030,in_stack_00000038,
                              in_stack_00000040);
      if (iVar6 != 1) goto LAB_1e5dd08b53b;
      *param_1 = 4;
      param_1[0x50] = 0;
      param_1[0x51] = 0;
      break;
    case 2:
    case 3:
      if (*param_1 == 2) {
        uVar7 = *(undefined8 *)(param_1 + 0x30);
      }
      else {
        uVar7 = *(undefined8 *)(param_1 + 0x2e);
      }
LAB_1e5dd08b4d9:
      iVar6 = FUN_1e5dd091290(uVar7,param_1 + 0x50,in_stack_00000030,in_stack_00000038,
                              in_stack_00000040);
      if (iVar6 != 1) goto LAB_1e5dd08b53b;
      *param_1 = *param_1 + 1;
      param_1[0x50] = 0;
      param_1[0x51] = 0;
      break;
    case 4:
      cVar3 = FUN_1e5dd08adf0(param_1 + 4,2);
      if (cVar3 == '\0') {
        uVar7 = *(undefined8 *)(param_1 + 0x30);
        *param_1 = 2;
        goto LAB_1e5dd08b4d9;
      }
      uVar4 = FUN_1e5dd08b000(*(undefined8 *)(param_1 + 2));
      *(ulonglong *)(param_1 + 0x50) = (ulonglong)uVar4;
      *param_1 = 5;
      break;
    case 5:
      if (*(longlong *)(param_1 + 0x50) == 0) {
        iVar6 = thunk_FUN_1e5dd090ee0(uVar1 + in_stack_00000030,uVar2 - uVar1,param_1[0x52]);
        param_1[0x52] = iVar6;
        *param_1 = 6;
switchD_1e5dd08b427_caseD_6:
        do {
          uVar1 = *in_stack_00000038;
          if (uVar1 == in_stack_00000040) {
            return 0;
          }
          *(char *)(uVar1 + in_stack_00000030) =
               (char)((uint)param_1[0x52] >> ((*(byte *)(param_1 + 0x50) & 3) << 3));
          *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 1;
          uVar2 = *(ulonglong *)(param_1 + 0x50);
          *in_stack_00000038 = uVar1 + 1;
        } while (uVar2 < 4);
        return 1;
      }
      *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + -1;
      *(undefined1 *)(uVar2 + in_stack_00000030) = 0;
LAB_1e5dd08b526:
      *in_stack_00000038 = uVar2 + 1;
      break;
    case 6:
      goto switchD_1e5dd08b427_caseD_6;
    default:
      return 0xb;
    }
    uVar2 = *in_stack_00000038;
  }
LAB_1e5dd08b53b:
  if (*in_stack_00000038 - uVar1 == 0) {
    return iVar6;
  }
  iVar5 = thunk_FUN_1e5dd090ee0(uVar1 + in_stack_00000030,*in_stack_00000038 - uVar1,param_1[0x52]);
  param_1[0x52] = iVar5;
  return iVar6;
}

