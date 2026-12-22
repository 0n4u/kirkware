/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6e9c0
 * RVA: 0x36E9C0
 * Ghidra symbol: FUN_1e5dcf6e9c0
 * Signature: undefined FUN_1e5dcf6e9c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01e5dcf6ea94) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf6eaa5) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf6eab2) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf6eb66) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf6eac3) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf6eb60) */

undefined8 ***** FUN_1e5dcf6e9c0(undefined8 *****param_1,undefined8 param_2,char param_3)

{
  undefined8 *****pppppuVar1;
  undefined8 ****ppppuVar2;
  undefined8 *****pppppuVar3;
  undefined8 *****pppppuVar4;
  undefined1 auStack_78 [32];
  undefined8 ****local_58;
  undefined8 ****local_50 [2];
  undefined8 local_40;
  ulonglong local_38;
  char local_30;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  *param_1 = (undefined8 ****)0x0;
  param_1[1] = (undefined8 ****)0x0;
  param_1[2] = (undefined8 ****)0x0;
  param_1[3] = (undefined8 ****)0xf;
  *(undefined1 *)param_1 = 0;
  pppppuVar4 = param_1 + 4;
  *pppppuVar4 = (undefined8 ****)0x0;
  param_1[5] = (undefined8 ****)0x0;
  pppppuVar1 = param_1 + 6;
  *pppppuVar1 = (undefined8 ****)0x0;
  param_1[7] = (undefined8 ****)0xf;
  *(undefined1 *)pppppuVar4 = 0;
  if (param_3 != '\0') {
    local_58 = param_1;
    FUN_1e5dcf68900(local_50);
    if (param_1 != local_50) {
      pppppuVar3 = local_50;
      if (0xf < local_38) {
        pppppuVar3 = (undefined8 *****)local_50[0];
      }
      FUN_1e5dcc2a700(param_1,pppppuVar3,local_40);
    }
    if (local_30 != '\0') {
      if (param_1[7] == (undefined8 ****)0x0) {
        ppppuVar2 = (undefined8 ****)FUN_1e5dd09bee4();
        *pppppuVar1 = (undefined8 ****)0x1;
        param_1[7] = (undefined8 ****)0xf;
        *(char *)ppppuVar2 = local_30;
        *(undefined1 *)((longlong)ppppuVar2 + 1) = 0;
        *pppppuVar4 = ppppuVar2;
      }
      else {
        if ((undefined8 ****)0xf < param_1[7]) {
          pppppuVar4 = (undefined8 *****)*pppppuVar4;
        }
        *pppppuVar1 = (undefined8 ****)0x1;
        *(char *)pppppuVar4 = local_30;
        *(undefined1 *)((longlong)pppppuVar4 + 1) = 0;
      }
    }
    if (0xf < local_38) {
      if (0xfff < local_38 + 1) {
        if (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)local_50[0][-1]))) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(local_50[0][-1],local_38 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return param_1;
}

