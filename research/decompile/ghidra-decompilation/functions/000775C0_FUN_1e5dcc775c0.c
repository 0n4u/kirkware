/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc775c0
 * RVA: 0x775C0
 * Ghidra symbol: FUN_1e5dcc775c0
 * Signature: undefined FUN_1e5dcc775c0(void)
 */

undefined8 FUN_1e5dcc775c0(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  double dVar4;
  undefined8 *local_70;
  
  dVar4 = (double)(*DAT_1e5dd3ea108)(param_1,1);
  lVar3 = 0;
  if ((9.223372036854776e+18 <= dVar4) &&
     (dVar4 = dVar4 - 9.223372036854776e+18, dVar4 < 9.223372036854776e+18)) {
    lVar3 = -0x8000000000000000;
  }
  lVar3 = (longlong)dVar4 + lVar3;
  lVar2 = *(longlong *)(param_1 + 0x10);
  if (lVar2 != 0) {
    for (local_70 = *(undefined8 **)(lVar2 + 0x38); local_70 != (undefined8 *)0x0;
        local_70 = (undefined8 *)*local_70) {
      if ((*(byte *)(local_70 + 1) & (*(byte *)(lVar2 + 0x30) ^ 3) & 3) == 0) {
        cVar1 = *(char *)((longlong)local_70 + 9);
        if (cVar1 == '\a') {
          FUN_1e5dcc558b0(param_1,local_70,0);
          FUN_1e5dcc55ed0(param_1,FUN_1e5dcc6c260);
          (*DAT_1e5dd3ea168)(param_1,0xfffffffe);
          (*DAT_1e5dd3ea398)(param_1,1);
          if (DAT_1e5dd3ea5a0 == lVar3) {
            return 1;
          }
          FUN_1e5dcc55e80(param_1,1);
        }
        else if (cVar1 == '\b') {
          FUN_1e5dcc558b0(param_1,local_70,0);
          FUN_1e5dcc55ed0(param_1,FUN_1e5dcc6c260);
          (*DAT_1e5dd3ea168)(param_1,0xfffffffe);
          (*DAT_1e5dd3ea398)(param_1,1);
          if (DAT_1e5dd3ea5a0 == lVar3) {
            return 1;
          }
          FUN_1e5dcc55e80(param_1,1);
        }
        else if (cVar1 == '\v') {
          FUN_1e5dcc558b0(param_1,local_70,0);
          FUN_1e5dcc55ed0(param_1,FUN_1e5dcc6c260);
          (*DAT_1e5dd3ea168)(param_1,0xfffffffe);
          (*DAT_1e5dd3ea398)(param_1,1);
          if (DAT_1e5dd3ea5a0 == lVar3) {
            return 1;
          }
          FUN_1e5dcc55e80(param_1,1);
        }
        else if (cVar1 == '\f') {
          FUN_1e5dcc558b0(param_1,local_70,0);
          FUN_1e5dcc55ed0(param_1,FUN_1e5dcc6c260);
          (*DAT_1e5dd3ea168)(param_1,0xfffffffe);
          (*DAT_1e5dd3ea398)(param_1,1);
          if (DAT_1e5dd3ea5a0 == lVar3) {
            return 1;
          }
          FUN_1e5dcc55e80(param_1,1);
        }
      }
    }
  }
  return 0;
}

