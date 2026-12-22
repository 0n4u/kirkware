// RVA 0x37CC10  EA 0x1E5DCF7CC10  size 111
// name sub_1E5DCF7CC10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7CC10(__int64 a1, int a2, int *a3)
{
  int v3; // edi
  __int64 v4; // rsi
  __int64 v6; // rbx
  int v7; // eax

  v3 = 0;
  v4 = a2;
  v6 = 0;
  if ( a2 <= 0 )
  {
    if ( a2 < 0 )
      v3 = 6;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 8))(a1, (unsigned int)a2);
    v7 = 64;
    if ( v6 )
      v7 = 0;
    v3 = v7;
    if ( v6 )
      sub_1E5DD16B110(v6, 0, v4);
  }
  *a3 = v3;
  return v6;
}

