/* Ghidra decompilation of payload RVA 0x4E1388.
   Recorded boundary 740 bytes; Ghidra body 740 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8
FUN_004e1388(ulonglong *param_1,undefined1 *param_2,ulonglong param_3,longlong param_4,
            longlong param_5,int param_6,undefined4 param_7,ulonglong param_8,uint param_9,
            longlong param_10)

{
  ulonglong uVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 in_stack_ffffffffffffffe0;
  undefined4 uVar9;
  
  if (param_2 == (undefined1 *)0x0) {
    *(undefined1 *)(param_10 + 0x30) = 1;
    *(undefined4 *)(param_10 + 0x2c) = 0x16;
  }
  else {
    if (((param_3 != 0) && (param_4 != 0)) && (param_5 != 0)) {
      if ((param_6 == 0x41) || (param_6 - 0x45U < 3)) {
        uVar7 = 1;
      }
      else {
        uVar7 = 0;
      }
      if (((param_8 & 8) == 0) && (uVar1 = *param_1, ((uint)(uVar1 >> 0x34) & 0x7ff) == 0x7ff)) {
        if ((uVar1 & 0xfffffffffffff) == 0) {
          lVar5 = 0;
        }
        else if (((longlong)uVar1 < 0) && ((uVar1 & 0xfffffffffffff) == 0x8000000000000)) {
          lVar5 = 0xc;
        }
        else {
          lVar5 = (-(ulonglong)((uVar1 & 0x8000000000000) != 0) & 0xfffffffffffffffc) + 8;
        }
        if (param_3 < 4U - ((longlong)uVar1 >> 0x3f)) {
          *param_2 = 0;
          return 0xc;
        }
        uVar8 = 0xffffffffffffffff;
        if ((longlong)uVar1 < 0) {
          *param_2 = 0x2d;
          param_2 = param_2 + 1;
          *param_2 = 0;
          if (param_3 != 0xffffffffffffffff) {
            param_3 = param_3 - 1;
          }
        }
        uVar7 = (uVar7 ^ 1) * 2;
        do {
          uVar8 = uVar8 + 1;
        } while (*(char *)(*(longlong *)(((ulonglong)uVar7 + lVar5) * 8 + 0x5f7ad0) + uVar8) != '\0'
                );
        iVar3 = FUN_004d2dd0(param_2,param_3,
                             *(undefined8 *)
                              (((ulonglong)(uVar7 + (param_3 <= uVar8)) + lVar5) * 8 + 0x5f7ad0));
        if (iVar3 == 0) {
          return 0;
        }
        FUN_004c2024(0,0,0,0,0);
        pcVar2 = (code *)swi(3);
        uVar4 = (*pcVar2)();
        return uVar4;
      }
      uVar6 = (undefined4)(param_8 >> 4);
      param_9 = -(uint)((param_8 & 0x20) != 0) & param_9;
      uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffffe0 >> 0x20);
      if (param_6 != 0x41) {
        if (param_6 == 0x45) {
LAB_004e15d5:
          uVar4 = FUN_004e0c0c(param_1,param_2,param_3,param_4,param_5,param_7,uVar7,
                               CONCAT44(uVar9,uVar6) & 0xffffffff00000001 | 2,param_9,param_10);
          return uVar4;
        }
        if (param_6 == 0x46) {
LAB_004e15a4:
          uVar4 = FUN_004e0ef4(param_1,param_2,param_3,param_4,param_5,param_7,param_9,param_10);
          return uVar4;
        }
        if (param_6 != 0x47) {
          if (param_6 == 0x61) goto LAB_004e160f;
          if (param_6 == 0x65) goto LAB_004e15d5;
          if (param_6 == 0x66) goto LAB_004e15a4;
        }
        uVar4 = FUN_004e111c(param_1,param_2,param_3,param_4,param_5,param_7,uVar7,
                             CONCAT44(uVar9,uVar6) & 0xffffffff00000001 | 2,param_9,param_10);
        return uVar4;
      }
LAB_004e160f:
      uVar4 = FUN_004e0878(param_1,param_2,param_3,param_4,param_5,param_7,uVar7,
                           CONCAT44(uVar9,uVar6) & 0xffffffff00000001 | 2,param_9,param_10);
      return uVar4;
    }
    *(undefined1 *)(param_10 + 0x30) = 1;
    *(undefined4 *)(param_10 + 0x2c) = 0x16;
  }
  FUN_004c1f1c(0,0,0,0,0,param_10);
  return 0x16;
}

