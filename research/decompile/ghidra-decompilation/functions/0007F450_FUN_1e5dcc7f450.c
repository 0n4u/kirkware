/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7f450
 * RVA: 0x7F450
 * Ghidra symbol: FUN_1e5dcc7f450
 * Signature: undefined FUN_1e5dcc7f450(void)
 */

undefined8 FUN_1e5dcc7f450(undefined8 param_1,undefined8 *param_2)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  undefined8 *****pppppuVar4;
  short *psVar5;
  undefined8 *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong uStack_40;
  undefined8 ****local_38 [2];
  longlong local_28;
  ulonglong local_20;
  
  uStack_50 = param_2[2];
  local_58 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    local_58 = (undefined8 *)*param_2;
  }
  FUN_1e5dcc881c0(local_38,&local_58,0);
  pppppuVar4 = local_38;
  if (7 < local_20) {
    pppppuVar4 = (undefined8 *****)local_38[0];
  }
  psVar5 = (short *)((longlong)pppppuVar4 + local_28 * 2);
  psVar3 = (short *)FUN_1e5dcc7a4e0(pppppuVar4,psVar5);
  if (psVar3 == psVar5) {
LAB_1e5dcc7f50b:
    local_58 = (undefined8 *)0x0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_1e5dcc86cd0(&local_58,psVar5);
    FUN_1e5dcc7aa90(&local_58,param_1);
    if (7 < uStack_40) {
      if ((0xfff < uStack_40 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_58 + (-8 - local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_48 = 0;
    uStack_40 = 7;
    local_58 = (undefined8 *)((ulonglong)local_58 & 0xffffffffffff0000);
    FUN_1e5dcc877e0(local_38);
    FUN_1e5dcc10ce0(param_2);
    return param_1;
  }
  do {
    psVar2 = psVar5;
    if ((*psVar3 != 0x5c) && (*psVar3 != 0x2f)) break;
    psVar3 = psVar3 + 1;
  } while (psVar3 != psVar5);
  do {
    psVar5 = psVar2;
    if (psVar3 == psVar5) goto LAB_1e5dcc7f50b;
    sVar1 = psVar5[-1];
    if ((sVar1 == 0x5c) || (psVar2 = psVar5 + -1, sVar1 == 0x2f)) goto LAB_1e5dcc7f50b;
  } while( true );
}

