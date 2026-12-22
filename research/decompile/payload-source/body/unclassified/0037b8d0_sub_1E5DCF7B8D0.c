// RVA 0x37b8d0  size 203 B  kind function
// class -
// symbol sub_1E5DCF7B8D0  category unclassified
// body is Hex-Rays output, unmodified: 0037b8d0.c
// RVA 0x37B8D0  EA 0x1E5DCF7B8D0  size 203
// name sub_1E5DCF7B8D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7B8D0(__int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // rdi
  _QWORD *v6; // rbx
  __int64 v7; // r15
  void (__fastcall *v8)(_QWORD); // rdx
  __int64 result; // rax

  if ( a1 )
  {
    v4 = 0;
    if ( *(int *)(a1 + 56) > 0 )
    {
      v5 = 0;
      do
      {
        v6 = *(_QWORD **)(v5 + *(_QWORD *)(a1 + 64));
        v7 = *(_QWORD *)(*v6 + 152LL);
        v8 = *(void (__fastcall **)(_QWORD))(v6[2] + 16LL);
        if ( v8 )
          v8(*(_QWORD *)(v5 + *(_QWORD *)(a1 + 64)));
        if ( v6 )
          (*(void (__fastcall **)(__int64, _QWORD *))(v7 + 16))(v7, v6);
        result = *(_QWORD *)(a1 + 64);
        ++v4;
        *(_QWORD *)(v5 + result) = 0;
        v5 += 8;
      }
      while ( v4 < *(_DWORD *)(a1 + 56) );
    }
    if ( *(_QWORD *)(a1 + 64) )
      result = (*(__int64 (__fastcall **)(__int64))(a2 + 16))(a2);
    *(_QWORD *)(a1 + 64) = 0;
    *(_DWORD *)(a1 + 56) = 0;
  }
  return result;
}

