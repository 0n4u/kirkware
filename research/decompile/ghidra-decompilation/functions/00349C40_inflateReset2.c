/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf49c40
 * RVA: 0x349C40
 * Ghidra symbol: inflateReset2
 * Signature: undefined inflateReset2(void)
 */

/* Library Function - Single Match
    inflateReset2
   
   Library: Visual Studio 2019 Release */

undefined8 inflateReset2(longlong param_1,uint param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  int iVar3;
  
  if (((((param_1 != 0) && (*(longlong *)(param_1 + 0x30) != 0)) &&
       (*(code **)(param_1 + 0x38) != (code *)0x0)) &&
      ((plVar1 = *(longlong **)(param_1 + 0x28), plVar1 != (longlong *)0x0 && (*plVar1 == param_1)))
      ) && ((int)plVar1[1] - 0x3f34U < 0x20)) {
    if ((int)param_2 < 0) {
      iVar3 = 0;
      param_2 = -param_2;
    }
    else {
      iVar3 = (param_2 >> 4) + 5;
      if ((int)param_2 < 0x30) {
        param_2 = param_2 & 0xf;
      }
    }
    if ((param_2 == 0) || (param_2 - 8 < 8)) {
      if ((plVar1[8] != 0) && (*(uint *)(plVar1 + 6) != param_2)) {
        (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40));
        plVar1[8] = 0;
      }
      *(int *)(plVar1 + 2) = iVar3;
      *(uint *)(plVar1 + 6) = param_2;
      uVar2 = inflateReset(param_1);
      return uVar2;
    }
  }
  return 0xfffffffe;
}

