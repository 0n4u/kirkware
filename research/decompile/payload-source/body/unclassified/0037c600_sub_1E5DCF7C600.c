// RVA 0x37c600  size 152 B  kind function
// class -
// symbol sub_1E5DCF7C600  category unclassified
// body is Hex-Rays output, unmodified: 0037c600.c
// RVA 0x37C600  EA 0x1E5DCF7C600  size 152
// name sub_1E5DCF7C600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF7C600(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  _QWORD *v5; // rbx
  __int64 v6; // rdi
  _QWORD *v7; // rbx

  if ( a1 )
  {
    v2 = *(_DWORD *)(a1 + 4);
    v5 = *(_QWORD **)(a1 + 32);
    if ( v2 )
    {
      v6 = v2;
      do
      {
        if ( *v5 )
          (*(void (__fastcall **)(__int64))(a2 + 16))(a2);
        *v5++ = 0;
        --v6;
      }
      while ( v6 );
      v7 = (_QWORD *)(a1 + 32);
    }
    else
    {
      v7 = (_QWORD *)(a1 + 32);
    }
    if ( *(_QWORD *)(a1 + 32) )
      (*(void (__fastcall **)(__int64))(a2 + 16))(a2);
    *v7 = 0;
  }
}

