/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf496c0
 * RVA: 0x3496C0
 * Ghidra symbol: FUN_1e5dcf496c0
 * Signature: undefined FUN_1e5dcf496c0(void)
 */

void FUN_1e5dcf496c0(undefined8 param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  double dVar9;
  
  if ((DAT_1e5dd3ea860 != (longlong *)0x0) && (param_2 != (undefined4 *)0x0)) {
    uVar4 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    plVar6 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar4);
    if ((plVar6 != (longlong *)0x0) &&
       (cVar3 = (**(code **)(*plVar6 + 0x418))(plVar6), cVar3 != '\0')) {
      DAT_1e5dd3ea667 = 1;
      uVar1 = *(undefined1 *)((longlong)DAT_1e5dd3ea7d8 + 0xc);
      uVar2 = *(undefined1 *)((longlong)DAT_1e5dd3ea7d8 + 0xd);
      *(undefined2 *)((longlong)DAT_1e5dd3ea7d8 + 0xc) = 1;
      plVar6[0x588] = (longlong)param_2;
      DAT_1e5dd43c638 = *(undefined8 *)(DAT_1e5dd3ea8b8 + 0x10);
      DAT_1e5dd40aa98 = *(undefined4 *)(DAT_1e5dd3ea8b8 + 0x18);
      DAT_1e5dd40aa9c = FUN_1e5dcc13080(plVar6);
      lVar7 = FUN_1e5dcc06cb0(plVar6,"m_vecVelocity[0]");
      if (lVar7 == 0) {
        DAT_1e5dd76bb58 = 0;
        DAT_1e5dd76bb50 = 0;
      }
      else {
        DAT_1e5dd76bb50 = *(undefined8 *)(lVar7 + (longlong)plVar6);
        DAT_1e5dd76bb58 = *(undefined4 *)(lVar7 + 8 + (longlong)plVar6);
      }
      DAT_1e5dd40aa94 = FUN_1e5dcc07430(plVar6);
      *(double *)(DAT_1e5dd3ea8b8 + 0x10) =
           (double)DAT_1e5dd40aa9c * *(double *)(DAT_1e5dd3ea8b8 + 0x28);
      uVar8 = FUN_1e5dcc07430(plVar6);
      if ((uVar8 & 0x40) == 0) {
        dVar9 = *(double *)(DAT_1e5dd3ea8b8 + 0x28);
      }
      else {
        dVar9 = 0.0;
      }
      *(float *)(DAT_1e5dd3ea8b8 + 0x18) = (float)dVar9;
      uVar5 = FUN_1e5dcc932c0(*param_2);
      *DAT_1e5dd3ea828 = uVar5 & 0x7fffffff;
      (**(code **)(*DAT_1e5dd3ea868 + 0x10))(DAT_1e5dd3ea868,plVar6);
      (**(code **)(*DAT_1e5dd3ea860 + 8))(DAT_1e5dd3ea860,plVar6);
      (**(code **)(*DAT_1e5dd3ea7d8 + 0x90))
                (DAT_1e5dd3ea7d8,plVar6,param_2,DAT_1e5dd3ea860,&DAT_1e5dd76bb60);
      (**(code **)(*DAT_1e5dd3ea868 + 8))(DAT_1e5dd3ea868,plVar6,&DAT_1e5dd76bb60);
      (**(code **)(*DAT_1e5dd3ea7d8 + 0x98))(DAT_1e5dd3ea7d8,plVar6,param_2,&DAT_1e5dd76bb60);
      plVar6 = DAT_1e5dd3ea7d8;
      *(undefined1 *)((longlong)DAT_1e5dd3ea7d8 + 0xc) = uVar1;
      *(undefined1 *)((longlong)plVar6 + 0xd) = uVar2;
      DAT_1e5dd3ea667 = 0;
    }
  }
  return;
}

