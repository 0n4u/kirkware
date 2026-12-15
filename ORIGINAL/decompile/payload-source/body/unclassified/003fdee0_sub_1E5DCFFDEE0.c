// RVA 0x3fdee0  size 179 B  kind function
// class -
// symbol sub_1E5DCFFDEE0  category unclassified
// body is Hex-Rays output, unmodified: 003fdee0.c
// RVA 0x3FDEE0  EA 0x1E5DCFFDEE0  size 179
// name sub_1E5DCFFDEE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFDEE0(__int64 a1, _QWORD *a2)
{
  __int128 *v2; // rax
  __int64 v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v10[24]; // [rsp+40h] [rbp-18h] BYREF

  v2 = *(__int128 **)(a1 + 3408);
  v4 = *(_QWORD *)(a1 + 3400);
  if ( v4 )
  {
    *a2 = *(_QWORD *)(v4 + 56);
    *(_QWORD *)(v4 + 48) = a1;
    return 1;
  }
  else
  {
    v8 = *v2;
    v9 = *(_OWORD *)sub_1E5DD010AE0(v10);
    v6 = sub_1E5DD010B70(&v9, &v8);
    if ( v6 >= 3 )
    {
      if ( v6 > 50 )
      {
        v7 = 200;
        if ( v6 <= 250 )
          v7 = 50;
      }
      else
      {
        v7 = v6 / 3;
      }
    }
    else
    {
      v7 = 0;
    }
    sub_1E5DCFF9AF0(a1, v7, 1u);
    return 0;
  }
}

