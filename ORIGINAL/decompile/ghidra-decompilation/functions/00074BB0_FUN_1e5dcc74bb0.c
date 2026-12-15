/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc74bb0
 * RVA: 0x74BB0
 * Ghidra symbol: FUN_1e5dcc74bb0
 * Signature: undefined FUN_1e5dcc74bb0(void)
 */

undefined8 FUN_1e5dcc74bb0(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  undefined4 uVar4;
  double dVar5;
  undefined8 *local_60;
  
  pcVar3 = DAT_1e5dd3ea128;
  lVar2 = *(longlong *)(param_1 + 0x10);
  if (lVar2 != 0) {
    uVar4 = FUN_1e5dcc526d0(1);
    dVar5 = (double)(*pcVar3)(param_1,uVar4);
    pcVar3 = DAT_1e5dd3ea490;
    uVar4 = FUN_1e5dcc526d0(2);
    for (local_60 = (undefined8 *)(*pcVar3)(param_1,uVar4); local_60 != (undefined8 *)0x0;
        local_60 = (undefined8 *)*local_60) {
      if (((*(byte *)(local_60 + 1) & (*(byte *)(lVar2 + 0x30) ^ 3) & 3) == 0) &&
         ((((cVar1 = *(char *)((longlong)local_60 + 9), cVar1 == '\f' || (cVar1 == '\a')) ||
           (cVar1 == '\b')) || ((cVar1 == '\v' || (cVar1 == '\n')))))) {
        (*DAT_1e5dd3ea590)(param_1,(double)(longlong)dVar5);
        FUN_1e5dcc558b0(param_1,local_60,0);
        (*DAT_1e5dd3ea590)(param_1,(double)((longlong)dVar5 + 1));
        pcVar3 = DAT_1e5dd3ea488;
        uVar4 = FUN_1e5dcc526d0(1);
        (*pcVar3)(param_1,uVar4);
        (*DAT_1e5dd3ea470)(param_1,*local_60);
        pcVar3 = DAT_1e5dd3ea488;
        uVar4 = FUN_1e5dcc526d0(2);
        (*pcVar3)(param_1,uVar4);
        return 2;
      }
    }
  }
  return 0;
}

