// RVA 0x1cc790  size 181 B  kind function
// class -
// symbol sub_1E5DCDCC790  category unclassified
// body is Hex-Rays output, unmodified: 001cc790.c
// RVA 0x1CC790  EA 0x1E5DCDCC790  size 181
// name sub_1E5DCDCC790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDCC790(__int64 a1, int a2)
{
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 *v5; // rbx
  __int64 result; // rax
  __int64 *i; // rdi
  __int64 v8; // rcx

  v3 = a2;
  v4 = **(_QWORD **)(qword_1E5DD3EA8C8 + 19216);
  ++*(_DWORD *)(qword_1E5DD3EA8C8 + 224);
  if ( *(int *)(*(_QWORD *)(a1 + 664) + 172LL) > 1 )
    sub_1E5DCDFC1E0();
  sub_1E5DCDFC640(v4 + 72, *(_QWORD *)(v4 + 8 * v3 + 136), *(_QWORD *)(a1 + 664));
  v5 = *(__int64 **)(a1 + 408);
  result = *(int *)(a1 + 400);
  for ( i = &v5[result]; v5 != i; ++v5 )
  {
    v8 = *v5;
    if ( *(_BYTE *)(*v5 + 182) )
    {
      if ( !*(_BYTE *)(v8 + 189) )
        result = sub_1E5DCDCC790(v8, (unsigned int)v3);
    }
  }
  return result;
}

