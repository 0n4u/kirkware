/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcde0e10
 * RVA: 0x1E0E10
 * Ghidra symbol: FUN_1e5dcde0e10
 * Signature: undefined FUN_1e5dcde0e10(void)
 */

void FUN_1e5dcde0e10(undefined8 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                    float param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  longlong *plVar2;
  float fVar3;
  float fVar4;
  undefined8 in_stack_ffffffffffffff48;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 local_a8 [16];
  char *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  
  uVar6 = (undefined4)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
  param_4 = param_4 * 0.5;
  param_5 = param_5 * 0.5;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x1b;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"esp_other_crosshair_outline",0x1c);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_a8);
  cVar1 = *(char *)(*plVar2 + 0x30);
  if (0xf < uStack_80) {
    if (0xfff < uStack_80 + 1) {
      if ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (cVar1 != '\0') {
    fVar4 = param_5 + param_5 + 2.0;
    fVar3 = param_4 + param_4 + 2.0;
    uVar5 = CONCAT44(uVar6,param_6);
    FUN_1e5dcde0ca0(CONCAT44(param_3,param_2),CONCAT44(param_3,param_2),fVar3,fVar4,uVar5,param_8);
    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),param_6);
    FUN_1e5dcde0ca0(CONCAT44(param_3,param_2),CONCAT44(param_3,param_2),fVar4,fVar3,uVar5,param_8);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
  }
  FUN_1e5dcde0ca0(CONCAT44(param_3,param_2),CONCAT44(param_3,param_2),param_4 + param_4,
                  param_5 + param_5,CONCAT44(uVar6,param_6),param_7);
  FUN_1e5dcde0ca0(CONCAT44(param_3,param_2),CONCAT44(param_3,param_2),param_5 + param_5,
                  param_4 + param_4);
  return;
}

