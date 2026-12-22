/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4f910
 * RVA: 0x14F910
 * Ghidra symbol: FUN_1e5dcd4f910
 * Signature: undefined FUN_1e5dcd4f910(void)
 */

undefined8 FUN_1e5dcd4f910(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 ****ppppuVar4;
  bool bVar5;
  double dVar6;
  undefined8 ***local_48 [3];
  ulonglong local_30;
  undefined1 local_28;
  undefined7 uStack_27;
  undefined8 local_18;
  ulonglong uStack_10;
  
  dVar6 = (double)(*DAT_1e5dd3ea108)(param_1,1);
  (*DAT_1e5dd3ea108)(param_1,2);
  bVar5 = false;
  cVar1 = FUN_1e5dcc55c00(param_1,3);
  if (cVar1 != '\0') {
    iVar2 = (*DAT_1e5dd3ea160)(param_1,3);
    bVar5 = iVar2 != 0;
  }
  FUN_1e5dcd4f570(local_48,(int)dVar6);
  if (!bVar5) {
    uVar3 = FUN_1e5dcd4ec80(&local_28,local_48);
    FUN_1e5dcc1eb30(local_48,uVar3);
    if (0xf < uStack_10) {
      if (0xfff < uStack_10 + 1) {
        if (0x1f < (CONCAT71(uStack_27,local_28) - *(longlong *)(CONCAT71(uStack_27,local_28) + -8))
                   - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_18 = 0;
    uStack_10 = 0xf;
    local_28 = 0;
  }
  ppppuVar4 = local_48;
  if (0xf < local_30) {
    ppppuVar4 = (undefined8 ****)local_48[0];
  }
  (*DAT_1e5dd3ea558)(param_1,ppppuVar4);
  if (0xf < local_30) {
    if (0xfff < local_30 + 1) {
      if (0x1f < (ulonglong)((longlong)local_48[0] + (-8 - (longlong)local_48[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return 1;
}

