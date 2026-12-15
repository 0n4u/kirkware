// RVA 0x31b300  size 98 B  kind method
// class FinishMoveHook  vtable slot 0
// symbol FinishMoveHook::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0031b300.c
// RVA 0x31B300  EA 0x1E5DCF1B300  size 98
// name FinishMoveHook::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall FinishMoveHook::vfunc0(__int64 a1)
{
  char **v2; // rax
  __int64 v3; // rcx
  char *result; // rax
  char **v5; // [rsp+30h] [rbp+8h]

  v5 = (char **)sub_1E5DD09BEE4(40);
  v2 = sub_1E5DCEF3A20(v5, (char **)qword_1E5DD3EA7D8, 19, (char *)sub_1E5DCF1B280);
  *(_QWORD *)(a1 + 8) = v2;
  *(_QWORD *)&v2[1][8 * *((unsigned __int16 *)v2 + 12)] = v2[4];
  v3 = *((unsigned __int16 *)v2 + 12);
  result = *v2;
  qword_1E5DD76BA40 = *(__int64 (**)(void))&result[8 * v3];
  return result;
}

