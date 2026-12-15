/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd009bc0
 * RVA: 0x409BC0
 * Ghidra symbol: FUN_1e5dd009bc0
 * Signature: undefined FUN_1e5dd009bc0(void)
 */

int FUN_1e5dd009bc0(longlong *param_1,longlong param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  char cVar8;
  longlong local_res8 [2];
  undefined8 in_stack_ffffffffffffff98;
  undefined4 uVar9;
  
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
  lVar2 = *(longlong *)(param_2 + 0x18);
  lVar1 = *(longlong *)(param_2 + 0x10);
  local_res8[0] = 0;
  if (*(char *)(lVar2 + 0x3c0) == '\0') {
    if (*(int *)(param_2 + 0x20) != 1) {
      lVar3 = *(longlong *)(lVar2 + 0x68);
      goto LAB_1e5dd009c2c;
    }
    lVar3 = *(longlong *)(lVar2 + 0x80);
    uVar6 = (uint)*(ushort *)(lVar2 + 0x7da);
  }
  else {
    lVar3 = *(longlong *)(lVar2 + 0x98);
    if (*(int *)(param_2 + 0x20) == 1) {
      uVar6 = (uint)*(ushort *)(lVar2 + 0x7da);
    }
    else {
LAB_1e5dd009c2c:
      if (*(char *)(lVar2 + 0x3c1) == '\0') {
        uVar6 = *(uint *)(lVar2 + 0x7cc);
      }
      else {
        uVar6 = *(uint *)(lVar2 + 2000);
      }
    }
  }
  if (lVar3 == *(longlong *)(lVar2 + 0x68)) {
    cVar8 = *(char *)(lVar2 + 0x3c2);
  }
  else {
    lVar2 = FUN_1e5dd0bdd7c(lVar3,0x3a);
    cVar8 = lVar2 != 0;
  }
  puVar4 = &DAT_1e5dd243c45;
  puVar7 = &DAT_1e5dd243c45;
  if (cVar8 != '\0') {
    puVar7 = &DAT_1e5dd263ff0;
    puVar4 = &DAT_1e5dd262254;
  }
  lVar2 = FUN_1e5dcfe99d0("%s%s%s:%d",puVar4,lVar3,puVar7,CONCAT44(uVar9,uVar6));
  if (lVar2 == 0) {
    iVar5 = 0x1b;
  }
  else {
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(char *)(lVar2 + lVar3) != '\0');
    iVar5 = FUN_1e5dd0284d0(local_res8,"CONNECT",7,0,0,lVar2,lVar3,0,0);
    if ((((iVar5 == 0) &&
         (iVar5 = FUN_1e5dd028320(param_3,*(undefined8 *)(param_2 + 0x18),local_res8[0],0,
                                  *(undefined8 *)(local_res8[0] + 0x20),1), iVar5 == 0)) &&
        ((param_4 != 1 ||
         ((lVar3 = FUN_1e5dd027ac0(param_3,*(undefined8 *)(param_2 + 0x18),&DAT_1e5dd267ec0,4),
          lVar3 != 0 ||
          (iVar5 = FUN_1e5dd038300(local_res8[0] + 0x30,&DAT_1e5dd267ec0,lVar2), iVar5 == 0)))))) &&
       ((*(longlong *)(param_3 + 0x1338) == 0 ||
        (iVar5 = FUN_1e5dd038590(local_res8[0] + 0x30), iVar5 == 0)))) {
      lVar3 = FUN_1e5dd027ac0(param_3,*(undefined8 *)(param_2 + 0x18),"User-Agent",10);
      if (((lVar3 == 0) && (*(char **)(param_3 + 0x858) != (char *)0x0)) &&
         (**(char **)(param_3 + 0x858) != '\0')) {
        iVar5 = FUN_1e5dd038300(local_res8[0] + 0x30,"User-Agent");
        if (iVar5 != 0) goto LAB_1e5dd009e49;
      }
      if (param_4 == 1) {
        lVar3 = FUN_1e5dd027ac0(param_3,*(undefined8 *)(param_2 + 0x18),"Proxy-Connection",0x10);
        if (lVar3 == 0) {
          iVar5 = FUN_1e5dd038300(local_res8[0] + 0x30,"Proxy-Connection","Keep-Alive");
          if (iVar5 != 0) goto LAB_1e5dd009e49;
        }
      }
      iVar5 = FUN_1e5dd009ea0(param_3,1,*(undefined4 *)(lVar1 + 8),local_res8[0] + 0x30);
      if (iVar5 == 0) goto LAB_1e5dd009e63;
    }
  }
LAB_1e5dd009e49:
  if (local_res8[0] != 0) {
    FUN_1e5dd028480();
    local_res8[0] = 0;
  }
LAB_1e5dd009e63:
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar2);
  *param_1 = local_res8[0];
  return iVar5;
}

