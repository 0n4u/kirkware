// RVA 0x2ff160  size 98 B  kind method
// class CreateMoveHook  vtable slot 0
// symbol CreateMoveHook::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 002ff160.c
// RVA 0x2FF160  EA 0x1E5DCEFF160  size 98
// name CreateMoveHook::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall CreateMoveHook::vfunc0(__int64 a1)
{
  char **v2; // rax
  __int64 v3; // rcx
  char *result; // rax
  char **v5; // [rsp+30h] [rbp+8h]

  v5 = (char **)sub_1E5DD09BEE4(40);
  v2 = sub_1E5DCEF3A20(v5, (char **)qword_1E5DD3EA878, 21, (char *)sub_1E5DCEFDE50);
  *(_QWORD *)(a1 + 8) = v2;
  *(_QWORD *)&v2[1][8 * *((unsigned __int16 *)v2 + 12)] = v2[4];
  v3 = *((unsigned __int16 *)v2 + 12);
  result = *v2;
  qword_1E5DD3EA918 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))&result[8 * v3];
  return result;
}

