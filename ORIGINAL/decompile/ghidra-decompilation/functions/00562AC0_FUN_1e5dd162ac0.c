/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd162ac0
 * RVA: 0x562AC0
 * Ghidra symbol: FUN_1e5dd162ac0
 * Signature: undefined FUN_1e5dd162ac0(void)
 */

int FUN_1e5dd162ac0(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  byte *pbVar4;
  longlong lVar5;
  byte *local_res8;
  longlong local_res10;
  longlong local_res18;
  longlong local_res20;
  undefined1 local_88 [8];
  longlong local_80;
  longlong *local_78;
  uint local_70 [2];
  longlong local_68;
  byte *local_60;
  int local_58 [2];
  longlong local_50;
  byte *local_48;
  
  *param_2 = 5;
  *param_3 = 5;
  *param_4 = 0x14;
  if (*param_1 != 0x30) {
    return -0x2362;
  }
  local_res10 = *(longlong *)(param_1 + 4);
  lVar3 = *(longlong *)(param_1 + 2) + local_res10;
  if (local_res10 == lVar3) {
    return 0;
  }
  iVar1 = FUN_1e5dd11e750(&local_res10,lVar3,&local_res18,0xa0);
  if (iVar1 == 0) {
    lVar5 = local_res18 + local_res10;
    iVar2 = FUN_1e5dd11e280(&local_res10,lVar5,local_88);
    iVar1 = iVar2 + -0x2300;
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_1e5dd11ece0(local_88,param_2);
    if (iVar1 != 0) goto LAB_1e5dd162db0;
    if (local_res10 != lVar5) {
      return -0x2366;
    }
  }
  else if (iVar1 != -0x62) goto LAB_1e5dd162db0;
  if (local_res10 == lVar3) {
    return 0;
  }
  iVar1 = FUN_1e5dd11e750(&local_res10,lVar3,&local_res18,0xa1);
  if (iVar1 == 0) {
    lVar5 = local_res18 + local_res10;
    iVar2 = FUN_1e5dd11e140(&local_res10,lVar5,local_88,local_58);
    iVar1 = iVar2 + -0x2300;
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (((local_80 != 9) || (*local_78 != 0x1010df78648862a)) || ((char)local_78[1] != '\b')) {
      return -0x20ae;
    }
    if (local_58[0] != 0x30) {
      return -0x2362;
    }
    pbVar4 = local_48 + local_50;
    local_res8 = local_48;
    if (pbVar4 <= local_48) {
      return -0x2360;
    }
    local_70[0] = (uint)*local_48;
    iVar1 = FUN_1e5dd11e750(&local_res8,pbVar4,&local_68,6);
    if (iVar1 == 0) {
      local_60 = local_res8;
      local_res8 = local_res8 + local_68;
      iVar1 = FUN_1e5dd11ece0(local_70,param_3);
      if (iVar1 != 0) goto LAB_1e5dd162cd7;
      if (local_res8 != pbVar4) {
        iVar1 = FUN_1e5dd11e750(&local_res8,pbVar4,&local_res20,5);
        if ((iVar1 != 0) || (local_res20 != 0)) goto LAB_1e5dd162cd7;
        if (local_res8 != pbVar4) {
          return -0x2366;
        }
      }
    }
    else {
LAB_1e5dd162cd7:
      if (iVar1 + -0x2300 != 0) {
        return iVar1 + -0x2300;
      }
    }
    if (local_res10 != lVar5) {
      return -0x2366;
    }
  }
  else if (iVar1 != -0x62) goto LAB_1e5dd162db0;
  if (local_res10 != lVar3) {
    iVar1 = FUN_1e5dd11e750(&local_res10,lVar3,&local_res18,0xa2);
    if (iVar1 == 0) {
      lVar5 = local_res18 + local_res10;
      iVar1 = FUN_1e5dd11e5c0(&local_res10,lVar5,param_4);
      if (iVar1 != 0) goto LAB_1e5dd162db0;
      if (local_res10 != lVar5) {
        return -0x2366;
      }
    }
    else if (iVar1 != -0x62) goto LAB_1e5dd162db0;
    if (local_res10 != lVar3) {
      iVar1 = FUN_1e5dd11e750(&local_res10,lVar3,&local_res18,0xa3);
      if (iVar1 == 0) {
        lVar5 = local_res18 + local_res10;
        iVar1 = FUN_1e5dd11e5c0(&local_res10,lVar5,&local_res8);
        if (iVar1 == 0) {
          if (local_res10 != lVar5) {
            return -0x2366;
          }
          if ((int)local_res8 != 1) {
            return -0x2300;
          }
LAB_1e5dd162dbb:
          if (local_res10 != lVar3) {
            return -0x2366;
          }
          return 0;
        }
      }
      else if (iVar1 == -0x62) goto LAB_1e5dd162dbb;
LAB_1e5dd162db0:
      return iVar1 + -0x2300;
    }
  }
  return 0;
}

