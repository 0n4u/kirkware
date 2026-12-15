/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd0030
 * RVA: 0x3D0030
 * Ghidra symbol: FUN_1e5dcfd0030
 * Signature: undefined FUN_1e5dcfd0030(void)
 */

int FUN_1e5dcfd0030(uint *param_1,uint param_2,short param_3,undefined4 *param_4,longlong *param_5,
                   uint *param_6,uint *param_7,undefined8 param_8)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  longlong lVar4;
  uint uVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  int iVar8;
  int local_res10 [2];
  int local_res18 [2];
  undefined4 *local_res20;
  
  puVar3 = (undefined1 *)0x0;
  lVar4 = *param_5;
  uVar1 = *param_7;
  local_res18[0] = 0;
  local_res20 = param_4;
  if ((param_2 & 0x3fffffff) == param_2) {
    iVar8 = 2;
    if (param_3 != 0) {
      iVar8 = 4;
    }
    iVar8 = iVar8 * param_2;
    puVar3 = (undefined1 *)FUN_1e5dcf7cd20(param_8,iVar8,local_res18);
    if (local_res18[0] != 0) goto LAB_1e5dcfd01e3;
    if (param_2 != 0) {
      uVar7 = (ulonglong)param_2;
      puVar6 = puVar3;
      if (param_3 == 0) {
        do {
          uVar5 = *param_1;
          param_1 = param_1 + 1;
          *puVar6 = (char)(uVar5 >> 9);
          puVar6[1] = (char)(uVar5 >> 1);
          uVar7 = uVar7 - 1;
          puVar6 = puVar6 + 2;
        } while (uVar7 != 0);
      }
      else {
        do {
          uVar5 = *param_1;
          param_1 = param_1 + 1;
          *puVar6 = (char)(uVar5 >> 0x18);
          puVar6[1] = (char)(uVar5 >> 0x10);
          puVar6[2] = (char)(uVar5 >> 8);
          puVar6[3] = (char)uVar5;
          uVar7 = uVar7 - 1;
          puVar6 = puVar6 + 4;
        } while (uVar7 != 0);
      }
    }
    uVar2 = FUN_1e5dcfcb7e0(puVar3,iVar8);
    uVar5 = iVar8 + uVar1;
    local_res10[0] = 0;
    *local_res20 = uVar2;
    if (uVar5 < 0x1e00001) {
      if (*param_6 < uVar5) {
        lVar4 = FUN_1e5dcf7cd80(param_8,1,*param_6,uVar5,lVar4,local_res10);
        if (local_res10[0] != 0) goto LAB_1e5dcfd01ce;
        *param_6 = uVar5;
      }
      FUN_1e5dd16b4d0((ulonglong)uVar1 + lVar4,puVar3,iVar8);
      if (local_res10[0] == 0) {
        *param_5 = lVar4;
        *param_7 = uVar5;
        goto LAB_1e5dcfd01e3;
      }
    }
LAB_1e5dcfd01ce:
    if (local_res18[0] != 0) goto LAB_1e5dcfd01e3;
  }
  local_res18[0] = 8;
LAB_1e5dcfd01e3:
  FUN_1e5dcf7cd10(param_8,puVar3);
  return local_res18[0];
}

