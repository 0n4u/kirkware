// RVA 0x26e650  size 184 B  kind function
// class -
// symbol sub_1E5DCE6E650  category unclassified
// body is Hex-Rays output, unmodified: 0026e650.c
// RVA 0x26E650  EA 0x1E5DCE6E650  size 184
// name sub_1E5DCE6E650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6E650(__int64 a1, unsigned int a2, __int64 a3)
{
  int v5; // esi
  int v6; // eax
  __int64 result; // rax
  void *v8; // rcx
  _QWORD v9[3]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp-30h]
  _BYTE v11[32]; // [rsp+50h] [rbp-28h] BYREF

  v5 = a1;
  sub_1E5DCE789D0(**(_QWORD **)(*(_QWORD *)a1 + 24LL), v9, a2);
  v6 = sub_1E5DCC0F400((__int64)v11, (__int64)v9);
  result = sub_1E5DCE6FF70(v5, a2, a3, v6, a3);
  if ( v10 > 0xF )
  {
    v8 = (void *)v9[0];
    if ( v10 + 1 >= 0x1000 )
    {
      v8 = *(void **)(v9[0] - 8LL);
      if ( (unsigned __int64)(v9[0] - (_QWORD)v8 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v8);
  }
  return result;
}

