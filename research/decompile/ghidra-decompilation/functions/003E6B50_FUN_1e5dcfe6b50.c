/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe6b50
 * RVA: 0x3E6B50
 * Ghidra symbol: FUN_1e5dcfe6b50
 * Signature: undefined FUN_1e5dcfe6b50(void)
 */

ulonglong FUN_1e5dcfe6b50(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                         ulonglong *param_5,byte *param_6)

{
  longlong lVar1;
  longlong *plVar2;
  char cVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  char *pcVar7;
  uint uVar8;
  ulonglong uVar9;
  char local_res10 [8];
  undefined8 in_stack_ffffffffffffffc0;
  char *pcVar10;
  undefined4 uVar11;
  ulonglong local_38;
  undefined1 local_30 [8];
  
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffffc0 >> 0x20);
  lVar1 = *(longlong *)(param_2 + 0x10);
  if (*(char *)(lVar1 + 0x61) != '\0') {
    *param_5 = 0;
    *param_6 = 1;
    return 0;
  }
  cVar3 = FUN_1e5dcfe8980(lVar1 + 0x20);
  if (cVar3 == '\0') {
LAB_1e5dcfe6d1e:
    *param_6 = 0;
    uVar8 = FUN_1e5dcfe87e0(lVar1 + 0x20,param_3,param_4,param_5);
    if (((uVar8 == 0) && (*(char *)(lVar1 + 0x60) != '\0')) &&
       (cVar3 = FUN_1e5dcfe8980(lVar1 + 0x20), cVar3 != '\0')) {
      *(undefined1 *)(lVar1 + 0x61) = 1;
      *param_6 = 1;
    }
  }
  else {
    if (*(char *)(lVar1 + 0x60) != '\0') {
      *(undefined1 *)(lVar1 + 0x61) = 1;
      *param_5 = 0;
      *param_6 = 1;
      return 0;
    }
    plVar2 = *(longlong **)(param_2 + 8);
    uVar5 = 0;
    local_38 = 0;
    local_res10[0] = '\0';
    if (plVar2 == (longlong *)0x0) {
      uVar8 = 0x1a;
      goto LAB_1e5dcfe6d86;
    }
    pcVar10 = local_res10;
    uVar8 = (**(code **)(*plVar2 + 0x10))(param_1,plVar2,param_3,param_4,&local_38,pcVar10);
    uVar9 = local_38;
    uVar11 = (undefined4)((ulonglong)pcVar10 >> 0x20);
    if (uVar8 != 0) goto LAB_1e5dcfe6d86;
    *(char *)(lVar1 + 0x60) = local_res10[0];
    if (local_38 != 0) {
      lVar4 = FUN_1e5dd16bb50(param_3,10,local_38);
      uVar11 = (undefined4)((ulonglong)pcVar10 >> 0x20);
      if (lVar4 != 0) {
        uVar6 = uVar5;
        if (uVar9 != 0) {
          do {
            pcVar7 = (char *)(lVar1 + 0x62);
            uVar9 = uVar6 + 1;
            if ((*(char *)(uVar6 + param_3) == '\n') && (*pcVar7 == '\0')) {
              *pcVar7 = '\0';
              uVar5 = FUN_1e5dcfe88c0(lVar1 + 0x20,uVar5 + param_3,uVar6 - uVar5,local_30);
              if ((int)uVar5 != 0) {
                return uVar5;
              }
              uVar6 = FUN_1e5dcfe88c0(lVar1 + 0x20,&DAT_1e5dd26904c,2,local_30);
              if ((int)uVar6 != 0) {
                return uVar6;
              }
              uVar5 = uVar9;
              if ((*(char *)(param_1 + 0xa42) == (char)uVar6) &&
                 (*(longlong *)(param_1 + 0x1160) != -1)) {
                *(longlong *)(param_1 + 0x1160) = *(longlong *)(param_1 + 0x1160) + 1;
              }
            }
            else {
              *pcVar7 = *(char *)(uVar6 + param_3) == '\r';
            }
            uVar11 = (undefined4)((ulonglong)pcVar10 >> 0x20);
            uVar6 = uVar9;
          } while (uVar9 < local_38);
          if ((uVar5 < uVar9) &&
             (uVar5 = FUN_1e5dcfe88c0(lVar1 + 0x20,uVar5 + param_3,uVar9 - uVar5,local_30),
             (int)uVar5 != 0)) {
            return uVar5;
          }
        }
        goto LAB_1e5dcfe6d1e;
      }
    }
    if (local_res10[0] != '\0') {
      *(undefined1 *)(lVar1 + 0x61) = 1;
      uVar9 = local_38;
    }
    *param_5 = uVar9;
    *param_6 = *(byte *)(lVar1 + 0x61);
  }
  FUN_1e5dcfe93b0(param_1,"cr_lc_read(len=%zu) -> %d, nread=%zu, eos=%d",param_4,uVar8,*param_5,
                  CONCAT44(uVar11,(uint)*param_6));
LAB_1e5dcfe6d86:
  return (ulonglong)uVar8;
}

