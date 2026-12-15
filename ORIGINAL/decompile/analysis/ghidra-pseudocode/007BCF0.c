/* Ghidra decompilation of payload RVA 0x7BCF0.
   Recorded boundary 799 bytes; Ghidra body 799 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong *
FUN_0007bcf0(longlong *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  code *pcVar5;
  undefined4 uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 ****ppppuVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  longlong lStack_58;
  ulonglong uStack_50;
  undefined8 ***apppuStack_48 [2];
  longlong lStack_38;
  ulonglong uStack_30;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  uVar6 = FUN_004a0d10();
  puStack_78 = param_3;
  if (7 < (ulonglong)param_3[3]) {
    puStack_78 = (undefined8 *)*param_3;
  }
  uStack_70 = param_3[2];
  FUN_00084a90(apppuStack_48,uVar6,&puStack_78);
  puStack_78 = param_4;
  if (7 < (ulonglong)param_4[3]) {
    puStack_78 = (undefined8 *)*param_4;
  }
  uStack_70 = param_4[2];
  FUN_00084a90(&uStack_68,uVar6,&puStack_78);
  lVar9 = 8;
  if (lStack_58 == 0) {
    lVar9 = 4;
  }
  FUN_0001e9f0(param_1,lVar9 + param_2[1] + lStack_38 + lStack_58);
  FUN_0002a7f0(param_1,*param_2,param_2[1]);
  FUN_0002a7f0(param_1,0x662f8c,3);
  ppppuVar10 = apppuStack_48;
  if (0xf < uStack_30) {
    ppppuVar10 = (undefined8 ****)apppuStack_48[0];
  }
  FUN_0002a7f0(param_1,ppppuVar10,lStack_38);
  if (lStack_58 != 0) {
    FUN_0002a7f0(param_1,0x662fa0,4);
    puVar11 = &uStack_68;
    if (0xf < uStack_50) {
      puVar11 = (undefined1 *)CONCAT71(uStack_67,uStack_68);
    }
    FUN_0002a7f0(param_1,puVar11,lStack_58);
  }
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  if (uVar2 < uVar3) {
    param_1[2] = uVar2 + 1;
    plVar7 = param_1;
    if (0xf < uVar3) {
      plVar7 = (longlong *)*param_1;
    }
    *(undefined2 *)((longlong)plVar7 + uVar2) = 0x22;
  }
  else {
    if (uVar2 == 0x7fffffffffffffff) goto LAB_0007bfe3;
    uVar8 = uVar2 + 1 | 0xf;
    uVar12 = 0x7fffffffffffffff;
    if (((uVar8 < 0x8000000000000000) && (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1))) &&
       (uVar1 = uVar3 + (uVar3 >> 1), uVar12 = uVar8, uVar8 < uVar1)) {
      uVar12 = uVar1;
    }
    lVar9 = FUN_000108e0(uVar12 + 1);
    param_1[2] = uVar2 + 1;
    param_1[3] = uVar12;
    if (uVar3 < 0x10) {
      FUN_0056b4d0(lVar9,param_1,uVar2);
      *(undefined2 *)(uVar2 + lVar9) = 0x22;
    }
    else {
      lVar4 = *param_1;
      FUN_0056b4d0(lVar9,lVar4,uVar2);
      *(undefined2 *)(uVar2 + lVar9) = 0x22;
      lVar13 = lVar4;
      if ((0xfff < uVar3 + 1) && (lVar13 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar13) - 8U))
      {
        FUN_004c2024(0,0,0,0,0);
        goto LAB_0007bffe;
      }
      FUN_0049c290(lVar13);
    }
    *param_1 = lVar9;
  }
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       (0x1f < (CONCAT71(uStack_67,uStack_68) - *(longlong *)(CONCAT71(uStack_67,uStack_68) + -8)) -
               8U)) {
LAB_0007bffe:
      FUN_004c2024(0,0,0,0,0);
      pcVar5 = (code *)swi(3);
      plVar7 = (longlong *)(*pcVar5)();
      return plVar7;
    }
    FUN_0049c290();
  }
  lStack_58 = 0;
  uStack_50 = 0xf;
  uStack_68 = 0;
  if (0xf < uStack_30) {
    if ((0xfff < uStack_30 + 1) &&
       (0x1f < (ulonglong)((longlong)apppuStack_48[0] + (-8 - (longlong)apppuStack_48[0][-1])))) {
      FUN_004c2024(0,0,0,0,0);
LAB_0007bfe3:
      FUN_00005ce0();
      pcVar5 = (code *)swi(3);
      plVar7 = (longlong *)(*pcVar5)();
      return plVar7;
    }
    FUN_0049c290();
  }
  return param_1;
}

