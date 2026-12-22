/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd018fc0
 * RVA: 0x418FC0
 * Ghidra symbol: FUN_1e5dd018fc0
 * Signature: undefined FUN_1e5dd018fc0(void)
 */

ulonglong FUN_1e5dd018fc0(longlong param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  longlong lVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int local_res8 [2];
  ulonglong uVar9;
  
  uVar9 = 0;
  uVar8 = 0;
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x698);
  local_res8[0] = 0x80;
  iVar5 = recvfrom(*(SOCKET *)(lVar3 + 0x18),*(char **)(lVar3 + 0x150),*(int *)(lVar3 + 0x144) + 4,0
                   ,(sockaddr *)(lVar3 + 0xb8),local_res8);
  *(int *)(lVar3 + 0x13c) = iVar5;
  *(int *)(lVar3 + 0x138) = local_res8[0];
  if (iVar5 < 4) {
    FUN_1e5dcfe90a0(param_1,"Received too short packet");
    *(undefined4 *)(lVar3 + 0xc) = 7;
  }
  else {
    puVar4 = *(undefined1 **)(lVar3 + 0x150);
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    *(uint *)(lVar3 + 0xc) = (uint)CONCAT11(uVar1,uVar2);
    switch((uint)CONCAT11(uVar1,uVar2)) {
    default:
      FUN_1e5dcfe90a0(param_1,&DAT_1e5dd24786c,"Internal error: Unexpected packet");
      break;
    case 3:
      uVar9 = uVar8;
      if ((4 < iVar5) && ((short)(*(short *)(lVar3 + 0x14c) + 1) == CONCAT11(puVar4[2],puVar4[3])))
      {
        uVar6 = FUN_1e5dcfe71b0(param_1,1,puVar4 + 4,(longlong)(iVar5 + -4));
        uVar9 = (ulonglong)uVar6;
        if (uVar6 != 0) {
          FUN_1e5dd019ba0(lVar3,5);
          return uVar9;
        }
      }
      break;
    case 4:
      break;
    case 5:
      *(uint *)(lVar3 + 8) = (uint)CONCAT11(puVar4[2],puVar4[3]);
      uVar7 = FUN_1e5dd019c10(puVar4 + 4,(longlong)(iVar5 + -4));
      uVar9 = uVar8;
      if (uVar7 < (ulonglong)(longlong)(iVar5 + -4)) {
        FUN_1e5dcfe9190(param_1,"TFTP error: %s",puVar4 + 4);
      }
      break;
    case 6:
      uVar8 = FUN_1e5dd018d10(lVar3,puVar4 + 2,iVar5 + -2);
      uVar9 = uVar8 & 0xffffffff;
      if ((int)uVar8 != 0) {
        return uVar8;
      }
    }
    iVar5 = FUN_1e5dd007590(param_1);
    if (iVar5 != 0) {
      FUN_1e5dd019ba0(lVar3,5);
      return 0x2a;
    }
  }
  return uVar9;
}

