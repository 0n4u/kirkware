/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2b510
 * RVA: 0x2B510
 * Ghidra symbol: FUN_1e5dcc2b510
 * Signature: undefined FUN_1e5dcc2b510(void)
 */

undefined8 FUN_1e5dcc2b510(longlong *param_1,int param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (param_1 != (longlong *)0x0) {
    uStack_90 = 0;
    local_88 = 6;
    local_80 = 0xf;
    local_98 = 0x797469746e45;
    uStack_70 = 0;
    local_68 = 6;
    local_60 = 0xf;
    local_78 = 0x4c41424f4c47;
    lVar5 = FUN_1e5dcc93c00(&local_78,&local_98);
    local_28 = 8;
    local_20 = 0xf;
    local_38 = 0x656c626154746547;
    uStack_30 = 0;
    uStack_50 = 0;
    local_48 = 6;
    local_40 = 0xf;
    local_58 = 0x797469746e45;
    lVar6 = FUN_1e5dcc93d30(&local_58,&local_38);
    if ((lVar6 != 0) && (lVar5 != 0)) {
      (**(code **)(*param_1 + 0x100))(param_1,lVar5);
      (**(code **)(*param_1 + 0xf0))(param_1,(double)param_2);
      iVar3 = (**(code **)(*param_1 + 0x58))(param_1,1,1,0);
      puVar8 = (undefined8 *)*param_1;
      if (iVar3 == 0) {
        lVar5 = -1;
        cVar2 = (*(code *)puVar8[0x27])(param_1,0xffffffff,0);
        puVar8 = (undefined8 *)*param_1;
        if (cVar2 == '\0') {
          (*(code *)puVar8[0x20])(param_1,lVar6);
          (**(code **)(*param_1 + 8))(param_1,0xfffffffe);
          iVar3 = (**(code **)(*param_1 + 0x58))(param_1,1,1,0);
          puVar8 = (undefined8 *)*param_1;
          if (iVar3 == 0) {
            cVar2 = (*(code *)puVar8[0x27])(param_1,0xffffffff,5);
            puVar8 = (undefined8 *)*param_1;
            if (cVar2 != '\0') {
              (*(code *)puVar8[0x1d])(param_1,"DarkRPVars",0);
              (**(code **)(*param_1 + 0xa8))(param_1,0xfffffffe);
              cVar2 = (**(code **)(*param_1 + 0x138))(param_1,0xffffffff,5);
              puVar8 = (undefined8 *)*param_1;
              if (cVar2 != '\0') {
                (*(code *)puVar8[0x1d])(param_1,"rpname",0);
                (**(code **)(*param_1 + 0xa8))(param_1,0xfffffffe);
                cVar2 = (**(code **)(*param_1 + 0x138))(param_1,0xffffffff,4);
                if (cVar2 == '\0') {
                  uVar1 = param_3[3];
                  if (uVar1 < 7) {
                    uVar9 = 0x7fffffffffffffff;
                    if (uVar1 <= 0x7fffffffffffffff - (uVar1 >> 1)) {
                      uVar1 = uVar1 + (uVar1 >> 1);
                      uVar9 = 0xf;
                      if (0xf < uVar1) {
                        uVar9 = uVar1;
                      }
                    }
                    puVar7 = (undefined4 *)FUN_1e5dcc108e0(uVar9 + 1);
                    param_3[2] = 7;
                    param_3[3] = uVar9;
                    *puVar7 = 0x6e6b6e75;
                    *(undefined2 *)(puVar7 + 1) = 0x776f;
                    *(undefined1 *)((longlong)puVar7 + 6) = 0x6e;
                    *(undefined1 *)((longlong)puVar7 + 7) = 0;
                    *param_3 = puVar7;
                  }
                  else {
                    puVar8 = param_3;
                    if (0xf < uVar1) {
                      puVar8 = (undefined8 *)*param_3;
                    }
                    param_3[2] = 7;
                    FUN_1e5dd16b4d0(puVar8,"unknown",7);
                    *(undefined1 *)((longlong)puVar8 + 7) = 0;
                  }
                  puVar8 = (undefined8 *)*param_1;
                  uVar4 = (*(code *)*puVar8)(param_1);
                  (*(code *)puVar8[2])(param_1,uVar4);
                  return 0;
                }
                lVar6 = (**(code **)(*param_1 + 0xb8))(param_1,0xffffffff,0);
                do {
                  lVar5 = lVar5 + 1;
                } while (*(char *)(lVar6 + lVar5) != '\0');
                FUN_1e5dcc2a700(param_3,lVar6,lVar5);
                puVar8 = (undefined8 *)*param_1;
                uVar4 = (*(code *)*puVar8)(param_1);
                (*(code *)puVar8[2])(param_1,uVar4);
                return 1;
              }
            }
          }
        }
      }
      uVar4 = (*(code *)*puVar8)();
      (*(code *)puVar8[2])(param_1,uVar4);
    }
  }
  return 0;
}

