/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0ed50
 * RVA: 0x10ED50
 * Ghidra symbol: FUN_1e5dcd0ed50
 * Signature: undefined FUN_1e5dcd0ed50(void)
 */

undefined8 *
FUN_1e5dcd0ed50(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  puVar6 = (undefined8 *)FUN_1e5dd09bee4(0x158);
  *puVar6 = 0;
  puVar6[1] = 0;
  *(undefined4 *)(puVar6 + 1) = 1;
  *(undefined4 *)((longlong)puVar6 + 0xc) = 1;
  *puVar6 = &PTR_FUN_1e5dd2677a8;
  plVar4 = puVar6 + 2;
  if (param_4[1] != 0) {
    LOCK();
    piVar1 = (int *)(param_4[1] + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  local_108 = *param_4;
  uStack_100 = param_4[1];
  local_e8 = *param_3;
  uStack_e0 = param_3[1];
  local_d8 = param_3[2];
  uStack_d0 = param_3[3];
  local_c8 = param_3[4];
  uStack_c0 = param_3[5];
  local_b8 = param_3[6];
  uStack_b0 = param_3[7];
  local_a8 = param_3[8];
  uStack_a0 = param_3[9];
  local_98 = param_3[10];
  uStack_90 = param_3[0xb];
  local_88 = param_3[0xc];
  uStack_80 = param_3[0xd];
  local_78 = param_3[0xe];
  uStack_70 = param_3[0xf];
  local_68 = param_3[0x10];
  uStack_60 = param_3[0x11];
  local_58 = *(undefined4 *)(param_3 + 0x12);
  uStack_54 = *(undefined4 *)((longlong)param_3 + 0x94);
  uStack_50 = *(undefined4 *)(param_3 + 0x13);
  uStack_4c = *(undefined4 *)((longlong)param_3 + 0x9c);
  local_48 = *(undefined4 *)(param_3 + 0x14);
  uStack_44 = *(undefined4 *)((longlong)param_3 + 0xa4);
  uStack_40 = *(undefined4 *)(param_3 + 0x15);
  uStack_3c = *(undefined4 *)((longlong)param_3 + 0xac);
  local_38 = param_3[0x16];
  FUN_1e5dcd15510(plVar4,param_2,&local_e8,&local_108);
  *param_1 = plVar4;
  param_1[1] = puVar6;
  if ((plVar4 != (longlong *)0x0) && ((puVar6[3] == 0 || (*(int *)(puVar6[3] + 8) == 0)))) {
    LOCK();
    *(int *)(puVar6 + 1) = *(int *)(puVar6 + 1) + 1;
    UNLOCK();
    plVar3 = (longlong *)param_1[1];
    plVar7 = (longlong *)0x0;
    plVar8 = (longlong *)0x0;
    if (plVar3 != (longlong *)0x0) {
      LOCK();
      *(int *)((longlong)plVar3 + 0xc) = *(int *)((longlong)plVar3 + 0xc) + 1;
      UNLOCK();
      plVar7 = plVar3;
      plVar8 = plVar4;
    }
    *plVar4 = (longlong)plVar8;
    plVar4 = (longlong *)puVar6[3];
    puVar6[3] = plVar7;
    if (plVar4 != (longlong *)0x0) {
      LOCK();
      piVar1 = (int *)((longlong)plVar4 + 0xc);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        (**(code **)(*plVar4 + 8))();
      }
    }
    if (plVar3 != (longlong *)0x0) {
      LOCK();
      plVar4 = plVar3 + 1;
      lVar5 = *plVar4;
      *(int *)plVar4 = (int)*plVar4 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plVar3)(plVar3);
        LOCK();
        piVar1 = (int *)((longlong)plVar3 + 0xc);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          (**(code **)(*plVar3 + 8))(plVar3);
        }
      }
    }
  }
  return param_1;
}

