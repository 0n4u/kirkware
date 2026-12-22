/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12ce40
 * RVA: 0x52CE40
 * Ghidra symbol: FUN_1e5dd12ce40
 * Signature: undefined FUN_1e5dd12ce40(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd12ce40(longlong param_1,undefined8 *param_2,ulonglong param_3,undefined8 *param_4
                         ,ulonglong param_5,ulonglong *param_6)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined1 auStack_98 [32];
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  
  local_50 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  local_60 = 0;
  uStack_58 = 0;
  if (param_5 < param_3) {
    uVar2 = 0xffffffea;
  }
  else {
    *param_6 = param_3;
    if (param_3 == 0) {
      uVar2 = 0;
    }
    else {
      if ((param_4 <= param_2) || (param_3 <= (ulonglong)((longlong)param_4 - (longlong)param_2))) {
        uVar2 = *(ulonglong *)(param_1 + 0x160);
        if ((uVar2 <= uVar2 + param_3) && (uVar2 + param_3 < 0xfffffffe1)) {
          if ((uVar2 == 0) && ((*(byte *)(param_1 + 0x168) & 0xf) != 0)) {
            lVar1 = param_1 + 400;
            if (*(char *)(param_1 + 0x1a1) == '\0') {
              FUN_1e5dd12c2b0(lVar1,lVar1,param_1 + 0x60);
            }
            else if (*(char *)(param_1 + 0x1a1) == '\x02') {
              FUN_1e5dd128850(lVar1,lVar1,param_1 + 0xe0);
            }
          }
          uVar2 = *(ulonglong *)(param_1 + 0x160);
          uVar4 = (uint)uVar2 & 0xf;
          if ((uVar2 & 0xf) != 0) {
            uVar2 = 0x10 - (ulonglong)uVar4;
            if (param_3 < uVar2) {
              uVar2 = param_3;
            }
            local_78 = param_2;
            local_70 = param_4;
            uVar3 = FUN_1e5dd12c1e0(param_1,&local_60,uVar4,uVar2);
            if ((int)uVar3 != 0) {
              return uVar3;
            }
            if (uVar2 + uVar4 == 0x10) {
              lVar1 = param_1 + 400;
              if (*(char *)(param_1 + 0x1a1) == '\0') {
                FUN_1e5dd12c2b0(lVar1,lVar1,param_1 + 0x60);
              }
              else if (*(char *)(param_1 + 0x1a1) == '\x02') {
                FUN_1e5dd128850(lVar1,lVar1,param_1 + 0xe0);
              }
            }
            param_3 = param_3 - uVar2;
            param_2 = (undefined8 *)((longlong)param_2 + uVar2);
            param_4 = (undefined8 *)((longlong)param_4 + uVar2);
            uVar2 = *(longlong *)(param_1 + 0x160) + uVar2;
          }
          *(ulonglong *)(param_1 + 0x160) = uVar2 + param_3;
          if (0xf < param_3) {
            lVar1 = param_1 + 400;
            do {
              uVar4 = *(uint *)(param_1 + 0x18c);
              uVar4 = (uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 |
                      uVar4 << 0x18) + 1;
              local_68 = 0;
              *(uint *)(param_1 + 0x18c) =
                   uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 |
                   uVar4 * 0x1000000;
              local_78 = &local_68;
              uVar4 = FUN_1e5dd12b960(param_1,param_1 + 0x180,0x10,&local_60);
              if (uVar4 != 0) {
                FUN_1e5dd1016b0(&local_60,0x10);
                return (ulonglong)uVar4;
              }
              if (*(char *)(param_1 + 0x1a0) == '\0') {
                FUN_1e5dd0f9b40(lVar1,lVar1,param_2,0x10);
              }
              FUN_1e5dd0f9b40(param_4,&local_60,param_2,0x10);
              if (*(char *)(param_1 + 0x1a0) == '\x01') {
                FUN_1e5dd0f9b40(lVar1,lVar1,param_4,0x10);
              }
              if (*(char *)(param_1 + 0x1a1) == '\0') {
                FUN_1e5dd12c2b0(lVar1,lVar1,param_1 + 0x60);
              }
              else if (*(char *)(param_1 + 0x1a1) == '\x02') {
                FUN_1e5dd128850(lVar1,lVar1,param_1 + 0xe0);
              }
              param_3 = param_3 - 0x10;
              param_2 = param_2 + 2;
              param_4 = param_4 + 2;
            } while (0xf < param_3);
          }
          if (param_3 != 0) {
            uVar4 = *(uint *)(param_1 + 0x18c);
            uVar4 = (uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18
                    ) + 1;
            *(uint *)(param_1 + 0x18c) =
                 uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 * 0x1000000
            ;
            local_78 = param_2;
            local_70 = param_4;
            uVar2 = FUN_1e5dd12c1e0(param_1,&local_60,0,param_3);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
          }
          FUN_1e5dd1016b0(&local_60,0x10);
          return 0;
        }
      }
      uVar2 = 0xffffffec;
    }
  }
  return uVar2;
}

