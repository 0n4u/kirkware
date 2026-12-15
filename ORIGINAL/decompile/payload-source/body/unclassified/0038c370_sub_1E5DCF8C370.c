// RVA 0x38c370  size 148 B  kind function
// class -
// symbol sub_1E5DCF8C370  category unclassified
// body is Hex-Rays output, unmodified: 0038c370.c
// RVA 0x38C370  EA 0x1E5DCF8C370  size 148
// name sub_1E5DCF8C370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF8C370(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // rax
  int v4; // ecx
  __int64 v5; // r8
  const void *v6; // rdx
  int v7; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 516) == 3 )
  {
    v2 = *(_QWORD *)(a1 + 576);
    if ( *(_QWORD *)(a1 + 560) != v2 )
    {
      v3 = (void *)sub_1E5DCF7CD80(*(_QWORD *)(a1 + 16), 4, *(_DWORD *)(a1 + 568), *(_DWORD *)(a1 + 556), v2, &v7);
      v4 = v7;
      *(_QWORD *)(a1 + 576) = v3;
      *(_DWORD *)(a1 + 24) = v4;
      if ( !v4 )
      {
        v5 = *(unsigned int *)(a1 + 556);
        v6 = *(const void **)(a1 + 560);
        *(_DWORD *)(a1 + 568) = v5;
        memmove(v3, v6, 4 * v5);
        *(_QWORD *)(a1 + 560) = *(_QWORD *)(a1 + 576);
      }
    }
  }
}

