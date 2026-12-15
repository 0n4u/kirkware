/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7e4a0
 * RVA: 0x7E4A0
 * Ghidra symbol: FUN_1e5dcc7e4a0
 * Signature: undefined FUN_1e5dcc7e4a0(void)
 */

void FUN_1e5dcc7e4a0(longlong param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_1 != param_2) {
    do {
      if (param_1 == 0) {
        return;
      }
      iVar1 = *(int *)(param_1 + 8);
      lVar3 = param_3;
      if ((iVar1 == 10) || (iVar1 == 0xb)) {
        FUN_1e5dcc7e4a0(*(undefined8 *)(param_1 + 0x20),0,0);
      }
      else if (iVar1 == 0x10) {
        if (param_3 != 0) {
          *(undefined4 *)(param_3 + 0x34) = 0;
        }
        for (lVar2 = *(longlong *)(param_1 + 0x28); lVar2 != 0; lVar2 = *(longlong *)(lVar2 + 0x28))
        {
          FUN_1e5dcc7e4a0(*(undefined8 *)(lVar2 + 0x10),*(undefined8 *)(lVar2 + 0x20),param_3);
        }
      }
      else if (iVar1 == 0x12) {
        lVar3 = param_1;
        if (param_3 != 0) {
          *(undefined4 *)(param_3 + 0x34) = 0;
          *(undefined4 *)(param_1 + 0x34) = 0;
          lVar3 = param_3;
        }
      }
      else if (((iVar1 == 0x13) && (param_3 == *(longlong *)(param_1 + 0x20))) &&
              (lVar3 = 0, *(int *)(param_3 + 0x34) == -1)) {
        *(undefined4 *)(param_3 + 0x34) = 1;
      }
      param_1 = *(longlong *)(param_1 + 0x10);
      param_3 = lVar3;
    } while (param_1 != param_2);
  }
  return;
}

