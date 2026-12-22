/* Ghidra decompilation of payload RVA 0x4CC1EC.
   Recorded boundary 529 bytes; Ghidra body 529 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_004cc1ec(char *param_1,ulonglong param_2,ulonglong param_3,longlong *param_4,
                      longlong param_5)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    if ((param_4 != (longlong *)0x0) &&
       ((param_1 != (char *)0x0 &&
        (auVar1._8_8_ = 0, auVar1._0_8_ = param_2,
        param_3 <= SUB168((ZEXT816(0) << 0x40 | ZEXT816(0xffffffffffffffff)) / auVar1,0))))) {
      if ((*(uint *)((longlong)param_4 + 0x14) & 0x4c0) == 0) {
        uVar9 = 0x1000;
      }
      else {
        uVar9 = *(uint *)(param_4 + 4);
      }
      uVar7 = param_2 * param_3;
      do {
        if (uVar7 == 0) {
          return param_3;
        }
        if (((*(uint *)((longlong)param_4 + 0x14) & 0xc0) == 0) || ((int)param_4[2] == 0)) {
          if (uVar9 <= uVar7) {
            if (((*(uint *)((longlong)param_4 + 0x14) & 0xc0) != 0) &&
               (iVar2 = FUN_004cb91c(param_4), iVar2 != 0)) goto LAB_004cc3a3;
            uVar5 = uVar7;
            if (uVar9 != 0) {
              uVar5 = uVar7 - uVar7 % (ulonglong)uVar9;
            }
            uVar8 = 0xfffffffe;
            if (uVar5 < 0xfffffffe) {
              uVar8 = (uint)uVar5;
            }
            uVar3 = FUN_004d3c04(param_4);
            uVar4 = FUN_004db1f8(uVar3,param_1,uVar8,param_5);
            if (uVar4 != 0xffffffff) {
              uVar6 = uVar4;
              if (uVar8 < uVar4) {
                uVar6 = uVar8;
              }
              uVar5 = (ulonglong)uVar6;
              uVar7 = uVar7 - uVar5;
              if (uVar8 <= uVar4) goto LAB_004cc3ea;
            }
LAB_004cc39e:
            LOCK();
            *(uint *)((longlong)param_4 + 0x14) = *(uint *)((longlong)param_4 + 0x14) | 0x10;
            UNLOCK();
LAB_004cc3a3:
            return (param_2 * param_3 - uVar7) / param_2;
          }
          iVar2 = FUN_004e46dc((int)*param_1,param_4,param_5);
          if (iVar2 == -1) goto LAB_004cc3a3;
          uVar9 = *(uint *)(param_4 + 4);
          uVar7 = uVar7 - 1;
          if ((int)uVar9 < 1) {
            uVar9 = 1;
            uVar5 = 1;
          }
          else {
            uVar5 = 1;
          }
        }
        else {
          if ((int)param_4[2] < 0) goto LAB_004cc39e;
          if ((*(uint *)((longlong)param_4 + 0x14) & 1) != 0) goto LAB_004cc3a3;
          uVar5 = uVar7;
          if ((ulonglong)(longlong)(int)param_4[2] <= uVar7) {
            uVar5 = (longlong)(int)param_4[2];
          }
          FUN_0056b4d0(*param_4,param_1,uVar5);
          *(int *)(param_4 + 2) = (int)param_4[2] - (int)uVar5;
          uVar7 = uVar7 - uVar5;
          *param_4 = *param_4 + uVar5;
        }
LAB_004cc3ea:
        param_1 = param_1 + uVar5;
      } while( true );
    }
    *(undefined1 *)(param_5 + 0x30) = 1;
    *(undefined4 *)(param_5 + 0x2c) = 0x16;
    FUN_004c1f1c(0,0,0,0,0,param_5);
  }
  return 0;
}

