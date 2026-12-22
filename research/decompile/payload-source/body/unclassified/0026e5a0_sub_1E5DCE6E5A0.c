// RVA 0x26e5a0  size 164 B  kind function
// class -
// symbol sub_1E5DCE6E5A0  category unclassified
// body is Hex-Rays output, unmodified: 0026e5a0.c
// RVA 0x26E5A0  EA 0x1E5DCE6E5A0  size 164
// name sub_1E5DCE6E5A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6E5A0(__int64 a1)
{
  int v1; // eax
  volatile signed __int64 *v3; // rdx
  unsigned __int64 v4; // r8
  signed __int64 v5; // r9
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx

  v1 = *(_DWORD *)(a1 + 224);
  if ( !v1 )
    sub_1E5DCE6C620(*(_QWORD *)(a1 + 80), 0x13u);
  *(_DWORD *)(a1 + 224) = v1 - 1;
  v3 = (volatile signed __int64 *)sub_1E5DCE452B0();
  v4 = 0;
  while ( 1 )
  {
    v5 = *v3;
    if ( *v3 )
    {
      result = _InterlockedCompareExchange64(v3, 0, v5);
      if ( v5 == result )
        break;
    }
    ++v4;
    ++v3;
    if ( v4 >= 0x10 )
    {
      result = sub_1E5DD09BEE4(4096);
      v5 = result;
      break;
    }
  }
  v7 = *(_QWORD *)(a1 + 216);
  v8 = *(_QWORD *)(a1 + 208);
  *(_DWORD *)(v5 + 4072) = 6;
  *(_QWORD *)(v5 + 4080) = v8;
  *(_QWORD *)(v5 + 4088) = v7;
  *(_QWORD *)(a1 + 208) = v5;
  *(_QWORD *)(a1 + 216) = v5 + 4072;
  return result;
}

