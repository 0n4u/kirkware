/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0f9e0
 * RVA: 0x10F9E0
 * Ghidra symbol: FUN_1e5dcd0f9e0
 * Signature: undefined FUN_1e5dcd0f9e0(void)
 */

void FUN_1e5dcd0f9e0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 uVar4;
  longlong *plVar5;
  undefined1 local_res8 [8];
  undefined4 uStack_fc;
  undefined1 local_f8 [96];
  char local_98;
  undefined1 local_88 [104];
  char local_20;
  
  if (*(char *)(param_1 + 0x378) == '\0') {
    lVar1 = *(longlong *)(param_1 + 0x3c8);
    lVar2 = *(longlong *)(param_1 + 0x3c0);
    lVar3 = *(longlong *)(param_1 + 0x3e0);
    FUN_1e5dcce14b0(param_1 + 0x3b8,local_88);
    if (local_20 == '\0') {
      if (*(char *)(param_1 + 0x3bc) == '\0') {
        if (*(longlong *)(param_1 + 0x3e0) == 0) {
          lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x110) + 0x100);
          plVar5 = (longlong *)FUN_1e5dccd6c60(local_res8);
          *(longlong *)(param_1 + 0x3f8) = *plVar5 + lVar1;
          *(undefined4 *)(param_1 + 1000) = 0xdcd145d0;
          *(undefined4 *)(param_1 + 0x3ec) = 0x1e5;
          *(undefined4 *)(param_1 + 0x3f0) = 0;
          *(undefined4 *)(param_1 + 0x3f4) = uStack_fc;
        }
        else {
          FUN_1e5dcd17000(param_1);
        }
      }
      else {
        FUN_1e5dcd0f970(param_1);
      }
    }
    else {
      if (((lVar1 - lVar2 >> 3) * -0x3333333333333333 - lVar3 == 0) &&
         ((*(longlong *)(param_1 + 0x3c8) - *(longlong *)(param_1 + 0x3c0) >> 3) *
          -0x3333333333333333 - *(longlong *)(param_1 + 0x3e0) != 0)) {
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
      *(undefined1 *)(param_1 + 0x3b0) = uVar4;
      FUN_1e5dccdfb60(local_f8,local_88);
      local_98 = '\x01';
      if (*(char *)(param_1 + 0x378) == '\0') {
        FUN_1e5dccdfb60(param_1 + 0x318,local_f8);
        *(undefined1 *)(param_1 + 0x378) = 1;
      }
      else {
        FUN_1e5dccdfc30();
      }
      if (local_98 != '\0') {
        FUN_1e5dccdfd10(local_f8);
      }
      FUN_1e5dcd145e0(param_1);
    }
    if (local_20 != '\0') {
      FUN_1e5dccdfd10(local_88);
    }
  }
  return;
}

