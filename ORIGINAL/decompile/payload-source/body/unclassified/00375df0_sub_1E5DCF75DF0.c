// RVA 0x375df0  size 122 B  kind function
// class -
// symbol sub_1E5DCF75DF0  category unclassified
// body is Hex-Rays output, unmodified: 00375df0.c
// RVA 0x375DF0  EA 0x1E5DCF75DF0  size 122
// name sub_1E5DCF75DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF75DF0(__int64 a1)
{
  __int64 v1; // r8
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 result; // rax
  __int64 v7; // r8

  v1 = *(_QWORD *)(a1 + 32);
  v3 = 0;
  if ( v1 )
    v4 = v1 + 8LL * *(unsigned __int16 *)(a1 + 26);
  else
    v4 = 0;
  *(_QWORD *)(a1 + 104) = v4;
  v5 = *(_QWORD *)(a1 + 40);
  if ( v5 )
    result = v5 + *(unsigned __int16 *)(a1 + 26);
  else
    result = 0;
  *(_QWORD *)(a1 + 112) = result;
  v7 = *(_QWORD *)(a1 + 48);
  if ( v7 )
  {
    result = *(unsigned __int16 *)(a1 + 24);
    v3 = v7 + 2 * result;
  }
  *(_QWORD *)(a1 + 120) = v3;
  if ( *(_BYTE *)(a1 + 20) )
  {
    result = *(_QWORD *)(a1 + 72);
    *(_QWORD *)(a1 + 136) = *(_QWORD *)(a1 + 64) + 8LL * *(unsigned __int16 *)(a1 + 26);
    *(_QWORD *)(a1 + 144) = result + 8LL * *(unsigned __int16 *)(a1 + 26);
  }
  return result;
}

