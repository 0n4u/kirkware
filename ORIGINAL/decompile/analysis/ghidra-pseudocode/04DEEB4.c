/* Ghidra decompilation of payload RVA 0x4DEEB4.
   Recorded boundary 355 bytes; Ghidra body 355 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004deeb4(longlong param_1,short *param_2)

{
  short sVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 uVar8;
  
  FUN_0056b110(param_1,0,0x1ca);
  iVar3 = 0;
  if (*param_2 != 0) {
    if ((*param_2 != 0x2e) || (param_2[1] == 0)) {
      do {
        uVar5 = FUN_004ebe40(param_2,0x5f74e0);
        if (uVar5 == 0) {
          return 0xffffffff;
        }
        sVar1 = param_2[uVar5];
        if (iVar3 == 0) {
          if (0x3f < uVar5) {
            return 0xffffffff;
          }
          iVar4 = FUN_004ebcf0(param_1,0x40,param_2,uVar5);
          if (iVar4 != 0) goto LAB_004df003;
          if (sVar1 != 0x2e) goto LAB_004defb6;
          iVar3 = 1;
        }
        else {
          if (iVar3 == 1) {
            if (0x3f < uVar5) {
              return 0xffffffff;
            }
            if (sVar1 == 0x5f) {
              return 0xffffffff;
            }
            lVar7 = param_1 + 0x80;
            uVar8 = 0x40;
          }
          else {
            if (iVar3 != 2) {
              return 0xffffffff;
            }
            if (0xf < uVar5) {
              return 0xffffffff;
            }
            if ((sVar1 != 0) && (sVar1 != 0x2c)) {
              return 0xffffffff;
            }
            lVar7 = param_1 + 0x100;
            uVar8 = 0x10;
          }
          iVar4 = FUN_004ebcf0(lVar7,uVar8,param_2,uVar5);
          if (iVar4 != 0) goto LAB_004df003;
LAB_004defb6:
          if (sVar1 == 0x2c) {
            return 0;
          }
          if (sVar1 == 0) {
            return 0;
          }
        }
        param_2 = param_2 + uVar5 + 1;
        iVar3 = iVar3 + 1;
      } while( true );
    }
    iVar3 = FUN_004ebcf0(param_1 + 0x100,0x10,param_2 + 1,0xf);
    if (iVar3 != 0) {
LAB_004df003:
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      uVar6 = (*pcVar2)();
      return uVar6;
    }
    *(undefined2 *)(param_1 + 0x11e) = 0;
  }
  return 0;
}

