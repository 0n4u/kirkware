/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce45780
 * RVA: 0x245780
 * Ghidra symbol: FUN_1e5dce45780
 * Signature: undefined FUN_1e5dce45780(void)
 */

undefined8 * FUN_1e5dce45780(undefined8 *param_1,char *param_2)

{
  ulonglong uVar1;
  char cVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 ****ppppuVar5;
  undefined8 ****ppppuVar6;
  ulonglong uVar7;
  char *pcVar8;
  undefined8 ****ppppuVar9;
  char *pcVar10;
  undefined8 ***local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong local_48;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 0xf;
  local_60 = (undefined8 ****)0x0;
  pcVar10 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pcVar10 = *(char **)param_2;
  }
  pcVar8 = pcVar10 + *(longlong *)(param_2 + 0x10);
  uVar3 = 0xf;
  uVar4 = local_50;
  ppppuVar5 = (undefined8 ****)local_60;
  for (; local_50 = uVar4, pcVar10 != pcVar8; pcVar10 = pcVar10 + 1) {
    cVar2 = *pcVar10;
    uVar7 = uVar3;
    ppppuVar6 = ppppuVar5;
    if (cVar2 != '\r') {
      if (cVar2 == '\n') {
        FUN_1e5dcc2a090(param_1,&local_60);
        local_50 = 0;
        ppppuVar5 = &local_60;
        if (0xf < local_48) {
          ppppuVar5 = (undefined8 ****)local_60;
        }
        *(undefined1 *)ppppuVar5 = 0;
        uVar7 = local_48;
        ppppuVar6 = (undefined8 ****)local_60;
      }
      else if (uVar4 < uVar3) {
        local_50 = uVar4 + 1;
        ppppuVar6 = &local_60;
        if (0xf < uVar3) {
          ppppuVar6 = ppppuVar5;
        }
        *(char *)((longlong)ppppuVar6 + uVar4) = cVar2;
        *(undefined1 *)((longlong)ppppuVar6 + uVar4 + 1) = 0;
        uVar7 = local_48;
        ppppuVar6 = (undefined8 ****)local_60;
      }
      else {
        if (uVar4 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        uVar7 = uVar4 + 1 | 0xf;
        if (uVar7 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
            uVar7 = 0x7fffffffffffffff;
          }
          else {
            uVar1 = (uVar3 >> 1) + uVar3;
            if (uVar7 < uVar1) {
              uVar7 = uVar1;
            }
          }
        }
        else {
          uVar7 = 0x7fffffffffffffff;
        }
        ppppuVar6 = (undefined8 ****)FUN_1e5dcc108e0(uVar7 + 1);
        local_50 = uVar4 + 1;
        local_48 = uVar7;
        if (uVar3 < 0x10) {
          FUN_1e5dd16b4d0(ppppuVar6,&local_60);
          *(char *)(uVar4 + (longlong)ppppuVar6) = cVar2;
          *(undefined1 *)(uVar4 + 1 + (longlong)ppppuVar6) = 0;
          local_60 = ppppuVar6;
        }
        else {
          FUN_1e5dd16b4d0(ppppuVar6,ppppuVar5);
          *(char *)(uVar4 + (longlong)ppppuVar6) = cVar2;
          *(undefined1 *)(uVar4 + 1 + (longlong)ppppuVar6) = 0;
          ppppuVar9 = ppppuVar5;
          if ((0xfff < uVar3 + 1) &&
             (ppppuVar9 = (undefined8 ****)ppppuVar5[-1],
             (undefined1 *)0x1f < (undefined1 *)((longlong)ppppuVar5 + (-8 - (longlong)ppppuVar9))))
          {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250(ppppuVar9);
          local_60 = ppppuVar6;
        }
      }
    }
    uVar3 = uVar7;
    uVar4 = local_50;
    ppppuVar5 = ppppuVar6;
  }
  FUN_1e5dcc2a090(param_1,&local_60);
  if (0xf < local_48) {
    if ((0xfff < local_48 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return param_1;
}

