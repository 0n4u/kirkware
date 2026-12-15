// RVA 0x2034E0  EA 0x1E5DCE034E0  size 141
// name sub_1E5DCE034E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE034E0(__int64 a1, int a2, int a3, void *a4)
{
  __int64 v4; // rsi
  __int64 v7; // rbx

  v4 = a2;
  if ( !a4 )
    return sub_1E5DCDCA8D0(a3);
  if ( a3 )
  {
    if ( a3 <= a2 )
    {
      return (__int64)a4;
    }
    else
    {
      v7 = sub_1E5DCDCA8D0(a3);
      sub_1E5DD16B4D0(v7, a4, v4);
      sub_1E5DCDCA910(a4);
      return v7;
    }
  }
  else
  {
    sub_1E5DCDCA910(a4);
    return 0;
  }
}

