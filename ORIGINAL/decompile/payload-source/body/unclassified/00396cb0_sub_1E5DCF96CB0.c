// RVA 0x396cb0  size 162 B  kind function
// class -
// symbol sub_1E5DCF96CB0  category unclassified
// body is Hex-Rays output, unmodified: 00396cb0.c
// RVA 0x396CB0  EA 0x1E5DCF96CB0  size 162
// name sub_1E5DCF96CB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF96CB0(__int64 a1, int *a2)
{
  __int64 (__fastcall **v4)(__int64); // rbx
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 result; // rax
  unsigned int v8; // ebx

  v4 = *(__int64 (__fastcall ***)(__int64))(*(_QWORD *)a1 + 768LL);
  v5 = sub_1E5DCF75B70(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 8LL), (__int64)"pshinter");
  if ( v5 && v4 && *v4 )
    v6 = (*v4)(v5);
  else
    v6 = 0;
  result = sub_1E5DCF795B0(*(_QWORD *)a1, a2);
  v8 = result;
  if ( !(_DWORD)result )
  {
    if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(v6 + 8))(
        **(_QWORD **)(a1 + 56),
        *(unsigned int *)(a1 + 28),
        *(unsigned int *)(a1 + 32),
        0,
        0);
      return v8;
    }
  }
  return result;
}

