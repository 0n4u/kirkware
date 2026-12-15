/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce1970
 * RVA: 0xE1970
 * Ghidra symbol: FUN_1e5dcce1970
 * Signature: undefined FUN_1e5dcce1970(void)
 */

undefined8 *
FUN_1e5dcce1970(undefined8 *param_1,undefined8 *param_2,longlong param_3,undefined8 param_4,
               longlong *param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  DWORD DVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  HANDLE pvVar9;
  undefined4 uVar10;
  longlong *local_res10;
  longlong local_res18;
  DWORD local_c8 [2];
  undefined8 uStack_c0;
  undefined1 local_b8 [24];
  undefined8 *local_a0;
  longlong local_98;
  undefined1 local_80 [72];
  
  local_res18 = param_3;
  plVar4 = (longlong *)FUN_1e5dcc49110(local_80,param_5);
  FUN_1e5dcd04700(local_b8,param_3);
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_1e5dd267158;
  param_1[3] = *param_2;
  param_1[4] = param_2[3];
  param_1[5] = param_2[4];
  param_1[6] = 0;
  param_1[7] = param_2[5];
  lVar1 = param_2[6];
  plVar5 = (longlong *)FUN_1e5dccd6c60(&local_res10);
  param_1[8] = *plVar5 + lVar1;
  FUN_1e5dcd04700(param_1 + 9,local_b8);
  param_1[0x10] = param_4;
  FUN_1e5dcc49110(param_1 + 0x11,plVar4);
  if (local_98 != 0) {
    (*(code *)*local_a0)(local_b8);
  }
  plVar5 = (longlong *)plVar4[7];
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x20))(plVar5,plVar5 != plVar4);
    plVar4[7] = 0;
  }
  *param_1 = &PTR_FUN_1e5dd267698;
  uVar2 = param_1[7];
  uVar6 = thunk_FUN_1e5dd09bee4(uVar2);
  uVar10 = FUN_1e5dd16b110(uVar6,0,uVar2);
  param_1[0x19] = uVar6;
  plVar4 = param_1 + 0x1a;
  lVar1 = param_1[0x10];
  local_res10 = plVar4;
  puVar7 = (undefined8 *)FUN_1e5dcd10f40(uVar10,lVar1 + 0x68);
  lVar8 = FUN_1e5dcd11310(*puVar7);
  *plVar4 = lVar8;
  plVar5 = param_1 + 0x1b;
  *plVar5 = -1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  if (*(longlong *)(lVar1 + 0x88) == 0) {
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    param_1[0x24] = 0;
  }
  else {
    lVar8 = *(longlong *)(lVar1 + 0x80);
    param_1[0x22] = lVar8;
    param_1[0x24] = *(undefined8 *)(lVar1 + 0x90);
    (**(code **)(lVar8 + 8))(param_1 + 0x1f,lVar1 + 0x68);
  }
  param_1[0x25] = *(undefined8 *)(lVar1 + 0x98);
  lVar1 = *plVar4;
  *plVar5 = -1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x38));
  param_1[0x1d] = *(undefined8 *)(lVar1 + 0x60);
  param_1[0x1e] = 0;
  if (*(longlong *)(lVar1 + 0x60) != 0) {
    *(longlong **)(*(longlong *)(lVar1 + 0x60) + 0x18) = plVar5;
  }
  *(longlong **)(lVar1 + 0x60) = plVar5;
  LeaveCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x38));
  if (*plVar5 == -1) {
    pvVar9 = CreateIoCompletionPort
                       ((HANDLE)param_1[3],*(HANDLE *)(*(longlong *)(*plVar4 + 0x28) + 0x28),0,0);
    if (pvVar9 == (HANDLE)0x0) {
      DVar3 = GetLastError();
      uStack_c0 = FUN_1e5dccd6340();
      local_c8[0] = DVar3;
      if (DVar3 != 0) goto LAB_1e5dcce1c38;
    }
    *plVar5 = param_1[3];
    *param_2 = 0xffffffffffffffff;
    if (*(longlong *)(param_3 + 0x20) != 0) {
      (*(code *)**(undefined8 **)(param_3 + 0x18))(param_3);
    }
    plVar4 = (longlong *)param_5[7];
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x20))(plVar4,plVar4 != param_5);
      param_5[7] = 0;
    }
    return param_1;
  }
  uStack_c0 = FUN_1e5dccd6560();
  local_c8[0] = 1;
LAB_1e5dcce1c38:
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd6310(local_c8,"assign");
}

