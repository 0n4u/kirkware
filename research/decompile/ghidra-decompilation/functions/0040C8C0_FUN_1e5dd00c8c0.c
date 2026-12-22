/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00c8c0
 * RVA: 0x40C8C0
 * Ghidra symbol: FUN_1e5dd00c8c0
 * Signature: undefined FUN_1e5dd00c8c0(void)
 */

int FUN_1e5dd00c8c0(longlong param_1,undefined8 param_2,longlong param_3,longlong param_4,
                   longlong *param_5)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int local_28 [4];
  
  lVar3 = 0;
  local_28[0] = 0;
  *param_5 = 0;
  lVar2 = FUN_1e5dd004fa0(param_2,0,1);
  do {
    if (lVar2 < 0) {
      return 0x1c;
    }
    if (lVar2 == 0) {
      lVar2 = 0x7fffffffffffffff;
    }
    iVar1 = FUN_1e5dd015da0(*(undefined8 *)
                             (*(longlong *)(param_1 + 0x18) + 0x238 +
                             (longlong)*(int *)(param_1 + 0x20) * 8),0xffffffffffffffff,
                            0xffffffffffffffff,lVar2);
    if (iVar1 < 1) {
      return -1;
    }
    lVar2 = FUN_1e5dd002540(*(undefined8 *)(param_1 + 8),param_2,param_3,param_4,local_28);
    if (lVar2 < 1) {
      if (local_28[0] != 0x51) {
        if (local_28[0] != 0) {
          return local_28[0];
        }
        goto LAB_1e5dd00c97c;
      }
    }
    else {
LAB_1e5dd00c97c:
      if (param_4 == lVar2) {
        *param_5 = lVar3 + lVar2;
        return 0;
      }
      if (lVar2 == 0) {
        return -1;
      }
      param_4 = param_4 - lVar2;
      param_3 = param_3 + lVar2;
      lVar3 = lVar3 + lVar2;
    }
    lVar2 = FUN_1e5dd004fa0(param_2,0,1);
  } while( true );
}

