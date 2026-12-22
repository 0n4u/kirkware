// RVA 0x1b1b90  size 162 B  kind function
// class -
// symbol AttackReady  category engine-netvar  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 001b1b90.c
// RVA 0x1B1B90  EA 0x1E5DCDB1B90  size 162
// name AttackReady
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall AttackReady(__int64 a1, __int64 a2, double a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // edi
  __int64 v8; // rax
  double v9; // xmm1_8

  if ( !a2 )
    return 0;
  v5 = LookupNetvarOffset(a1, (__int64)"m_iClip1");
  if ( !v5 || *(int *)(v5 + a1) <= 0 )
    return 0;
  v6 = LookupNetvarOffset(a2, (__int64)"m_nTickBase");
  if ( v6 )
    v7 = *(_DWORD *)(v6 + a2);
  else
    v7 = 0;
  v8 = LookupNetvarOffset(a1, (__int64)"m_flNextPrimaryAttack");
  if ( v8 )
    v9 = *(double *)(v8 + a1);
  else
    v9 = 0.0;
  return v9 <= (double)v7 * a3;
}

