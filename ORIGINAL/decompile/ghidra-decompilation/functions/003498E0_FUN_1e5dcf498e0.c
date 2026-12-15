/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf498e0
 * RVA: 0x3498E0
 * Ghidra symbol: FUN_1e5dcf498e0
 * Signature: undefined FUN_1e5dcf498e0(void)
 */

void FUN_1e5dcf498e0(void)

{
  undefined8 uVar1;
  char cVar2;
  undefined4 uVar3;
  longlong *plVar4;
  longlong lVar5;
  
  if (DAT_1e5dd3ea860 != (longlong *)0x0) {
    uVar3 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    plVar4 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar3);
    if (plVar4 != (longlong *)0x0) {
      cVar2 = (**(code **)(*plVar4 + 0x418))(plVar4);
      if (cVar2 != '\0') {
        (**(code **)(*DAT_1e5dd3ea868 + 0x18))(DAT_1e5dd3ea868,plVar4);
        (**(code **)(*DAT_1e5dd3ea860 + 8))(DAT_1e5dd3ea860,0);
        plVar4[0x588] = 0;
        *DAT_1e5dd3ea828 = 0xffffffff;
        lVar5 = DAT_1e5dd3ea8b8;
        *(undefined8 *)(DAT_1e5dd3ea8b8 + 0x10) = DAT_1e5dd43c638;
        *(undefined4 *)(lVar5 + 0x18) = DAT_1e5dd40aa98;
        uVar3 = DAT_1e5dd40aa9c;
        lVar5 = FUN_1e5dcc06cb0(plVar4,"m_nTickBase");
        if (lVar5 != 0) {
          *(undefined4 *)((longlong)plVar4 + lVar5) = uVar3;
        }
        uVar3 = DAT_1e5dd76bb58;
        uVar1 = DAT_1e5dd76bb50;
        lVar5 = FUN_1e5dcc06cb0(plVar4,"m_vecVelocity[0]");
        if (lVar5 != 0) {
          *(undefined8 *)(lVar5 + (longlong)plVar4) = uVar1;
          *(undefined4 *)(lVar5 + 8 + (longlong)plVar4) = uVar3;
        }
        uVar3 = DAT_1e5dd40aa94;
        lVar5 = FUN_1e5dcc06cb0(plVar4,"m_fFlags");
        if (lVar5 != 0) {
          *(undefined4 *)((longlong)plVar4 + lVar5) = uVar3;
        }
        FUN_1e5dd16b110(&DAT_1e5dd76bb60,0,0xa4);
      }
    }
  }
  return;
}

