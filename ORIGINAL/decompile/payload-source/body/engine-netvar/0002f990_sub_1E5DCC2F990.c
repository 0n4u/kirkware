// RVA 0x2f990  size 83 B  kind function
// class -
// symbol sub_1E5DCC2F990  category engine-netvar
// body is Hex-Rays output, unmodified: 0002f990.c
// RVA 0x2F990  EA 0x1E5DCC2F990  size 83
// name sub_1E5DCC2F990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2F990(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v6; // xmm0_8
  int v7; // eax

  v4 = LookupNetvarOffset(a1, (__int64)"m_vecVelocity[0]");
  if ( v4 )
  {
    v6 = *(_QWORD *)(v4 + a1);
    v7 = *(_DWORD *)(v4 + a1 + 8);
    *(_QWORD *)a2 = v6;
    *(_DWORD *)(a2 + 8) = v7;
  }
  else
  {
    *(_QWORD *)a2 = 0;
    *(_DWORD *)(a2 + 8) = 0;
  }
  return a2;
}

