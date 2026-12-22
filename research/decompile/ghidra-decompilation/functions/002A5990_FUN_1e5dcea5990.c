/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcea5990
 * RVA: 0x2A5990
 * Ghidra symbol: FUN_1e5dcea5990
 * Signature: undefined FUN_1e5dcea5990(void)
 */

void FUN_1e5dcea5990(undefined8 param_1,char *param_2,float param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_res10;
  float local_res14;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    param_3 = param_3 * 3.0;
    lVar5 = *(longlong *)(*(longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x38) + 0x60) + 8);
    fVar11 = *(float *)(lVar5 + 0x14) * 0.78;
    fVar12 = param_3 + param_3 + fVar11;
    local_res10 = fVar12;
    local_res14 = fVar12;
    FUN_1e5dcdd3a50();
    fVar3 = *(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x100);
    fVar4 = *(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x104);
    cVar6 = FUN_1e5dce095e0("##cpy",&local_res10);
    if (cVar6 != '\0') {
      if (*(code **)(DAT_1e5dd3ea8c8 + 0xb0) != (code *)0x0) {
        (**(code **)(DAT_1e5dd3ea8c8 + 0xb0))(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8),param_2);
      }
      FUN_1e5dce826e0("copied to clipboard!",0);
    }
    bVar7 = FUN_1e5dcdca450(0);
    if (bVar7 == 0) {
      fVar10 = 0.52;
    }
    else {
      fVar10 = 1.0;
    }
    puVar2 = (undefined4 *)(((ulonglong)bVar7 ^ 1) * 0x20 + 0x39d4 + DAT_1e5dd3ea8c8);
    local_68 = *puVar2;
    uStack_64 = puVar2[1];
    uStack_60 = puVar2[2];
    fStack_5c = (float)puVar2[3] * fVar10 * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
    lVar9 = DAT_1e5dd3ea8c8;
    uVar8 = FUN_1e5dcdc7170(&local_68);
    local_res10 = fVar3 + param_3;
    *(undefined1 *)(*(longlong *)(lVar9 + 0x4048) + 0xb8) = 1;
    local_res14 = (fVar12 - fVar11) * 0.5 + fVar4;
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0x4048) + 0x298);
    if ((uVar8 & 0xff000000) != 0) {
      if (fVar11 == 0.0) {
        fVar11 = *(float *)(*(longlong *)(lVar9 + 0x38) + 0x10);
      }
      local_68 = *(undefined4 *)(lVar9 + 0x88);
      uStack_64 = *(undefined4 *)(lVar9 + 0x8c);
      uStack_60 = *(undefined4 *)(lVar9 + 0x90);
      fStack_5c = *(float *)(lVar9 + 0x94);
      FUN_1e5dcdff2d0(lVar5,lVar9,fVar11,&local_res10,uVar8,&local_68,&DAT_1e5dd27ab54,
                      &DAT_1e5dd27ab57,0,0);
    }
    cVar6 = FUN_1e5dcdca450(0x8000);
    if (cVar6 != '\0') {
      FUN_1e5dcdd7d20(&DAT_1e5dd270924);
    }
    piVar1 = (int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xf0);
    *piVar1 = *piVar1 + -1;
  }
  return;
}

