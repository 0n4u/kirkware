/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12dc80
 * RVA: 0x52DC80
 * Ghidra symbol: FUN_1e5dd12dc80
 * Signature: undefined FUN_1e5dd12dc80(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd12dc80(longlong param_1,longlong param_2,ulonglong param_3,undefined1 *param_4,
                   ulonglong param_5,ulonglong *param_6)

{
  char *pcVar1;
  int iVar2;
  byte bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 auStack_98 [32];
  undefined1 *local_78;
  undefined1 local_68 [8];
  undefined1 local_60 [16];
  ulonglong local_50;
  
  local_50 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  if (((*(byte *)(param_1 + 0xa8) & 0x10) == 0) &&
     (((*(longlong *)(param_1 + 0x30) == 0 ||
       (*(longlong *)(param_1 + 0x38) + param_3 <= *(ulonglong *)(param_1 + 0x20))) &&
      (param_3 <= param_5)))) {
    iVar2 = 0;
    *param_6 = param_3;
    for (; param_3 != 0; param_3 = param_3 - uVar5) {
      uVar4 = (ulonglong)((uint)*(longlong *)(param_1 + 0x38) & 0xf);
      uVar5 = param_3;
      if (0x10 - uVar4 <= param_3) {
        uVar5 = 0x10 - uVar4;
      }
      *(ulonglong *)(param_1 + 0x38) = uVar5 + *(longlong *)(param_1 + 0x38);
      if ((*(int *)(param_1 + 0x44) - 1U & 0xfffffffd) == 0) {
        FUN_1e5dd0f9b40(param_1 + uVar4,param_1 + uVar4,param_2,uVar5);
        if ((uVar5 + uVar4 == 0x10) ||
           (*(longlong *)(param_1 + 0x38) == *(longlong *)(param_1 + 0x20))) {
          local_78 = local_68;
          iVar2 = FUN_1e5dd12b960(param_1 + 0x48,param_1,0x10,param_1);
          if (iVar2 == 0) goto LAB_1e5dd12dd80;
LAB_1e5dd12de7a:
          *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 0x10;
        }
        else {
LAB_1e5dd12dd80:
          local_78 = param_4;
          iVar2 = FUN_1e5dd12d970(param_1,uVar4,uVar5,param_2);
          if (iVar2 == 0) goto LAB_1e5dd12dda0;
        }
        break;
      }
LAB_1e5dd12dda0:
      if ((*(uint *)(param_1 + 0x44) & 0xfffffffd) == 0) {
        local_78 = local_60;
        iVar2 = FUN_1e5dd12d970(param_1,uVar4,uVar5,param_2);
        if (iVar2 != 0) break;
        FUN_1e5dd0f9b40(param_1 + uVar4,param_1 + uVar4,local_60,uVar5);
        FUN_1e5dd16b4d0(param_4,local_60,uVar5);
        if ((uVar5 + uVar4 == 0x10) ||
           (*(longlong *)(param_1 + 0x38) == *(longlong *)(param_1 + 0x20))) {
          local_78 = local_68;
          iVar2 = FUN_1e5dd12b960(param_1 + 0x48,param_1,0x10,param_1);
          if (iVar2 != 0) goto LAB_1e5dd12de7a;
          goto LAB_1e5dd12de2f;
        }
LAB_1e5dd12de39:
        if (*(longlong *)(param_1 + 0x38) == *(longlong *)(param_1 + 0x20)) goto LAB_1e5dd12de43;
      }
      else {
LAB_1e5dd12de2f:
        if (uVar5 + uVar4 != 0x10) goto LAB_1e5dd12de39;
LAB_1e5dd12de43:
        uVar4 = 0;
        if (*(int *)(param_1 + 0x40) != 0) {
          do {
            pcVar1 = (char *)((param_1 - uVar4) + 0x1f);
            *pcVar1 = *pcVar1 + '\x01';
            if (*pcVar1 != '\0') break;
            bVar3 = (char)uVar4 + 1;
            uVar4 = (ulonglong)bVar3;
          } while ((uint)bVar3 < *(uint *)(param_1 + 0x40));
        }
      }
      param_2 = param_2 + uVar5;
      param_4 = param_4 + uVar5;
    }
    FUN_1e5dd1016b0(local_60,0x10);
  }
  else {
    iVar2 = -0xd;
  }
  return iVar2;
}

