/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12e950
 * RVA: 0x52E950
 * Ghidra symbol: FUN_1e5dd12e950
 * Signature: undefined FUN_1e5dd12e950(void)
 */

int FUN_1e5dd12e950(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                   longlong param_5)

{
  int iVar1;
  longlong lVar2;
  longlong local_res20;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  lVar2 = param_5 + param_4;
  local_res20 = param_4;
  FUN_1e5dd108220(local_38);
  FUN_1e5dd108220(local_28);
  iVar1 = FUN_1e5dd11e750(&local_res20,lVar2,&param_5,0x30);
  if (iVar1 == 0) {
    if (local_res20 + param_5 != lVar2) {
      iVar1 = -0x4fe6;
      goto LAB_1e5dd12ea5a;
    }
    iVar1 = FUN_1e5dd11e670(&local_res20,lVar2,local_38);
    if (iVar1 == 0) {
      iVar1 = FUN_1e5dd11e670(&local_res20,lVar2,local_28);
      if (iVar1 == 0) {
        iVar1 = FUN_1e5dd12f030(param_1,param_2,param_3,param_1 + 0xd0,local_38,local_28,0);
        if ((iVar1 == 0) && (local_res20 != lVar2)) {
          iVar1 = -0x4c00;
        }
        goto LAB_1e5dd12ea5a;
      }
    }
  }
  iVar1 = iVar1 + -0x4f80;
LAB_1e5dd12ea5a:
  FUN_1e5dd107710(local_38);
  FUN_1e5dd107710(local_28);
  return iVar1;
}

