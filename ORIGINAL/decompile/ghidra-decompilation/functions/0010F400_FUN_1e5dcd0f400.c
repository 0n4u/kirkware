/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0f400
 * RVA: 0x10F400
 * Ghidra symbol: FUN_1e5dcd0f400
 * Signature: undefined FUN_1e5dcd0f400(void)
 */

void FUN_1e5dcd0f400(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char cVar11;
  byte bVar12;
  longlong *plVar13;
  longlong *plVar14;
  ushort uVar15;
  longlong *plVar16;
  undefined8 local_res8;
  longlong *local_38;
  longlong *local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  uVar3 = *param_1;
  uVar15 = *(ushort *)param_1[1] >> 8;
  cVar11 = FUN_1e5dcd05420(7);
  bVar12 = cVar11 * '\x02' | 1;
  local_res8._0_2_ = CONCAT11(bVar12 & (byte)uVar15,(byte)(uVar15 >> 8) & bVar12);
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  FUN_1e5dcc0ca90(&local_28,&local_res8,2);
  plVar13 = (longlong *)FUN_1e5dd09bee4(0x48);
  *plVar13 = 0;
  plVar13[1] = 0;
  *(undefined4 *)(plVar13 + 1) = 1;
  *(undefined4 *)((longlong)plVar13 + 0xc) = 1;
  *plVar13 = (longlong)&PTR_FUN_1e5dd266cd8;
  local_38 = plVar13 + 2;
  uVar5 = (undefined4)local_28;
  uVar6 = local_28._4_4_;
  uVar7 = (undefined4)local_18;
  uVar8 = local_18._4_4_;
  uVar9 = (undefined4)uStack_10;
  uVar10 = uStack_10._4_4_;
  local_18 = 0;
  uStack_10 = 0xf;
  local_28 = local_28 & 0xffffffffffffff00;
  *local_38 = 0;
  plVar13[3] = 0;
  *(undefined2 *)(plVar13 + 4) = 0x800;
  *(undefined4 *)(plVar13 + 5) = uVar5;
  *(undefined4 *)((longlong)plVar13 + 0x2c) = uVar6;
  *(undefined4 *)(plVar13 + 6) = (undefined4)uStack_20;
  *(undefined4 *)((longlong)plVar13 + 0x34) = uStack_20._4_4_;
  *(undefined4 *)(plVar13 + 7) = uVar7;
  *(undefined4 *)((longlong)plVar13 + 0x3c) = uVar8;
  *(undefined4 *)(plVar13 + 8) = uVar9;
  *(undefined4 *)((longlong)plVar13 + 0x44) = uVar10;
  local_res8 = plVar13;
  local_30 = plVar13;
  if ((local_38 != (longlong *)0x0) && ((plVar13[3] == 0 || (*(int *)(plVar13[3] + 8) == 0)))) {
    LOCK();
    *(int *)(plVar13 + 1) = (int)plVar13[1] + 1;
    UNLOCK();
    plVar14 = (longlong *)0x0;
    plVar16 = (longlong *)0x0;
    if (plVar13 != (longlong *)0x0) {
      LOCK();
      *(int *)((longlong)plVar13 + 0xc) = *(int *)((longlong)plVar13 + 0xc) + 1;
      UNLOCK();
      plVar14 = plVar13;
      plVar16 = local_38;
    }
    *local_38 = (longlong)plVar16;
    plVar16 = (longlong *)plVar13[3];
    plVar13[3] = (longlong)plVar14;
    if (plVar16 != (longlong *)0x0) {
      LOCK();
      piVar1 = (int *)((longlong)plVar16 + 0xc);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        (**(code **)(*plVar16 + 8))();
      }
    }
    if (plVar13 != (longlong *)0x0) {
      LOCK();
      plVar14 = plVar13 + 1;
      lVar4 = *plVar14;
      *(int *)plVar14 = (int)*plVar14 + -1;
      UNLOCK();
      if ((int)lVar4 == 1) {
        (**(code **)*plVar13)(plVar13);
        LOCK();
        piVar1 = (int *)((longlong)plVar13 + 0xc);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          (**(code **)(*plVar13 + 8))(plVar13);
        }
      }
    }
  }
  FUN_1e5dcd11be0(uVar3,&local_38);
  return;
}

