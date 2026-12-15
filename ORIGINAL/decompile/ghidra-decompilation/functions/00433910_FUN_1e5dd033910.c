/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd033910
 * RVA: 0x433910
 * Ghidra symbol: FUN_1e5dd033910
 * Signature: undefined FUN_1e5dd033910(void)
 */

int FUN_1e5dd033910(longlong param_1,longlong param_2,uint *param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  int local_res8 [2];
  longlong local_res10;
  longlong local_58;
  undefined8 local_50;
  longlong local_48;
  undefined8 local_40;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  local_58 = 0;
  cVar4 = '\0';
  local_res10 = param_2;
  local_res8[0] = FUN_1e5dcffa400(param_1,&local_50,&local_48);
  iVar9 = 10;
  iVar6 = local_res8[0];
  if (local_res8[0] == 0) {
    do {
      iVar6 = local_res8[0];
      if (cVar4 == '\0') {
        cVar4 = FUN_1e5dd002d70(lVar2,0);
      }
      local_40 = local_50;
      lVar7 = local_48;
      iVar10 = iVar9;
      if ((local_48 != 0) && (lVar3 = *(longlong *)(param_1 + 0x328), 0 < lVar3)) {
        if (local_58 != 0) goto LAB_1e5dd033aea;
        if (lVar3 < local_48) {
          lVar7 = lVar3;
        }
      }
      lVar7 = FUN_1e5dd033b90(param_1,local_50,lVar7,cVar4,local_res8);
      if (lVar7 < 0) {
        iVar6 = local_res8[0];
        if (local_res8[0] != 0x51) break;
        iVar6 = 0;
        param_2 = local_res10;
        if (((*(char *)(param_1 + 0x1dc) == '\0') || (*(char *)(param_1 + 0x1ea) == '\0')) ||
           (*(char *)(param_1 + 0x1e6) != '\0')) goto LAB_1e5dd033aea;
        lVar7 = 0;
        bVar11 = true;
        *param_3 = *param_3 | 1;
LAB_1e5dd033a3a:
        iVar6 = FUN_1e5dcffedc0(param_1);
        if (iVar6 != 0) break;
        param_2 = local_res10;
        if (*(char *)(local_res10 + 0xdd) != '\0') goto LAB_1e5dd033aea;
      }
      else {
        bVar11 = lVar7 == 0;
        *param_3 = *param_3 | 1;
        if (lVar7 == 0) goto LAB_1e5dd033a3a;
      }
      local_58 = local_58 + lVar7;
      local_res8[0] = FUN_1e5dd033860(param_1,local_40,lVar7,bVar11);
      iVar6 = local_res8[0];
      if ((local_res8[0] != 0) || (*(char *)(param_1 + 0x1da) != '\0')) break;
      if (((cVar4 == '\0') && (*(char *)(param_1 + 0x1dc) != '\0')) || (lVar7 == 0)) {
        *(uint *)(param_1 + 0x14c) = *(uint *)(param_1 + 0x14c) & 0xfffffffe;
      }
      param_2 = local_res10;
      if ((((*(uint *)(local_res10 + 0x4c) & 0x10) != 0) ||
          ((*(uint *)(local_res10 + 0x4c) & 1) == 0)) ||
         (iVar10 = iVar9 + -1, bVar11 = iVar9 == 0, iVar9 = iVar10, bVar11)) goto LAB_1e5dd033aea;
    } while( true );
  }
  goto LAB_1e5dd033b63;
LAB_1e5dd033aea:
  if (iVar10 < 1) {
LAB_1e5dd033b1d:
    *(undefined1 *)(param_1 + 0x1353) = 1;
    if (((byte)*(undefined4 *)(param_2 + 0x4c) & 0x2a) == 2) {
      *(undefined1 *)(param_1 + 0x1353) = 3;
    }
  }
  else {
    uVar1 = *(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x3e0) + 0x94);
    if ((uVar1 & 0xc) == 0) {
      if ((uVar1 & 0x30) != 0) goto LAB_1e5dd033b1d;
      uVar8 = 0;
    }
    else {
      uVar8 = 1;
    }
    cVar5 = FUN_1e5dd0027b0(param_1,uVar8);
    if (cVar5 != '\0') goto LAB_1e5dd033b1d;
  }
  if ((((byte)*(undefined4 *)(param_2 + 0x4c) & 3) == 2) &&
     ((*(char *)(lVar2 + 0x3bd) != '\0' || (cVar4 != '\0')))) {
    FUN_1e5dcfe9190(param_1,"we are done reading and this is set to close, stop send");
    FUN_1e5dcffe750(param_1);
  }
LAB_1e5dd033b63:
  FUN_1e5dcffa570(param_1,local_50);
  return iVar6;
}

