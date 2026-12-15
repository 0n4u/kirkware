/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0187d0
 * RVA: 0x4187D0
 * Ghidra symbol: FUN_1e5dd0187d0
 * Signature: undefined FUN_1e5dd0187d0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd0187d0(longlong param_1,undefined1 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined1 auStack_168 [32];
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_168;
  lVar1 = *(longlong *)(param_1 + 0x18);
  *param_2 = 0;
  if (*(longlong *)(lVar1 + 0x698) == 0) {
    lVar2 = *(longlong *)(param_1 + 0x18);
    puVar6 = (undefined4 *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0x160);
    *(undefined4 **)(lVar2 + 0x698) = puVar6;
    if (puVar6 == (undefined4 *)0x0) {
      return 0x1b;
    }
    iVar5 = 0x200;
    if (*(int *)(param_1 + 0x308) != 0) {
      iVar5 = *(int *)(param_1 + 0x308);
    }
    iVar4 = iVar5;
    if (iVar5 < 0x200) {
      iVar4 = 0x200;
    }
    if (*(longlong *)(puVar6 + 0x54) == 0) {
      lVar7 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,(longlong)(iVar4 + 4));
      *(longlong *)(puVar6 + 0x54) = lVar7;
      if (lVar7 == 0) {
        return 0x1b;
      }
    }
    if (*(longlong *)(puVar6 + 0x56) == 0) {
      lVar7 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,(longlong)(iVar4 + 4));
      *(longlong *)(puVar6 + 0x56) = lVar7;
      if (lVar7 == 0) {
        return 0x1b;
      }
    }
    FUN_1e5dd004d60(lVar2,1);
    *(longlong *)(puVar6 + 4) = param_1;
    *(undefined8 *)(puVar6 + 6) = *(undefined8 *)(lVar2 + 0x238);
    *puVar6 = 0;
    puVar6[2] = 0xffffff9c;
    puVar6[0x51] = 0x200;
    puVar6[0x52] = iVar5;
    *(undefined2 *)(puVar6 + 0xe) = **(undefined2 **)(lVar2 + 0x50);
    FUN_1e5dd019aa0(puVar6);
    if (*(char *)(lVar2 + 0x3cc) == '\0') {
      iVar5 = bind(*(SOCKET *)(puVar6 + 6),(sockaddr *)(puVar6 + 0xe),
                   *(int *)(*(longlong *)(lVar2 + 0x50) + 0xc));
      if (iVar5 != 0) {
        iVar5 = WSAGetLastError();
        uVar8 = FUN_1e5dd0126f0(iVar5,local_148,0x100);
        FUN_1e5dcfe90a0(param_1,"bind() failed; %s",uVar8);
        return 7;
      }
      *(undefined1 *)(lVar2 + 0x3cc) = 1;
    }
    FUN_1e5dd007120(param_1);
    *param_2 = 1;
  }
  lVar1 = *(longlong *)(lVar1 + 0x698);
  if (lVar1 == 0) {
    uVar8 = 0x47;
  }
  else {
    piVar3 = *(int **)(*(longlong *)(param_1 + 0x18) + 0x698);
    *param_2 = 0;
    uVar8 = FUN_1e5dd019ba0(piVar3,0);
    if (*piVar3 == 3) {
      if ((int)uVar8 != 0) {
        return uVar8;
      }
    }
    else {
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      FUN_1e5dd018ac0(param_1,param_2);
    }
    uVar8 = FUN_1e5dd019c50(*(undefined4 *)(lVar1 + 8));
  }
  return uVar8;
}

