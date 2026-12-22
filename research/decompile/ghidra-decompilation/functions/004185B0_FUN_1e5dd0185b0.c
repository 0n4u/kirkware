/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0185b0
 * RVA: 0x4185B0
 * Ghidra symbol: FUN_1e5dd0185b0
 * Signature: undefined FUN_1e5dd0185b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd0185b0(longlong param_1,undefined1 *param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 auStack_158 [32];
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_158;
  lVar1 = *(longlong *)(param_1 + 0x18);
  puVar4 = (undefined4 *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0x160);
  *(undefined4 **)(lVar1 + 0x698) = puVar4;
  if (puVar4 == (undefined4 *)0x0) {
LAB_1e5dd018732:
    uVar6 = 0x1b;
  }
  else {
    iVar3 = 0x200;
    if (*(int *)(param_1 + 0x308) != 0) {
      iVar3 = *(int *)(param_1 + 0x308);
    }
    iVar2 = iVar3;
    if (iVar3 < 0x200) {
      iVar2 = 0x200;
    }
    if (*(longlong *)(puVar4 + 0x54) == 0) {
      lVar5 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,(longlong)(iVar2 + 4));
      *(longlong *)(puVar4 + 0x54) = lVar5;
      if (lVar5 == 0) goto LAB_1e5dd018732;
    }
    if (*(longlong *)(puVar4 + 0x56) == 0) {
      lVar5 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,(longlong)(iVar2 + 4));
      *(longlong *)(puVar4 + 0x56) = lVar5;
      if (lVar5 == 0) goto LAB_1e5dd018732;
    }
    FUN_1e5dd004d60(lVar1,1);
    *(longlong *)(puVar4 + 4) = param_1;
    *(undefined8 *)(puVar4 + 6) = *(undefined8 *)(lVar1 + 0x238);
    *puVar4 = 0;
    puVar4[2] = 0xffffff9c;
    puVar4[0x51] = 0x200;
    puVar4[0x52] = iVar3;
    *(undefined2 *)(puVar4 + 0xe) = **(undefined2 **)(lVar1 + 0x50);
    FUN_1e5dd019aa0(puVar4);
    if (*(char *)(lVar1 + 0x3cc) == '\0') {
      iVar3 = bind(*(SOCKET *)(puVar4 + 6),(sockaddr *)(puVar4 + 0xe),
                   *(int *)(*(longlong *)(lVar1 + 0x50) + 0xc));
      if (iVar3 != 0) {
        iVar3 = WSAGetLastError();
        uVar6 = FUN_1e5dd0126f0(iVar3,local_138,0x100);
        FUN_1e5dcfe90a0(param_1,"bind() failed; %s",uVar6);
        return 7;
      }
      *(undefined1 *)(lVar1 + 0x3cc) = 1;
    }
    FUN_1e5dd007120(param_1);
    uVar6 = 0;
    *param_2 = 1;
  }
  return uVar6;
}

