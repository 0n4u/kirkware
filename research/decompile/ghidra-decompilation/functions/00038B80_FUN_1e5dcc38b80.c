/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc38b80
 * RVA: 0x38B80
 * Ghidra symbol: FUN_1e5dcc38b80
 * Signature: undefined FUN_1e5dcc38b80(void)
 */

undefined8
FUN_1e5dcc38b80(undefined8 param_1,undefined8 param_2,undefined4 *param_3,longlong param_4,
               undefined1 param_5,double param_6)

{
  ulonglong uVar1;
  undefined1 uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  undefined8 ****ppppuVar6;
  undefined2 *puVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined1 uVar11;
  int local_res18 [2];
  undefined1 local_res20;
  undefined1 local_res21;
  undefined2 local_res22;
  undefined1 auStackX_24 [4];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 ***local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong local_40;
  
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0xf;
  local_58 = (undefined8 ****)0x0;
  uVar4 = *(uint *)(param_4 + 0x18) & 0x3000;
  if (uVar4 == 0x3000) {
    uVar10 = 0xffffffffffffffff;
    lVar9 = 0xd;
  }
  else {
    uVar10 = *(ulonglong *)(param_4 + 0x20);
    if ((longlong)uVar10 < 1) {
      if (uVar10 == 0) {
        if (uVar4 == 0) {
          lVar9 = 1;
          goto LAB_1e5dcc38c66;
        }
        iVar5 = 0;
      }
      else {
        iVar5 = 6;
      }
    }
    else {
      iVar5 = (int)uVar10;
    }
    lVar9 = (longlong)iVar5;
    if ((uVar4 == 0x2000) && (10000000000.0 <= ABS(param_6) && ABS(param_6) != 10000000000.0)) {
      FUN_1e5dd0c7770(SUB84(param_6,0),local_res18);
      iVar5 = -local_res18[0];
      if (-local_res18[0] < 0) {
        iVar5 = local_res18[0];
      }
      lVar9 = lVar9 + (iVar5 * 0x7597) / 100000;
    }
  }
LAB_1e5dcc38c66:
  uVar1 = lVar9 + 0x32;
  if (local_48 < uVar1) {
    FUN_1e5dcc36b40(&local_58,uVar1 - local_48,0);
  }
  else {
    ppppuVar6 = &local_58;
    if (0xf < local_40) {
      ppppuVar6 = (undefined8 ****)local_58;
    }
    local_48 = uVar1;
    *(undefined1 *)((longlong)ppppuVar6 + uVar1) = 0;
  }
  sVar3 = thunk_FUN_1e5dd0e23f0(SUB84(param_6,0));
  uVar4 = *(uint *)(param_4 + 0x18);
  if (0 < sVar3) {
    uVar4 = *(uint *)(param_4 + 0x18) & 0xffffffef;
  }
  local_res20 = 0x25;
  puVar7 = (undefined2 *)&local_res21;
  if ((uVar4 & 0x20) != 0) {
    local_res21 = 0x2b;
    puVar7 = &local_res22;
  }
  if ((uVar4 & 0x10) != 0) {
    *(undefined1 *)puVar7 = 0x23;
    puVar7 = (undefined2 *)((longlong)puVar7 + 1);
  }
  *puVar7 = 0x2a2e;
  *(undefined1 *)(puVar7 + 1) = 0x4c;
  uVar8 = uVar4 & 0x3000;
  if ((uVar4 & 4) == 0) {
    if (uVar8 == 0x2000) {
      uVar2 = 0x66;
      goto LAB_1e5dcc38d49;
    }
    if (uVar8 == 0x3000) {
      uVar2 = 0x61;
      goto LAB_1e5dcc38d49;
    }
    uVar2 = 0x67;
    uVar11 = 0x65;
  }
  else {
    if (uVar8 == 0x2000) {
      uVar2 = 0x46;
      goto LAB_1e5dcc38d49;
    }
    if (uVar8 == 0x3000) {
      uVar2 = 0x41;
      goto LAB_1e5dcc38d49;
    }
    uVar2 = 0x47;
    uVar11 = 0x45;
  }
  if (uVar8 == 0x1000) {
    uVar2 = uVar11;
  }
LAB_1e5dcc38d49:
  *(undefined1 *)((longlong)puVar7 + 3) = uVar2;
  *(undefined1 *)(puVar7 + 2) = 0;
  ppppuVar6 = &local_58;
  if (0xf < local_40) {
    ppppuVar6 = (undefined8 ****)local_58;
  }
  iVar5 = FUN_1e5dcc153f0(ppppuVar6,local_48,&local_res20,uVar10 & 0xffffffff,param_6);
  ppppuVar6 = &local_58;
  if (0xf < local_40) {
    ppppuVar6 = (undefined8 ****)local_58;
  }
  local_68 = *param_3;
  uStack_64 = param_3[1];
  uStack_60 = param_3[2];
  uStack_5c = param_3[3];
  FUN_1e5dcc3a460(param_1,param_2,&local_68,param_4,param_5,ppppuVar6,(longlong)iVar5,sVar3 < 1);
  if (0xf < local_40) {
    if ((0xfff < local_40 + 1) &&
       (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return param_2;
}

