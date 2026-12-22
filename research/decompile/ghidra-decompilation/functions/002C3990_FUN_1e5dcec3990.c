/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcec3990
 * RVA: 0x2C3990
 * Ghidra symbol: FUN_1e5dcec3990
 * Signature: undefined FUN_1e5dcec3990(void)
 */

undefined8 FUN_1e5dcec3990(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 ****ppppuVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  undefined8 ***local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  ulonglong local_30;
  
  puVar3 = (undefined8 *)((longlong)*(int *)(param_2 + 4) * 0x20 + param_2[5]);
  if (0xf < (ulonglong)puVar3[3]) {
    puVar3 = (undefined8 *)*puVar3;
  }
  FUN_1e5dcc8faf0(puVar3);
  if (0xd < 0x7fffffffffffffff - param_2[2]) {
    puVar3 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar3 = (undefined8 *)*param_2;
    }
    local_48 = (undefined8 ****)0x0;
    uStack_40 = 0;
    uVar1 = param_2[2] + 0xe;
    uVar4 = 0xf;
    ppppuVar2 = &local_48;
    if (0xf < uVar1) {
      uVar4 = uVar1 | 0xf;
      if (uVar4 < 0x8000000000000000) {
        if (uVar4 < 0x16) {
          uVar4 = 0x16;
        }
      }
      else {
        uVar4 = 0x7fffffffffffffff;
      }
      ppppuVar2 = (undefined8 ****)FUN_1e5dcc108e0(uVar4 + 1);
      local_48 = ppppuVar2;
    }
    local_38 = uVar1;
    local_30 = uVar4;
    *ppppuVar2 = (undefined8 ***)0x6f63206465766173;
    *(undefined4 *)(ppppuVar2 + 1) = 0x6769666e;
    *(undefined2 *)((longlong)ppppuVar2 + 0xc) = 0x203a;
    FUN_1e5dd16b4d0((longlong)ppppuVar2 + 0xe,puVar3);
    *(undefined1 *)((longlong)ppppuVar2 + uVar1) = 0;
    ppppuVar2 = &local_48;
    if (0xf < local_30) {
      ppppuVar2 = (undefined8 ****)local_48;
    }
    FUN_1e5dce826e0(ppppuVar2,0);
    ppppuVar2 = &local_48;
    if (0xf < local_30) {
      ppppuVar2 = (undefined8 ****)local_48;
    }
    FUN_1e5dce7cd20(ppppuVar2,0);
    FUN_1e5dcc2a450(param_2 + 5);
    FUN_1e5dcc10ce0(param_2);
    thunk_FUN_1e5dcd2e250(param_2,0x40);
    if (0xf < local_30) {
      if (0xfff < local_30 + 1) {
        if (0x1f < (ulonglong)((longlong)local_48 + (-8 - (longlong)local_48[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc05ce0();
}

