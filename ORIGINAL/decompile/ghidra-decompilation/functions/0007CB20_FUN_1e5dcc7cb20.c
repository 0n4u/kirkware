/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7cb20
 * RVA: 0x7CB20
 * Ghidra symbol: FUN_1e5dcc7cb20
 * Signature: undefined FUN_1e5dcc7cb20(void)
 */

ulonglong FUN_1e5dcc7cb20(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined2 *puVar9;
  undefined1 local_res10;
  undefined7 uStackX_11;
  
  if (param_2[2] != 0) {
    iVar3 = 0;
    if (7 < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    uVar2 = __std_fs_open_handle(&local_res10,param_2,0x80,0x2000000);
    uVar8 = (ulonglong)uVar2;
    if (uVar2 != 0) {
LAB_1e5dcc7cd77:
      FUN_1e5dd0a0cf0(CONCAT71(uStackX_11,local_res10));
      return uVar8;
    }
    uVar8 = param_1[2];
    uVar1 = local_res10;
    if (uVar8 < 0x104) {
      uVar4 = 0x104 - uVar8;
      if (param_1[3] - uVar8 < uVar4) {
        FUN_1e5dcc88990(param_1,uVar4,local_res10,uVar4,0);
        uVar1 = local_res10;
      }
      else {
        param_1[2] = 0x104;
        puVar5 = param_1;
        if (7 < (ulonglong)param_1[3]) {
          puVar5 = (undefined8 *)*param_1;
        }
        puVar9 = (undefined2 *)((longlong)puVar5 + uVar8 * 2);
        if (uVar4 != 0) {
          for (; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
        }
        *(undefined2 *)(puVar5 + 0x41) = 0;
      }
    }
    else {
      param_1[2] = 0x104;
      puVar5 = param_1;
      if (7 < (ulonglong)param_1[3]) {
        puVar5 = (undefined8 *)*param_1;
      }
      *(undefined2 *)(puVar5 + 0x41) = 0;
    }
    do {
      while( true ) {
        uVar2 = *(uint *)(param_1 + 2);
        puVar5 = param_1;
        if (7 < (ulonglong)param_1[3]) {
          puVar5 = (undefined8 *)*param_1;
        }
        uVar4 = FUN_1e5dd0a10c4(CONCAT71(uStackX_11,local_res10),puVar5,uVar2,iVar3);
        uVar8 = uVar4 >> 0x20;
        if ((uint)uVar4 != 0) break;
        if (((int)(uVar4 >> 0x20) != 3) || (iVar3 != 0)) {
          param_1[2] = 0;
          if (7 < (ulonglong)param_1[3]) {
            param_1 = (undefined8 *)*param_1;
          }
          *(undefined2 *)param_1 = 0;
          goto LAB_1e5dcc7cd77;
        }
        iVar3 = 2;
      }
      uVar8 = param_1[2];
      uVar6 = uVar4 & 0xffffffff;
      if (uVar8 < uVar6) {
        uVar7 = uVar6 - uVar8;
        if (param_1[3] - uVar8 < uVar7) {
          FUN_1e5dcc88990(param_1,uVar7,uVar1,uVar7,0);
        }
        else {
          param_1[2] = uVar6;
          puVar5 = param_1;
          if (7 < (ulonglong)param_1[3]) {
            puVar5 = (undefined8 *)*param_1;
          }
          puVar9 = (undefined2 *)((longlong)puVar5 + uVar8 * 2);
          uVar6 = uVar7;
          if (uVar7 != 0) {
            for (; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar9 = 0;
              puVar9 = puVar9 + 1;
            }
          }
          *(undefined2 *)((longlong)puVar5 + (uVar8 + uVar7) * 2) = 0;
        }
      }
      else {
        param_1[2] = uVar6;
        puVar5 = param_1;
        if (7 < (ulonglong)param_1[3]) {
          puVar5 = (undefined8 *)*param_1;
        }
        *(undefined2 *)((longlong)puVar5 + uVar6 * 2) = 0;
      }
    } while (uVar2 <= (uint)uVar4);
    FUN_1e5dd0a0cf0(CONCAT71(uStackX_11,local_res10));
    if (iVar3 == 0) {
      puVar5 = param_1;
      if (7 < (ulonglong)param_1[3]) {
        puVar5 = (undefined8 *)*param_1;
      }
      if (5 < (ulonglong)param_1[2]) {
        iVar3 = FUN_1e5dcc79f90(puVar5,L"\\\\?\\",4);
        if ((iVar3 == 0) && ((*(uint *)(puVar5 + 1) & 0xffffffdf) - 0x3a0041 < 0x1a)) {
          uVar8 = param_1[2];
          uVar4 = 4;
          if (uVar8 < 4) {
            uVar4 = uVar8;
          }
          puVar5 = param_1;
          if (7 < (ulonglong)param_1[3]) {
            puVar5 = (undefined8 *)*param_1;
          }
          FUN_1e5dd16b4d0(puVar5,(longlong)puVar5 + uVar4 * 2,(uVar8 - uVar4) * 2 + 2);
          param_1[2] = uVar8 - uVar4;
          return 0;
        }
      }
      puVar5 = param_1;
      if (7 < (ulonglong)param_1[3]) {
        puVar5 = (undefined8 *)*param_1;
      }
      if ((7 < (ulonglong)param_1[2]) &&
         (iVar3 = FUN_1e5dcc79f90(puVar5,L"\\\\?\\UNC\\",8), iVar3 == 0)) {
        uVar8 = param_1[2];
        if (uVar8 < 2) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc20e30();
        }
        uVar4 = 6;
        if (uVar8 - 2 < 6) {
          uVar4 = uVar8 - 2;
        }
        puVar5 = param_1;
        if (7 < (ulonglong)param_1[3]) {
          puVar5 = (undefined8 *)*param_1;
        }
        FUN_1e5dd16b4d0((longlong)puVar5 + 4,(longlong)puVar5 + 4 + uVar4 * 2,
                        (uVar8 - uVar4) * 2 + -2);
        param_1[2] = uVar8 - uVar4;
      }
    }
    else {
      FUN_1e5dcc87860(param_1);
    }
  }
  return 0;
}

