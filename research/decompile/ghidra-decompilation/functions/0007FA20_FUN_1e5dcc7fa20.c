/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7fa20
 * RVA: 0x7FA20
 * Ghidra symbol: FUN_1e5dcc7fa20
 * Signature: undefined FUN_1e5dcc7fa20(void)
 */

undefined8 FUN_1e5dcc7fa20(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  undefined8 uVar5;
  undefined8 ****ppppuVar6;
  short *psVar7;
  undefined8 *local_d8;
  undefined8 local_d0;
  undefined8 ***local_c8 [2];
  longlong local_b8;
  ulonglong local_b0;
  longlong local_a0 [4];
  undefined1 local_80 [32];
  undefined1 local_60 [40];
  
  local_d0 = param_2[2];
  local_d8 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    local_d8 = (undefined8 *)*param_2;
  }
  FUN_1e5dcc881c0(local_c8,&local_d8,0);
  ppppuVar6 = local_c8;
  if (7 < local_b0) {
    ppppuVar6 = (undefined8 ****)local_c8[0];
  }
  psVar1 = (short *)((longlong)ppppuVar6 + local_b8 * 2);
  psVar4 = (short *)FUN_1e5dcc7a4e0(ppppuVar6,psVar1);
  psVar7 = psVar1;
  if (psVar4 == psVar1) {
LAB_1e5dcc7fadb:
    local_a0[0] = 0;
    local_a0[1] = 0;
    local_a0[2] = 0;
    local_a0[3] = 0;
    FUN_1e5dcc86cd0(local_a0,psVar7,(longlong)psVar1 - (longlong)psVar7 >> 1);
    local_d0 = param_3[2];
    local_d8 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      local_d8 = (undefined8 *)*param_3;
    }
    FUN_1e5dcc881c0(local_80,&local_d8,0);
    uVar5 = FUN_1e5dcc7b790(local_60,local_80);
    FUN_1e5dcc7c8a0(local_c8,uVar5);
    FUN_1e5dcc877e0(local_60);
    FUN_1e5dcc877e0(local_80);
    if (7 < (ulonglong)local_a0[3]) {
      if ((0xfff < local_a0[3] * 2 + 2U) &&
         (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    FUN_1e5dcc7aa90(local_c8,param_1);
    FUN_1e5dcc877e0(local_c8);
    FUN_1e5dcc10ce0(param_2);
    FUN_1e5dcc10ce0(param_3);
    return param_1;
  }
  do {
    psVar3 = psVar1;
    if ((*psVar4 != 0x5c) && (*psVar4 != 0x2f)) break;
    psVar4 = psVar4 + 1;
  } while (psVar4 != psVar1);
  do {
    psVar7 = psVar3;
    if (psVar4 == psVar7) goto LAB_1e5dcc7fadb;
    sVar2 = psVar7[-1];
    if ((sVar2 == 0x5c) || (psVar3 = psVar7 + -1, sVar2 == 0x2f)) goto LAB_1e5dcc7fadb;
  } while( true );
}

