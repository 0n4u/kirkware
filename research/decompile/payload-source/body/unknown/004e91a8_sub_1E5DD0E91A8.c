// RVA 0x4e91a8  size 184 B  kind function
// class -
// symbol sub_1E5DD0E91A8  category unknown
// body is Hex-Rays output, unmodified: 004e91a8.c
// RVA 0x4E91A8  EA 0x1E5DD0E91A8  size 184
// name sub_1E5DD0E91A8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

volatile signed __int32 *__fastcall sub_1E5DD0E91A8(__int64 a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rax

  if ( (dword_1E5DD2F945C & *(_DWORD *)(a1 + 936)) != 0 && *(_QWORD *)(a1 + 144) )
  {
    v4 = *(volatile signed __int32 **)(a1 + 136);
  }
  else
  {
    sub_1E5DD0DBA18(5);
    v4 = *(volatile signed __int32 **)(a1 + 136);
    if ( v4 != *a2 )
    {
      if ( v4 && _InterlockedExchangeAdd(v4, 0xFFFFFFFF) == 1 && v4 != (volatile signed __int32 *)&unk_1E5DD2F9620 )
        sub_1E5DD0E06E0((LPVOID)v4);
      v5 = *a2;
      *(_QWORD *)(a1 + 136) = *a2;
      _InterlockedIncrement(v5);
      v4 = v5;
    }
    sub_1E5DD0DBA6C(5);
  }
  if ( !v4 )
    sub_1E5DD0CEBC4();
  return v4;
}

