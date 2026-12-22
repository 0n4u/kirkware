// RVA 0x10f7f0  size 131 B  kind function
// class -
// symbol sub_1E5DCD0F7F0  category unclassified
// body is Hex-Rays output, unmodified: 0010f7f0.c
// RVA 0x10F7F0  EA 0x1E5DCD0F7F0  size 131
// name sub_1E5DCD0F7F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCD0F7F0(__int64 *a1, _DWORD *a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  __int64 *result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int16 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v3 = *a1;
  if ( *a2 )
  {
    v9 = *a1;
    v10 = 1006;
    result = sub_1E5DCD0EA60((__int64)a1, (__int64)a2, &v9);
    if ( *(_BYTE *)(v3 + 978) )
    {
      *(_BYTE *)(v3 + 978) = 0;
      v11 = v3;
      sub_1E5DCD0EF20(v6, v5, (__int64)&v11);
      v11 = v3;
      return (__int64 *)sub_1E5DCD0EF60(v8, v7, &v11);
    }
  }
  else
  {
    *(_QWORD *)(v3 + 560) = a3;
    *(_QWORD *)(v3 + 552) = 0;
    return (__int64 *)sub_1E5DCD0F580(v3, *(_QWORD *)(v3 + 528), a3);
  }
  return result;
}

