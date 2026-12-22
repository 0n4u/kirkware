/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7f5e0
 * RVA: 0x7F5E0
 * Ghidra symbol: FUN_1e5dcc7f5e0
 * Signature: undefined FUN_1e5dcc7f5e0(void)
 */

undefined8 FUN_1e5dcc7f5e0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  undefined8 ****ppppuVar4;
  short *psVar5;
  ulonglong uVar6;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 ***local_68 [2];
  ulonglong local_58;
  ulonglong local_50;
  undefined1 local_48 [32];
  
  local_70 = param_2[2];
  local_78 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    local_78 = (undefined8 *)*param_2;
  }
  FUN_1e5dcc881c0(local_68,&local_78,0);
  local_70 = param_3[2];
  local_78 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    local_78 = (undefined8 *)*param_3;
  }
  FUN_1e5dcc881c0(local_48,&local_78,0);
  ppppuVar4 = local_68;
  if (7 < local_50) {
    ppppuVar4 = (undefined8 ****)local_68[0];
  }
  psVar5 = (short *)((longlong)ppppuVar4 + local_58 * 2);
  psVar3 = (short *)FUN_1e5dcc7a4e0(ppppuVar4,psVar5);
  if (psVar3 == psVar5) {
LAB_1e5dcc7f6cb:
    uVar6 = (longlong)psVar5 - (longlong)ppppuVar4 >> 1;
    if (uVar6 <= local_58) {
      ppppuVar4 = local_68;
      if (7 < local_50) {
        ppppuVar4 = (undefined8 ****)local_68[0];
      }
      local_58 = uVar6;
      *(undefined2 *)((longlong)ppppuVar4 + uVar6 * 2) = 0;
      FUN_1e5dcc7a660(local_68,local_48);
      FUN_1e5dcc877e0(local_48);
      FUN_1e5dcc7aa90(local_68,param_1);
      FUN_1e5dcc877e0(local_68);
      FUN_1e5dcc10ce0(param_2);
      FUN_1e5dcc10ce0(param_3);
      return param_1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc20e30();
  }
  do {
    psVar2 = psVar5;
    if ((*psVar3 != 0x5c) && (*psVar3 != 0x2f)) break;
    psVar3 = psVar3 + 1;
  } while (psVar3 != psVar5);
  do {
    psVar5 = psVar2;
    if (psVar3 == psVar5) goto LAB_1e5dcc7f6cb;
    sVar1 = psVar5[-1];
    if ((sVar1 == 0x5c) || (psVar2 = psVar5 + -1, sVar1 == 0x2f)) goto LAB_1e5dcc7f6cb;
  } while( true );
}

