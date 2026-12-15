// RVA 0x3beb80  size 153 B  kind function
// class -
// symbol sub_1E5DCFBEB80  category unclassified
// body is Hex-Rays output, unmodified: 003beb80.c
// RVA 0x3BEB80  EA 0x1E5DCFBEB80  size 153
// name sub_1E5DCFBEB80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBEB80(__int64 a1, unsigned int a2)
{
  __int64 v3; // rax
  unsigned int v4; // esi
  __int64 v5; // rbx
  _BYTE *v6; // rdi
  __int64 v7; // r14
  _BYTE *v8; // rcx

  if ( a2 > 0xFF )
    return 0xFFFFFFFFLL;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 912) + 40LL))(*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 912) + 48LL)
                                                                                              + 2LL * (int)a2));
  v4 = *(_DWORD *)(a1 + 880);
  v5 = 0;
  v6 = (_BYTE *)v3;
  if ( !v4 )
    return 0xFFFFFFFFLL;
  v7 = *(_QWORD *)(a1 + 872);
  while ( 1 )
  {
    v8 = *(_BYTE **)(v7 + 8 * v5);
    if ( v8 )
    {
      if ( *v8 == *v6 && !(unsigned int)sub_1E5DD16BEE0(v8, v6) )
        break;
    }
    v5 = (unsigned int)(v5 + 1);
    if ( (unsigned int)v5 >= v4 )
      return 0xFFFFFFFFLL;
  }
  return (unsigned int)v5;
}

