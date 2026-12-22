/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00c170
 * RVA: 0x40C170
 * Ghidra symbol: FUN_1e5dd00c170
 * Signature: undefined FUN_1e5dd00c170(void)
 */

undefined8 FUN_1e5dd00c170(longlong param_1,undefined8 param_2,longlong *param_3)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  longlong *plVar5;
  ulonglong uVar6;
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar7;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 local_28 [16];
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  uVar6 = 0;
  if (*(longlong *)(puVar1 + 0x26) != 0) {
    plVar5 = (longlong *)(puVar1 + 0xc);
    do {
      if (param_3 != plVar5 + -1) {
        if (*plVar5 != 0) {
          FUN_1e5dd0020a0(*plVar5,param_2);
          FUN_1e5dd0021f0(plVar5,param_2);
          *plVar5 = 0;
        }
        *(undefined4 *)(plVar5 + 1) = 0;
        *(undefined4 *)(plVar5 + 4) = 0xffffffff;
      }
      uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
      uVar6 = uVar6 + 1;
      plVar5 = plVar5 + 7;
    } while (uVar6 < *(ulonglong *)(puVar1 + 0x26));
  }
  plVar5 = (longlong *)param_3[1];
  if ((plVar5 != (longlong *)0x0) && ((int)param_3[5] < 0)) {
    uVar7 = 0;
    (**(code **)(*plVar5 + 0x70))(plVar5,param_2,2,param_3 + 5,0);
  }
  lVar2 = param_3[5];
  local_48 = (undefined4)param_3[3];
  uStack_44 = *(undefined4 *)((longlong)param_3 + 0x1c);
  uStack_40 = (undefined4)param_3[4];
  uStack_3c = *(undefined4 *)((longlong)param_3 + 0x24);
  if ((int)lVar2 < 0) {
    local_38 = local_48;
    uStack_34 = uStack_44;
    uStack_30 = uStack_40;
    uStack_2c = uStack_3c;
    puVar4 = (undefined4 *)FUN_1e5dd010ae0(local_28);
    local_48 = *puVar4;
    uStack_44 = puVar4[1];
    uStack_40 = puVar4[2];
    uStack_3c = puVar4[3];
    uVar3 = FUN_1e5dd010b70(&local_48,&local_38);
    FUN_1e5dcfe91e0(param_2,param_1,"deferred handshake %s: %dms",*param_3,CONCAT44(uVar7,uVar3));
  }
  else {
    puVar4 = (undefined4 *)FUN_1e5dd010ae0(local_28);
    local_38 = *puVar4;
    uStack_34 = puVar4[1];
    uStack_30 = puVar4[2];
    uStack_2c = puVar4[3];
    uVar3 = FUN_1e5dd010b70(&local_38,&local_48);
    FUN_1e5dcfe91e0(param_2,param_1,"connect+handshake %s: %dms, 1st data: %dms",*param_3,
                    CONCAT44(uVar7,uVar3),(int)lVar2);
  }
  *(longlong *)(param_1 + 8) = param_3[1];
  param_3[1] = 0;
  *puVar1 = 2;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return 0;
}

