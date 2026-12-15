/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66210
 * RVA: 0x66210
 * Ghidra symbol: FUN_1e5dcc66210
 * Signature: undefined FUN_1e5dcc66210(void)
 */

ulonglong FUN_1e5dcc66210(longlong *param_1,uint param_2)

{
  longlong *plVar1;
  int *piVar2;
  undefined1 *puVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined1 local_28 [32];
  
  (**(code **)(*(longlong *)param_1[0x10] + 0x48))
            ((longlong *)param_1[0x10],*(undefined8 *)param_1[4]);
  (**(code **)(*(longlong *)param_1[0x10] + 0x50))
            ((longlong *)param_1[0x10],*(int *)param_1[8] - *(int *)param_1[4]);
  iVar5 = (**(code **)(*(longlong *)param_1[0x10] + 0x30))();
  do {
    if (iVar5 < 1) {
      lVar7 = param_1[0xe];
      lVar6 = param_1[0x11];
      *(longlong *)param_1[4] = lVar7;
      *(longlong *)param_1[8] = lVar7;
      *(int *)param_1[0xb] = (int)lVar6;
      if (param_2 == 0xffffffff) {
LAB_1e5dcc663ab:
        uVar8 = 0xffffffff;
      }
      else if ((*(longlong *)param_1[8] == 0) || (piVar2 = (int *)param_1[0xb], *piVar2 < 1)) {
        uVar8 = (**(code **)(*param_1 + 0x18))(param_1,(ulonglong)param_2 & 0xff);
      }
      else {
        *piVar2 = *piVar2 + -1;
        puVar3 = *(undefined1 **)param_1[8];
        *(undefined1 **)param_1[8] = puVar3 + 1;
        *puVar3 = (char)param_2;
        uVar8 = (ulonglong)param_2 & 0xff;
      }
      return uVar8;
    }
    iVar5 = (int)param_1[0x12];
    if (((iVar5 != 0) && (iVar5 != 1)) && (iVar5 != 2)) {
      FUN_1e5dcc17240(local_28,"Unrecognized compression type.");
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_28,&DAT_1e5dd2f1b08);
    }
    (**(code **)(*(longlong *)param_1[0x10] + 0x58))((longlong *)param_1[0x10],param_1[0xf]);
    (**(code **)(*(longlong *)param_1[0x10] + 0x60))((longlong *)param_1[0x10],(int)param_1[0x11]);
    (**(code **)(*(longlong *)param_1[0x10] + 0x10))((longlong *)param_1[0x10],0);
    plVar1 = (longlong *)param_1[0xd];
    lVar7 = param_1[0xf];
    lVar6 = (**(code **)(*(longlong *)param_1[0x10] + 0x38))();
    lVar7 = (**(code **)(*plVar1 + 0x48))(plVar1,lVar7,lVar6 - lVar7);
    lVar6 = (**(code **)(*(longlong *)param_1[0x10] + 0x38))();
    if (lVar7 != lVar6 - param_1[0xf]) {
LAB_1e5dcc66395:
      *(undefined8 *)param_1[4] = 0;
      *(undefined8 *)param_1[8] = 0;
      *(undefined4 *)param_1[0xb] = 0;
      goto LAB_1e5dcc663ab;
    }
    while ((cVar4 = (**(code **)(*(longlong *)param_1[0x10] + 0x20))(), cVar4 == '\0' &&
           (lVar7 != 0))) {
      (**(code **)(*(longlong *)param_1[0x10] + 0x58))((longlong *)param_1[0x10],param_1[0xf]);
      (**(code **)(*(longlong *)param_1[0x10] + 0x60))((longlong *)param_1[0x10],(int)param_1[0x11])
      ;
      (**(code **)(*(longlong *)param_1[0x10] + 0x10))((longlong *)param_1[0x10],0);
      plVar1 = (longlong *)param_1[0xd];
      lVar7 = param_1[0xf];
      lVar6 = (**(code **)(*(longlong *)param_1[0x10] + 0x38))();
      lVar7 = (**(code **)(*plVar1 + 0x48))(plVar1,lVar7,lVar6 - lVar7);
      lVar6 = (**(code **)(*(longlong *)param_1[0x10] + 0x38))();
      if (lVar7 != lVar6 - param_1[0xf]) goto LAB_1e5dcc66395;
    }
    iVar5 = (**(code **)(*(longlong *)param_1[0x10] + 0x30))();
  } while( true );
}

