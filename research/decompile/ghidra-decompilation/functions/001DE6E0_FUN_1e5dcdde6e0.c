/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdde6e0
 * RVA: 0x1DE6E0
 * Ghidra symbol: FUN_1e5dcdde6e0
 * Signature: undefined FUN_1e5dcdde6e0(void)
 */

void FUN_1e5dcdde6e0(void)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_res8;
  float local_resc;
  float local_res10;
  float local_res14;
  float local_res18;
  float local_res1c;
  undefined8 local_res20;
  
  lVar1 = DAT_1e5dd3ea8c8;
  fVar7 = *(float *)(DAT_1e5dd3ea8c8 + 0x49c4);
  *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x4994) = 0;
  fVar5 = *(float *)(lVar1 + 0x49c8);
  fVar4 = *(float *)(lVar1 + 0x49cc);
  fVar6 = *(float *)(lVar1 + 0x49d0);
  lVar2 = FUN_1e5dcdcaa90(**(undefined8 **)(lVar1 + 0x4b10),1,"##Foreground");
  fVar5 = fVar5 - 3.0;
  fVar6 = fVar6 + 3.0;
  fVar7 = fVar7 - 3.0;
  fVar4 = fVar4 + 3.0;
  local_res20 = *(undefined8 *)(lVar1 + 0xe48);
  fVar3 = (float)((ulonglong)local_res20 >> 0x20);
  local_res1c = fVar5;
  if ((fVar5 <= fVar3) && (local_res1c = fVar6, fVar3 <= fVar6)) {
    local_res1c = fVar3;
  }
  local_res18 = fVar7;
  if ((fVar7 <= (float)local_res20) && (local_res18 = fVar4, (float)local_res20 <= fVar4)) {
    local_res18 = (float)local_res20;
  }
  local_res10 = fVar7 + 0.5;
  local_res14 = fVar5 + 0.5;
  if ((*(byte *)(lVar2 + 0x30) & 1) == 0) {
    local_res8 = fVar4 - 0.49;
    local_resc = fVar6 - 0.49;
  }
  else {
    local_res8 = fVar4 - 0.5;
    local_resc = fVar6 - 0.5;
  }
  FUN_1e5dcdf9a50(lVar2,&local_res10,&local_res8,0,0);
  FUN_1e5dcdf7b00(lVar2,*(undefined8 *)(lVar2 + 0x80),*(undefined4 *)(lVar2 + 0x78),0xff00ff00,1,
                  0x3f800000);
  *(undefined4 *)(lVar2 + 0x78) = 0;
  FUN_1e5dcdf9d50(lVar2,&local_res20,&local_res18,0xff00ff00,0x3f800000);
  return;
}

