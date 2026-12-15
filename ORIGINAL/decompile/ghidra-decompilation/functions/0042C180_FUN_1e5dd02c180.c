/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02c180
 * RVA: 0x42C180
 * Ghidra symbol: FUN_1e5dd02c180
 * Signature: undefined FUN_1e5dd02c180(void)
 */

int FUN_1e5dd02c180(longlong param_1,longlong param_2,longlong param_3,char param_4)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  longlong local_res8;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  iVar2 = 0;
  local_res8 = 0;
  if (*(char *)(param_1 + 0x1d9) == '\0') {
    *(undefined1 *)(lVar1 + 0x6cc) = 0;
  }
  if (param_3 != 0) {
    if (*(char *)(lVar1 + 0x6cc) == '\0') {
      iVar2 = FUN_1e5dd02c6f0(param_1,param_2,param_3,&local_res8);
      if (iVar2 != 0) goto LAB_1e5dd02c2d7;
      param_2 = param_2 + local_res8;
      param_3 = param_3 - local_res8;
    }
    if ((*(char *)(param_1 + 0x1d9) != '\0') && (param_3 != 0)) {
      *(undefined1 *)(lVar1 + 0x6cc) = 1;
      iVar2 = FUN_1e5dd028620(param_1,param_2,param_3,&local_res8);
      if (iVar2 != 0) goto LAB_1e5dd02c2d7;
      param_2 = param_2 + local_res8;
      param_3 = param_3 - local_res8;
      if (*(char *)(param_1 + 0x1d9) == '\0') {
        *(undefined1 *)(lVar1 + 0x6cc) = 0;
      }
      if (*(char *)(lVar1 + 0x6cc) == '\0') {
        if (0x7fffffffffffffff < *(ulonglong *)(param_1 + 0x100)) {
          *(undefined8 *)(param_1 + 0x100) = 0;
          *(undefined1 *)(param_1 + 0x1dc) = 1;
        }
        iVar2 = FUN_1e5dd02c6f0(param_1,param_2,param_3,&local_res8);
        if (iVar2 != 0) goto LAB_1e5dd02c2d7;
        param_3 = param_3 - local_res8;
      }
    }
    if (*(int *)(lVar1 + 0x6c8) != 0) {
      *(undefined1 *)(param_1 + 0x1da) = 0;
    }
    if ((param_4 != '\0') || (param_3 != 0)) {
      uVar3 = 1;
      if (param_4 != '\0') {
        uVar3 = 0x81;
      }
      iVar2 = FUN_1e5dcfe71b0(param_1,uVar3,param_2,param_3);
    }
  }
LAB_1e5dd02c2d7:
  if ((*(int *)(param_1 + 0x988) == 0xb) && (*(int *)(lVar1 + 0x6c8) == 0)) {
    *(undefined1 *)(param_1 + 0x1dc) = 1;
  }
  return iVar2;
}

