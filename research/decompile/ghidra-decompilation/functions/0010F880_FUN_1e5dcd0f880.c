/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0f880
 * RVA: 0x10F880
 * Ghidra symbol: FUN_1e5dcd0f880
 * Signature: undefined FUN_1e5dcd0f880(void)
 */

void FUN_1e5dcd0f880(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  byte local_res10;
  byte local_res11;
  undefined8 local_res18;
  longlong local_48 [4];
  undefined1 local_28 [32];
  
  uVar3 = (undefined2)((ulonglong)param_2 >> 8);
  local_res18 = param_3;
  cVar1 = FUN_1e5dcd05420(7);
  local_res11 = cVar1 * '\x02' | 1;
  local_res10 = (byte)((ushort)uVar3 >> 8) & local_res11;
  local_res11 = local_res11 & (byte)uVar3;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  FUN_1e5dcc0ca90(local_48,&local_res10,2);
  uVar2 = FUN_1e5dcc5f9f0(local_28,local_48);
  FUN_1e5dcd11d30(param_1,uVar2);
  if (0xf < (ulonglong)local_48[3]) {
    if (0xfff < local_48[3] + 1U) {
      if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcc10ce0(param_3);
  return;
}

