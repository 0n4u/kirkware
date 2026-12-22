// RVA 0x406750  size 140 B  kind function
// class -
// symbol sub_1E5DD006750  category unclassified
// body is Hex-Rays output, unmodified: 00406750.c
// RVA 0x406750  EA 0x1E5DD006750  size 140
// name sub_1E5DD006750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD006750(__int64 a1)
{
  unsigned int v2; // edi
  _QWORD *v3; // rax
  __int64 v4; // r9
  _QWORD *v5; // rbx

  sub_1E5DCFE94D0(a1, "cw-out done");
  v2 = 0;
  v3 = sub_1E5DCFE7A00(a1, (__int64)&off_1E5DD2F7358);
  v5 = v3;
  if ( v3 )
  {
    if ( *((_BYTE *)v3 + 41) )
      return 23;
    if ( !*((_BYTE *)v3 + 40) )
    {
      LOBYTE(v4) = 1;
      v2 = sub_1E5DD006A90(v3, a1, v3 + 4, v4);
      if ( v2 )
      {
        *((_BYTE *)v5 + 41) = 1;
        sub_1E5DD006910(v5);
      }
    }
  }
  return v2;
}

