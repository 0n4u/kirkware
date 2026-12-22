/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b22f0
 * RVA: 0x4B22F0
 * Ghidra symbol: FUN_1e5dd0b22f0
 * Signature: undefined FUN_1e5dd0b22f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 * FUN_1e5dd0b22f0(longlong *param_1,undefined1 *param_2,longlong param_3)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  undefined8 ******ppppppuVar4;
  longlong lVar5;
  undefined8 *****pppppuVar6;
  longlong lVar7;
  undefined1 auStack_88 [32];
  undefined1 local_68 [8];
  undefined1 *local_60;
  undefined8 *****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  lVar7 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0xf;
  local_58 = (undefined8 *****)0x0;
  local_60 = param_2;
  local_58 = (undefined8 *****)FUN_1e5dd09bee4(0x50);
  local_40 = 0x4f;
  *(undefined1 *)local_58 = 0;
  local_48 = 0;
  do {
    if (1 < lVar7) {
      ppppppuVar4 = &local_58;
      if (0xf < local_40) {
        ppppppuVar4 = (undefined8 ******)local_58;
      }
      if (*(char *)(lVar7 + -2 + (longlong)ppppppuVar4) == '\r') {
LAB_1e5dd0b24b7:
        *param_2 = 1;
        FUN_1e5dcc0f400(param_2 + 8,&local_58);
        if (0xf < local_40) {
          if ((0xfff < local_40 + 1) &&
             (pppppuVar6 = (undefined8 *****)local_58[-1],
             (undefined1 *)0x1f < (undefined1 *)((longlong)local_58 + (-8 - (longlong)pppppuVar6))))
          {
LAB_1e5dd0b251a:
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(pppppuVar6,local_40 + 0x28);
          }
LAB_1e5dd0b24fb:
          thunk_FUN_1e5dcd2e250();
        }
        return param_2;
      }
      ppppppuVar4 = &local_58;
      if (0xf < local_40) {
        ppppppuVar4 = (undefined8 ******)local_58;
      }
      if (*(char *)(lVar7 + -1 + (longlong)ppppppuVar4) == '\n') goto LAB_1e5dd0b24b7;
    }
LAB_1e5dd0b2390:
    if ((*(longlong **)(param_3 + 0x38) != (longlong *)0x0) &&
       (cVar2 = (**(code **)(**(longlong **)(param_3 + 0x38) + 0x10))(), cVar2 != '\0'))
    goto LAB_1e5dd0b2403;
    lVar5 = (**(code **)(*param_1 + 0x28))(param_1,local_68,1);
    uVar1 = local_48;
    if (lVar5 != 1) break;
    if (local_48 < local_40) {
      local_48 = local_48 + 1;
      ppppppuVar4 = &local_58;
      if (0xf < local_40) {
        ppppppuVar4 = (undefined8 ******)local_58;
      }
      *(undefined1 *)((longlong)ppppppuVar4 + uVar1) = local_68[0];
      *(undefined1 *)((longlong)ppppppuVar4 + uVar1 + 1) = 0;
      lVar7 = lVar7 + 1;
    }
    else {
      FUN_1e5dcf62180(&local_58,1,0,local_68[0]);
      lVar7 = lVar7 + 1;
    }
  } while( true );
  if (((-1 < lVar5) ||
      (((iVar3 = WSAGetLastError(), 1 < iVar3 - 0x2733U && (iVar3 != 0x2afa)) ||
       ((int)param_1[1] == -1)))) ||
     (iVar3 = FUN_1e5dd0b2080(1,1,(int)param_1[1],param_1 + 0xc), iVar3 == 3)) {
LAB_1e5dd0b2403:
    *param_2 = 0;
    FUN_1e5dcc0f400(param_2 + 8,&local_58);
    if (local_40 < 0x10) {
      return param_2;
    }
    if ((local_40 + 1 < 0x1000) ||
       (pppppuVar6 = (undefined8 *****)local_58[-1],
       (undefined1 *)((longlong)local_58 + (-8 - (longlong)pppppuVar6)) < (undefined1 *)0x20))
    goto LAB_1e5dd0b24fb;
    goto LAB_1e5dd0b251a;
  }
  goto LAB_1e5dd0b2390;
}

