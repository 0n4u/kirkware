// RVA 0x537b40  size 185 B  kind function
// class -
// symbol sub_1E5DD137B40  category unclassified
// body is Hex-Rays output, unmodified: 00537b40.c
// RVA 0x537B40  EA 0x1E5DD137B40  size 185
// name sub_1E5DD137B40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD137B40(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    sub_1E5DD107710((__int64)(a1 + 33));
    sub_1E5DD107710((__int64)(a1 + 35));
    v2 = (void *)a1[37];
    if ( v2 )
    {
      sub_1E5DD1016D0(v2, a1[38]);
      a1[37] = 0;
      a1[38] = 0;
    }
    v3 = (void *)a1[39];
    if ( v3 )
    {
      sub_1E5DD1016D0(v3, a1[40]);
      a1[39] = 0;
      a1[40] = 0;
    }
    v4 = (_QWORD *)a1[26];
    if ( v4 )
    {
      do
      {
        v5 = (_QWORD *)v4[2];
        sub_1E5DD0C58E0(v4);
        v4 = v5;
      }
      while ( v5 );
    }
    return sub_1E5DD1016B0(a1, 0x188u);
  }
  return result;
}

