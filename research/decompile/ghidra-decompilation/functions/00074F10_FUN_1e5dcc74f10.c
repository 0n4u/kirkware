/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc74f10
 * RVA: 0x74F10
 * Ghidra symbol: FUN_1e5dcc74f10
 * Signature: undefined FUN_1e5dcc74f10(void)
 */

undefined8 FUN_1e5dcc74f10(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  double dVar5;
  longlong local_d0;
  undefined8 *local_c0;
  
  cVar2 = FUN_1e5dcc55c00(param_1,1);
  if ((cVar2 == '\0') || (iVar3 = (*DAT_1e5dd3ea160)(param_1,1), iVar3 == 0)) {
    lVar1 = *(longlong *)(param_1 + 0x10);
    if (lVar1 == 0) {
      FUN_1e5dcc55e50(param_1);
      uVar4 = 1;
    }
    else {
      FUN_1e5dcc55e50(param_1);
      local_d0 = 1;
      for (local_c0 = *(undefined8 **)(lVar1 + 0x38); local_c0 != (undefined8 *)0x0;
          local_c0 = (undefined8 *)*local_c0) {
        if ((*(byte *)(local_c0 + 1) & (*(byte *)(lVar1 + 0x30) ^ 3) & 3) == 0) {
          cVar2 = *(char *)((longlong)local_c0 + 9);
          if (cVar2 == '\a') {
            dVar5 = (double)local_d0;
            local_d0 = local_d0 + 1;
            (*DAT_1e5dd3ea590)(param_1,dVar5);
            FUN_1e5dcc558b0(param_1,local_c0,0);
            (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
          }
          else if (cVar2 == '\b') {
            dVar5 = (double)local_d0;
            local_d0 = local_d0 + 1;
            (*DAT_1e5dd3ea590)(param_1,dVar5);
            FUN_1e5dcc558b0(param_1,local_c0,0);
            (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
          }
          else if (cVar2 == '\n') {
            dVar5 = (double)local_d0;
            local_d0 = local_d0 + 1;
            (*DAT_1e5dd3ea590)(param_1,dVar5);
            FUN_1e5dcc558b0(param_1,local_c0,0);
            (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
          }
          else if (cVar2 == '\v') {
            dVar5 = (double)local_d0;
            local_d0 = local_d0 + 1;
            (*DAT_1e5dd3ea590)(param_1,dVar5);
            FUN_1e5dcc558b0(param_1,local_c0,0);
            (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
          }
          else if (cVar2 == '\f') {
            dVar5 = (double)local_d0;
            local_d0 = local_d0 + 1;
            (*DAT_1e5dd3ea590)(param_1,dVar5);
            FUN_1e5dcc558b0(param_1,local_c0,0);
            (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
          }
        }
      }
      uVar4 = 1;
    }
  }
  else {
    lVar1 = *(longlong *)(param_1 + 0x10);
    if (lVar1 == 0) {
      uVar4 = 0;
    }
    else {
      (*DAT_1e5dd3ea590)(param_1,0x3ff0000000000000);
      (*DAT_1e5dd3ea470)(param_1,*(undefined8 *)(lVar1 + 0x38));
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc74bb0,2);
      uVar4 = 1;
    }
  }
  return uVar4;
}

