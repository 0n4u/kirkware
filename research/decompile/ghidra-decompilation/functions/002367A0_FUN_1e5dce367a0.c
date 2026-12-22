/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce367a0
 * RVA: 0x2367A0
 * Ghidra symbol: FUN_1e5dce367a0
 * Signature: undefined FUN_1e5dce367a0(void)
 */

undefined4
FUN_1e5dce367a0(undefined8 *param_1,undefined8 *param_2,float *param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  float local_res10;
  float local_res14;
  undefined1 local_res18 [16];
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58;
  
  local_58 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  FUN_1e5dcc2b4f0(&local_78,0x20,&DAT_1e5dd25ff34,*param_2);
  lVar8 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar6 = *(longlong *)(lVar8 + 0x4048);
  *(undefined8 *)(lVar6 + 0x100) = *(undefined8 *)param_3;
  *(undefined1 *)(lVar6 + 0x141) = 1;
  fVar1 = param_3[2];
  fVar2 = param_3[3];
  fVar3 = *param_3;
  fVar4 = param_3[1];
  *(undefined1 *)(*(longlong *)(lVar8 + 0x4048) + 0xb8) = 1;
  plVar7 = *(longlong **)(lVar8 + 0x4048);
  if (*(char *)((longlong)plVar7 + 0xbb) == '\0') {
    if ((fVar1 - fVar3 == 0.0) || (fVar2 - fVar4 == 0.0)) {
      uVar11 = 0;
    }
    else {
      iVar10 = FUN_1e5dcdc6740(&local_78,0,
                               *(undefined4 *)(plVar7[0x1f] + -4 + (longlong)(int)plVar7[0x1e] * 4))
      ;
      if (*(int *)(*plVar7 + 0x4090) == iVar10) {
        FUN_1e5dcdde8a0(iVar10,0xb,&local_78);
      }
      FUN_1e5dcdd6da0(&local_res10,CONCAT44(fVar2 - fVar4,fVar1 - fVar3),0,0);
      local_84 = *(float *)((longlong)plVar7 + 0x104);
      local_88 = *(float *)(plVar7 + 0x20);
      local_7c = local_84 + local_res14;
      local_80 = local_88 + local_res10;
      FUN_1e5dcdd6540(&local_res10,0xbf800000);
      cVar9 = FUN_1e5dcdd66b0(&local_88,iVar10,0,0);
      if (cVar9 == '\0') {
        uVar11 = 0xffffffff;
      }
      else {
        uVar5 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x40d4);
        cVar9 = FUN_1e5dce08a90(&local_88,iVar10,local_res18,&local_res10,param_4);
        uVar11 = 0xffffffff;
        if (cVar9 != '\0') {
          uVar11 = uVar5;
        }
      }
    }
  }
  else {
    uVar11 = 0xffffffff;
  }
  iVar10 = *(int *)(DAT_1e5dd3ea8c8 + 0x40a8);
  if ((iVar10 != 0) && (iVar10 == *(int *)(DAT_1e5dd3ea8c8 + 0x49b8))) {
    *(int *)*param_1 = iVar10;
    return uVar11;
  }
  return uVar11;
}

