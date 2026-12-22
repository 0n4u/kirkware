/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd107240
 * RVA: 0x507240
 * Ghidra symbol: FUN_1e5dd107240
 * Signature: undefined FUN_1e5dd107240(void)
 */

ulonglong FUN_1e5dd107240(undefined8 *param_1,longlong param_2,undefined8 *param_3,int param_4,
                         undefined8 *param_5,longlong *param_6)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 *local_50;
  undefined4 local_48;
  
  local_50 = &local_68;
  local_48 = 0x10001;
  local_68 = 0;
  iVar2 = FUN_1e5dd1053e0(param_5,&local_50);
  if ((iVar2 < 1) || ((*(byte *)*param_5 & 1) == 0)) {
    return 0xfffffffc;
  }
  local_50 = &local_68;
  local_68 = 0;
  local_48 = 0x10001;
  iVar2 = FUN_1e5dd1053e0(param_3,&local_50);
  if (iVar2 < 0) {
    return 0xfffffffc;
  }
  uVar4 = FUN_1e5dd128ef0(*param_3,*(undefined2 *)((longlong)param_3 + 10));
  if (0x2000 < uVar4) {
    return 0xfffffffc;
  }
  uVar4 = FUN_1e5dd128ef0(*param_5,*(undefined2 *)((longlong)param_5 + 10));
  if (0x2000 < uVar4) {
    return 0xfffffffc;
  }
  if (*(short *)((longlong)param_3 + 10) == 0) {
    uVar4 = FUN_1e5dd10a240(param_1,1);
    return uVar4;
  }
  lVar5 = FUN_1e5dd129490(*(undefined2 *)((longlong)param_5 + 10),*(short *)((longlong)param_3 + 10)
                         );
  lVar6 = _calloc_base(lVar5,8);
  if (lVar6 == 0) {
    return 0xfffffff0;
  }
  local_60 = 0;
  uStack_58 = 1;
  if ((param_6 == (longlong *)0x0) || (*param_6 == 0)) {
    uVar3 = FUN_1e5dd1295f0(&local_60,param_5);
    uVar4 = (ulonglong)uVar3;
    if (uVar3 != 0) goto LAB_1e5dd107514;
    if (param_6 != (longlong *)0x0) {
      *(undefined4 *)param_6 = (undefined4)local_60;
      *(undefined4 *)((longlong)param_6 + 4) = local_60._4_4_;
      *(undefined4 *)(param_6 + 1) = uStack_58;
      *(undefined4 *)((longlong)param_6 + 0xc) = uStack_54;
    }
  }
  else {
    uVar3 = FUN_1e5dd108180(param_6,*(undefined2 *)((longlong)param_5 + 10));
    uVar4 = (ulonglong)uVar3;
    if (uVar3 != 0) goto LAB_1e5dd107514;
    local_60 = *param_6;
    uStack_58 = (undefined4)param_6[1];
    uStack_54 = *(undefined4 *)((longlong)param_6 + 0xc);
  }
  uVar3 = FUN_1e5dd1054c0(param_1,param_2);
  uVar4 = (ulonglong)uVar3;
  if (uVar3 == 0) {
    *(undefined2 *)(param_1 + 1) = 1;
    iVar2 = FUN_1e5dd1053e0(param_1,param_5);
    if (-1 < iVar2) {
      uVar3 = FUN_1e5dd10a300(param_1,param_1,param_5);
      uVar4 = (ulonglong)uVar3;
      if (uVar3 != 0) goto LAB_1e5dd107514;
    }
    uVar3 = FUN_1e5dd108180(param_1,*(undefined2 *)((longlong)param_5 + 10));
    uVar4 = (ulonglong)uVar3;
    if (uVar3 == 0) {
      uVar7 = FUN_1e5dd129df0(*param_5);
      FUN_1e5dd12a630(*param_1,*param_1,*param_5,*(undefined2 *)((longlong)param_5 + 10),uVar7,
                      local_60,lVar6);
      if (param_4 == 0x2a2a2a2a) {
        FUN_1e5dd129440();
      }
      else {
        FUN_1e5dd129070(*param_1,*param_1,*param_5,*(undefined2 *)((longlong)param_5 + 10),*param_3,
                        *(undefined2 *)((longlong)param_3 + 10),local_60,lVar6);
      }
      FUN_1e5dd1295a0(*param_1,*param_1,*param_5,*(undefined2 *)((longlong)param_5 + 10),uVar7,lVar6
                     );
      if ((*(short *)(param_2 + 8) == -1) && ((*(byte *)*param_3 & 1) != 0)) {
        uVar1 = FUN_1e5dd128f50(*param_1,*(undefined2 *)((longlong)param_1 + 10));
        *(ushort *)(param_1 + 1) = (~((ushort)DAT_1e5dd3e8ab8 ^ uVar1) & 2) - 1;
        uVar3 = FUN_1e5dd104d30(param_1,param_5,param_1,1);
        uVar4 = (ulonglong)uVar3;
      }
    }
  }
LAB_1e5dd107514:
  FUN_1e5dd1016d0(lVar6,lVar5 * 8);
  if (((param_6 == (longlong *)0x0) || (*param_6 == 0)) && (local_60 != 0)) {
    FUN_1e5dd1016d0(local_60,(ulonglong)uStack_58._2_2_ << 3);
  }
  return uVar4;
}

