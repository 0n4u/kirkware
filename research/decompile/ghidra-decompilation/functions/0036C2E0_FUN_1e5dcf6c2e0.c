/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6c2e0
 * RVA: 0x36C2E0
 * Ghidra symbol: FUN_1e5dcf6c2e0
 * Signature: undefined FUN_1e5dcf6c2e0(void)
 */

undefined8 * FUN_1e5dcf6c2e0(undefined8 *param_1,longlong *param_2,ulonglong param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  uint local_48;
  int iStack_44;
  ulonglong uStack_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  uVar6 = (uint)(param_3 >> 0x20);
  local_48 = (uint)param_3;
  switch((char)param_4[2]) {
  default:
    uVar3 = param_4[1];
    uStack_40 = (ulonglong)*param_4;
    iVar2 = 0x1f;
    if ((local_48 | 1) != 0) {
      for (; (local_48 | 1) >> iVar2 == 0; iVar2 = iVar2 + -1) {
      }
    }
    uVar5 = *(longlong *)(&DAT_1e5dd1917e0 + (longlong)iVar2 * 8) + (param_3 & 0xffffffff);
    local_30 = uVar5 & 0xffffffff00000000 | param_3 & 0xffffffff;
    uVar1 = (uint)(byte)(param_3 >> 0x38);
    iVar2 = (int)(uVar5 >> 0x20);
    uVar5 = (ulonglong)(uVar1 + iVar2);
    if (uVar3 == 0xffffffff && *param_4 == 0) {
      if ((ulonglong)param_2[2] < uVar5 + param_2[1]) {
        (*(code *)param_2[3])(param_2);
      }
      if ((uVar6 != 0) && (uVar6 = uVar6 & 0xffffff, (param_3 & 0xffffff00000000) != 0)) {
        do {
          if ((ulonglong)param_2[2] < param_2[1] + 1U) {
            (*(code *)param_2[3])(param_2);
          }
          *(char *)(param_2[1] + *param_2) = (char)uVar6;
          param_2[1] = param_2[1] + 1;
          uVar3 = uVar6 >> 8;
          uVar6 = uVar6 >> 8;
        } while (uVar3 != 0);
      }
      lVar4 = FUN_1e5dcf66330(&local_48,param_2,param_3 & 0xffffffff,iVar2);
      *param_1 = *(undefined8 *)(lVar4 + 8);
    }
    else {
      if ((*(byte *)((longlong)param_4 + 9) & 0xf) == 4) {
        uStack_38 = uStack_40 - uVar5;
        if (uStack_40 <= uVar5) {
          uStack_38 = 0;
          uStack_40 = uVar5;
        }
      }
      else {
        uStack_38 = 0;
        uStack_40 = uVar5;
        if (iVar2 < (int)uVar3) {
          uStack_38 = (ulonglong)(uVar3 - iVar2);
          uStack_40 = (ulonglong)(uVar3 + uVar1);
        }
      }
      local_48 = uVar6;
      FUN_1e5dcf6ddc0(param_1,param_2,param_4,uStack_40,uStack_40,&local_48);
    }
    break;
  case '\x04':
    if ((*(byte *)((longlong)param_4 + 10) & 1) != 0) {
      iVar2 = ((int)*(char *)((longlong)param_4 + 9) >> 0x1f & 0xffffffe0U) + 0x78;
      if (uVar6 == 0) {
        uVar3 = iVar2 * 0x100 | 0x30;
      }
      else {
        uVar3 = iVar2 * 0x10000 | 0x3000;
      }
      uVar6 = (uVar6 | uVar3) + 0x2000000;
    }
    uStack_40 = *(ulonglong *)param_4;
    uStack_38 = *(ulonglong *)(param_4 + 2);
    iVar2 = 0x1f;
    if ((local_48 | 1) != 0) {
      for (; (local_48 | 1) >> iVar2 == 0; iVar2 = iVar2 + -1) {
      }
    }
    iStack_44 = ((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) + 1;
    FUN_1e5dcf6c880(param_1,param_2,iStack_44,uVar6,param_4,&local_48);
    return param_1;
  case '\x05':
    iVar2 = 0x1f;
    if ((local_48 | 1) != 0) {
      for (; (local_48 | 1) >> iVar2 == 0; iVar2 = iVar2 + -1) {
      }
    }
    iVar2 = iVar2 / 3 + 1;
    if ((((*(byte *)((longlong)param_4 + 10) & 1) != 0) && ((int)param_4[1] <= iVar2)) &&
       (local_48 != 0)) {
      uVar3 = 0x3000;
      if (uVar6 == 0) {
        uVar3 = 0x30;
      }
      uVar6 = (uVar6 | uVar3) + 0x1000000;
    }
    FUN_1e5dcf6caf0(param_1,param_2,iVar2,uVar6,param_4,CONCAT44(iVar2,local_48));
    return param_1;
  case '\x06':
    if ((*(byte *)((longlong)param_4 + 10) & 1) != 0) {
      iVar2 = ((int)*(char *)((longlong)param_4 + 9) >> 0x1f & 0xffffffe0U) + 0x62;
      if (uVar6 == 0) {
        uVar3 = iVar2 * 0x100 | 0x30;
      }
      else {
        uVar3 = iVar2 * 0x10000 | 0x3000;
      }
      uVar6 = (uVar6 | uVar3) + 0x2000000;
    }
    iVar2 = 0x1f;
    if ((local_48 | 1) != 0) {
      for (; (local_48 | 1) >> iVar2 == 0; iVar2 = iVar2 + -1) {
      }
    }
    FUN_1e5dcf6c640(param_1,param_2,iVar2 + 1,uVar6,param_4,CONCAT44(iVar2 + 1,local_48));
    return param_1;
  case '\a':
    FUN_1e5dcf6b6b0(param_1,param_2);
    return param_1;
  }
  return param_1;
}

