/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd79130
 * RVA: 0x179130
 * Ghidra symbol: FUN_1e5dcd79130
 * Signature: undefined FUN_1e5dcd79130(void)
 */

undefined8 FUN_1e5dcd79130(undefined8 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  ulonglong local_70;
  longlong local_68;
  longlong local_60;
  undefined8 local_50;
  undefined2 local_48;
  undefined1 local_46;
  undefined1 local_45;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 local_38;
  
  puVar7 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar7 = (undefined8 *)*param_1;
  }
  uVar6 = 0;
  uVar8 = 0xcbf29ce484222325;
  if (param_1[2] != 0) {
    do {
      uVar8 = (uVar8 ^ *(byte *)(uVar6 + (longlong)puVar7)) * 0x100000001b3;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (ulonglong)param_1[2]);
  }
  lVar4 = FUN_1e5dcc10f60(&DAT_1e5dd7698b0,&local_88,param_1,uVar8);
  lVar9 = DAT_1e5dd7698b8;
  if (*(longlong *)(lVar4 + 8) != 0) {
    lVar9 = *(longlong *)(lVar4 + 8);
  }
  if (lVar9 == DAT_1e5dd7698b8) {
    FUN_1e5dcc57020(&local_68);
    for (lVar9 = local_68; lVar9 != local_60; lVar9 = lVar9 + 0x28) {
      uVar5 = *(undefined8 *)(lVar9 + 0x20);
      local_78 = 0xb;
      local_70 = 0xf;
      local_88 = 0x656365522e74656e;
      uStack_80 = 0x657669;
      cVar1 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar5,&local_88);
      if (cVar1 != '\0') {
        local_88 = 0;
        uStack_80 = 0;
        local_78 = 0;
        local_70 = 0;
        uVar6 = param_1[2];
        puVar7 = param_1;
        if (0xf < (ulonglong)param_1[3]) {
          puVar7 = (undefined8 *)*param_1;
        }
        if (0x7fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (uVar6 < 0x10) {
          local_70 = 0xf;
          local_88 = *puVar7;
          uStack_80 = puVar7[1];
          local_78 = uVar6;
        }
        else {
          uVar8 = uVar6 | 0xf;
          if (uVar8 < 0x8000000000000000) {
            if (uVar8 < 0x16) {
              uVar8 = 0x16;
            }
          }
          else {
            uVar8 = 0x7fffffffffffffff;
          }
          local_88 = FUN_1e5dcc108e0(uVar8 + 1);
          local_78 = uVar6;
          local_70 = uVar8;
          FUN_1e5dd16b4d0(local_88,puVar7,uVar6 + 1);
        }
        FUN_1e5dcc55850(uVar5,&local_88);
        local_44 = 0;
        local_40 = 0xb;
        local_38 = 0xf;
        local_50 = 0x656365522e74656e;
        local_48 = 0x7669;
        local_46 = 0x65;
        local_45 = 0;
        uVar2 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar5,&local_50,1,1);
        cVar1 = FUN_1e5dcc55c00(uVar5,0xffffffff);
        if ((cVar1 != '\0') && (iVar3 = (*DAT_1e5dd3ea160)(uVar5,0xffffffff), iVar3 != 0)) {
          FUN_1e5dcc55e80(uVar5,uVar2);
          uVar5 = 1;
          goto LAB_1e5dcd79395;
        }
        FUN_1e5dcc55e80(uVar5,uVar2);
      }
    }
    uVar5 = 0;
LAB_1e5dcd79395:
    FUN_1e5dcc0eac0(&local_68);
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}

