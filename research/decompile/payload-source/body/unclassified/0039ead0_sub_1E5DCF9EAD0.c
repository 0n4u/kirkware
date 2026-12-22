// RVA 0x39ead0  size 306 B  kind function
// class -
// symbol sub_1E5DCF9EAD0  category unclassified
// body is Hex-Rays output, unmodified: 0039ead0.c
// RVA 0x39EAD0  EA 0x1E5DCF9EAD0  size 306
// name sub_1E5DCF9EAD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9EAD0(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 v5; // rbx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 1000);
  result = 0;
  v6 = 0;
  if ( *(_BYTE *)(a1 + 1032) )
    return 6;
  if ( v2 )
  {
    v5 = *(_QWORD *)(v2 + 4336);
    if ( !v5 )
    {
      v5 = sub_1E5DCF7CD20(*(_QWORD *)(a1 + 152), 56, (int *)&v6);
      result = v6;
      if ( v6 )
        return result;
      *(_QWORD *)v5 = sub_1E5DCFA1420(v2);
      *(_QWORD *)(v5 + 8) = sub_1E5DCFA1420(v2);
      *(_QWORD *)(v5 + 16) = sub_1E5DCFA1420(v2);
      *(_QWORD *)(v5 + 24) = sub_1E5DCFA1420(v2);
      *(_QWORD *)(v5 + 32) = sub_1E5DCFA1420(v2);
      *(_DWORD *)(v5 + 40) = *(_DWORD *)(v2 + 1532);
      *(_BYTE *)(v5 + 44) = *(_BYTE *)(v2 + 1528);
      *(_WORD *)(v5 + 46) = *(_WORD *)(v2 + 1536);
      *(_WORD *)(v5 + 48) = *(_WORD *)(v2 + 1540);
      *(_QWORD *)(v2 + 4336) = v5;
      result = v6;
    }
    *(_OWORD *)a2 = *(_OWORD *)v5;
    *(_OWORD *)(a2 + 16) = *(_OWORD *)(v5 + 16);
    *(_OWORD *)(a2 + 32) = *(_OWORD *)(v5 + 32);
    *(_QWORD *)(a2 + 48) = *(_QWORD *)(v5 + 48);
  }
  return result;
}

