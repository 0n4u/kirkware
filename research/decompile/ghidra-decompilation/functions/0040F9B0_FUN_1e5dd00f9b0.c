/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00f9b0
 * RVA: 0x40F9B0
 * Ghidra symbol: FUN_1e5dd00f9b0
 * Signature: undefined FUN_1e5dd00f9b0(void)
 */

undefined8 FUN_1e5dd00f9b0(longlong param_1,undefined8 param_2,char param_3,undefined1 *param_4)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  bool bVar8;
  
  lVar2 = *(longlong *)(param_1 + 0x10);
  uVar4 = FUN_1e5dd002310();
  if (*(int *)(lVar2 + 0xb8) == 3) {
    *param_4 = 1;
    return 0;
  }
  if (*(int *)(lVar2 + 0xbc) == 0) {
    lVar5 = FUN_1e5dd004fa0(param_2,0,1);
    if (lVar5 < 0) {
LAB_1e5dd00fb37:
      FUN_1e5dcfe90a0(param_2,"SSL/TLS connection timeout");
      return 0x1c;
    }
    uVar6 = FUN_1e5dd00fb80(param_1,param_2);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  iVar3 = *(int *)(lVar2 + 0xbc);
  do {
    if (iVar3 != 1) {
LAB_1e5dd00fabb:
      if ((iVar3 != 2) || (uVar4 = FUN_1e5dd010660(param_1,param_2), (int)uVar4 == 0)) {
        bVar8 = *(int *)(lVar2 + 0xbc) == 3;
        if (bVar8) {
          *(undefined4 *)(lVar2 + 0xb8) = 3;
          *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x490) =
               *(undefined8 *)(*(longlong *)(lVar2 + 0x40) + 8);
        }
        *param_4 = bVar8;
        *(undefined4 *)(lVar2 + 0xbc) = 0;
LAB_1e5dd00fb59:
        uVar4 = 0;
      }
      return uVar4;
    }
    lVar5 = FUN_1e5dd004fa0(param_2,0,1);
    if (lVar5 < 0) goto LAB_1e5dd00fb37;
    uVar1 = *(uint *)(lVar2 + 0xc4);
    if (uVar1 != 0) {
      if (param_3 != '\0') {
        lVar5 = 0;
      }
      uVar6 = 0xffffffffffffffff;
      if ((uVar1 & 2) != 0) {
        uVar6 = uVar4;
      }
      uVar7 = 0xffffffffffffffff;
      if ((uVar1 & 1) != 0) {
        uVar7 = uVar4;
      }
      iVar3 = FUN_1e5dd015da0(uVar7,0xffffffffffffffff,uVar6,lVar5);
      if (iVar3 < 0) {
        iVar3 = WSAGetLastError();
        FUN_1e5dcfe90a0(param_2,"select/poll on SSL/TLS socket, errno: %d",iVar3);
        return 0x23;
      }
      if (iVar3 == 0) {
        if (param_3 == '\0') goto LAB_1e5dd00fb37;
        *param_4 = 0;
        goto LAB_1e5dd00fb59;
      }
    }
    uVar6 = FUN_1e5dd010000(param_1);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    if (param_3 != '\0') {
      if (*(int *)(lVar2 + 0xbc) == 1) {
        return uVar6;
      }
      iVar3 = *(int *)(lVar2 + 0xbc);
      goto LAB_1e5dd00fabb;
    }
    iVar3 = *(int *)(lVar2 + 0xbc);
  } while( true );
}

