/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f0590
 * RVA: 0x4F0590
 * Ghidra symbol: FUN_1e5dd0f0590
 * Signature: undefined FUN_1e5dd0f0590(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd0f0709) */

longlong *
FUN_1e5dd0f0590(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined4 uVar5;
  char cVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  longlong unaff_GS_OFFSET;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined **local_a8 [4];
  longlong local_88;
  longlong *plStack_80;
  undefined **local_78;
  longlong *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined **local_50;
  char *local_48;
  undefined8 uStack_40;
  
  plVar10 = (longlong *)0x0;
  local_70 = (longlong *)0x0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0xffffffff;
  local_54 = 0xffffffff;
  uStack_40 = 0;
  local_48 = "bad exception";
  local_78 = &PTR_FUN_1e5dd200640;
  local_50 = &PTR_LAB_1e5dd200650;
  local_a8[0] = (undefined **)&DAT_1e5dd2007f8;
  local_a8[2] = &PTR_FUN_1e5dd200588;
  local_b8 = 0;
  uStack_b0 = 0;
  local_res8 = param_1;
  FUN_1e5dd0bd930(&local_48,&local_b8,param_3,param_4,2);
  *(undefined ***)((longlong)local_a8 + (longlong)*(int *)((longlong)local_a8[0] + 4)) =
       &PTR_LAB_1e5dd2007e0;
  *(int *)((longlong)local_a8 + (longlong)*(int *)((longlong)local_a8[0] + 4) + -4) =
       *(int *)((longlong)local_a8[0] + 4) + -0x10;
  local_res10 = (longlong *)0x0;
  plVar7 = plVar10;
  if (local_70 != (longlong *)0x0) {
    plVar7 = (longlong *)(**(code **)(*local_70 + 0x28))(local_70,&local_res8);
    plVar7 = (longlong *)*plVar7;
    local_res10 = plVar7;
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x18))(plVar7);
    }
    if ((local_res8 != (longlong *)0x0) &&
       (cVar6 = (**(code **)(*local_res8 + 0x20))(), cVar6 != '\0')) {
      local_res8 = (longlong *)0x0;
    }
  }
  uVar5 = local_54;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x18))(plVar7);
    (**(code **)(*plVar7 + 0x20))(plVar7);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x10) < DAT_1e5dd3e6384) &&
     (FUN_1e5dd09be68(&DAT_1e5dd3e6384), DAT_1e5dd3e6384 == -1)) {
    plVar8 = (longlong *)FUN_1e5dd09bee4(0x58);
    local_res18 = plVar8;
    if (plVar8 != (longlong *)0x0) {
      plVar8[8] = (longlong)&DAT_1e5dd2007f8;
      plVar8[10] = (longlong)&PTR_FUN_1e5dd200588;
      *plVar8 = (longlong)&PTR_FUN_1e5dd200578;
      plVar8[1] = (longlong)plVar7;
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x18))();
      }
      plVar8[2] = (longlong)
                  "class boost::exception_ptr __cdecl boost::exception_detail::get_static_exception_object<struct boost::exception_detail::bad_exception_>(void)"
      ;
      plVar8[3] = (longlong)
                  "C:\\Users\\User\\vcpkg\\installed\\x64-windows-static\\include\\boost/exception/detail/exception_ptr.hpp"
      ;
      *(undefined4 *)(plVar8 + 4) = 0xb7;
      *(undefined4 *)((longlong)plVar8 + 0x24) = uVar5;
      plVar8[5] = (longlong)&PTR_FUN_1e5dd190d98;
      plVar8[6] = 0;
      plVar8[7] = 0;
      FUN_1e5dd0bd930(&local_b8);
      *plVar8 = (longlong)&PTR_FUN_1e5dd2007b8;
      plVar8[5] = (longlong)&PTR_FUN_1e5dd2007c8;
      *(undefined ***)((longlong)*(int *)(plVar8[8] + 4) + 0x40 + (longlong)plVar8) =
           &PTR_LAB_1e5dd2007e0;
      *(undefined4 *)((longlong)*(int *)(plVar8[8] + 4) + 0x3c + (longlong)plVar8) = 0;
      plVar10 = plVar8;
    }
    if (plVar10 == (longlong *)0x0) {
      local_88 = 0;
    }
    else {
      local_88 = (longlong)*(int *)(plVar10[8] + 4) + 0x40 + (longlong)plVar10;
    }
    plStack_80 = (longlong *)0x0;
    puVar9 = (undefined8 *)FUN_1e5dd0f0060(&local_res18,plVar10);
    plVar4 = local_res18;
    plVar8 = (longlong *)*puVar9;
    *puVar9 = plStack_80;
    plStack_80 = plVar8;
    if (local_res18 != (longlong *)0x0) {
      LOCK();
      plVar8 = local_res18 + 1;
      lVar3 = *plVar8;
      *(int *)plVar8 = (int)*plVar8 + -1;
      UNLOCK();
      if ((int)lVar3 == 1) {
        (**(code **)(*local_res18 + 8))(local_res18);
        LOCK();
        piVar1 = (int *)((longlong)plVar4 + 0xc);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
        }
      }
    }
    FUN_1e5dd0f1d90(&local_88,plVar10,plVar10);
    plVar10 = plStack_80;
    DAT_1e5dd3e6340 = local_88;
    DAT_1e5dd3e6348 = plStack_80;
    if (plStack_80 != (longlong *)0x0) {
      LOCK();
      *(int *)(plStack_80 + 1) = (int)plStack_80[1] + 1;
      UNLOCK();
      if (plStack_80 != (longlong *)0x0) {
        LOCK();
        plVar8 = plStack_80 + 1;
        lVar3 = *plVar8;
        *(int *)plVar8 = (int)*plVar8 + -1;
        UNLOCK();
        if ((int)lVar3 == 1) {
          (**(code **)(*plStack_80 + 8))(plStack_80);
          LOCK();
          piVar1 = (int *)((longlong)plVar10 + 0xc);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 == 1) {
            (**(code **)(*plVar10 + 0x10))(plVar10);
          }
        }
      }
    }
    atexit(FUN_1e5dd18ec40);
    _Init_thread_footer(&DAT_1e5dd3e6384);
  }
  *param_1 = DAT_1e5dd3e6340;
  plVar10 = DAT_1e5dd3e6348;
  param_1[1] = (longlong)DAT_1e5dd3e6348;
  if (plVar10 != (longlong *)0x0) {
    LOCK();
    plVar10 = plVar10 + 1;
    *(int *)plVar10 = (int)*plVar10 + 1;
    UNLOCK();
  }
  *(undefined ***)((longlong)local_a8 + (longlong)*(int *)((longlong)local_a8[0] + 4)) =
       &PTR_LAB_1e5dd2007e0;
  *(int *)((longlong)local_a8 + (longlong)*(int *)((longlong)local_a8[0] + 4) + -4) =
       *(int *)((longlong)local_a8[0] + 4) + -0x10;
  FUN_1e5dd0bd9b0(&local_b8);
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x20))();
  }
  local_a8[2] = &PTR_FUN_1e5dd200588;
  local_78 = &PTR_FUN_1e5dd200640;
  local_50 = &PTR_FUN_1e5dd190d98;
  FUN_1e5dd0bd9b0(&local_48);
  local_78 = &PTR_FUN_1e5dd200578;
  if (local_70 != (longlong *)0x0) {
    (**(code **)(*local_70 + 0x20))();
  }
  return param_1;
}

