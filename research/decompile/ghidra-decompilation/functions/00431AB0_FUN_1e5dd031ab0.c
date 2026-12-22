/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd031ab0
 * RVA: 0x431AB0
 * Ghidra symbol: FUN_1e5dd031ab0
 * Signature: undefined FUN_1e5dd031ab0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_1e5dd031ab0(longlong param_1,u_short param_2)

{
  undefined2 *puVar1;
  u_short uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStack_58 [32];
  undefined4 local_38 [2];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  ulonglong local_20;
  
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_58;
  iVar3 = inet_pton(2,param_1,local_38);
  if (iVar3 < 1) {
    iVar3 = inet_pton(0x17,param_1,&local_30);
    if (iVar3 < 1) {
      lVar4 = 0;
    }
    else {
      lVar4 = -1;
      do {
        lVar5 = lVar4;
        lVar4 = lVar5 + 1;
      } while (*(char *)(param_1 + 1 + lVar5) != '\0');
      lVar4 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,lVar5 + 0x4e);
      if (lVar4 != 0) {
        *(longlong *)(lVar4 + 0x20) = lVar4 + 0x30;
        *(longlong *)(lVar4 + 0x18) = lVar4 + 0x4c;
        FUN_1e5dd16b4d0(lVar4 + 0x4c,param_1,lVar5 + 2);
        puVar1 = *(undefined2 **)(lVar4 + 0x20);
        *(undefined4 *)(lVar4 + 4) = 0x17;
        *(undefined4 *)(lVar4 + 8) = 1;
        *(undefined4 *)(lVar4 + 0x10) = 0x1c;
        *puVar1 = 0x17;
        *(undefined4 *)(puVar1 + 4) = local_30;
        *(undefined4 *)(puVar1 + 6) = uStack_2c;
        *(undefined4 *)(puVar1 + 8) = uStack_28;
        *(undefined4 *)(puVar1 + 10) = uStack_24;
        uVar2 = htons(param_2);
        puVar1[1] = uVar2;
      }
    }
  }
  else {
    lVar4 = -1;
    do {
      lVar5 = lVar4;
      lVar4 = lVar5 + 1;
    } while (*(char *)(param_1 + 1 + lVar5) != '\0');
    lVar4 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,lVar5 + 0x42);
    if (lVar4 != 0) {
      *(longlong *)(lVar4 + 0x20) = lVar4 + 0x30;
      *(longlong *)(lVar4 + 0x18) = lVar4 + 0x40;
      FUN_1e5dd16b4d0(lVar4 + 0x40,param_1,lVar5 + 2);
      puVar1 = *(undefined2 **)(lVar4 + 0x20);
      *(undefined4 *)(lVar4 + 4) = 2;
      *(undefined4 *)(lVar4 + 8) = 1;
      *(undefined4 *)(lVar4 + 0x10) = 0x10;
      *(undefined4 *)(puVar1 + 2) = local_38[0];
      *puVar1 = 2;
      uVar2 = htons(param_2);
      puVar1[1] = uVar2;
    }
  }
  return lVar4;
}

