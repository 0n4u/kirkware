// RVA 0x1f72d0  size 186 B  kind function
// class -
// symbol sub_1E5DCDF72D0  category unclassified
// body is Hex-Rays output, unmodified: 001f72d0.c
// RVA 0x1F72D0  EA 0x1E5DCDF72D0  size 186
// name sub_1E5DCDF72D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF72D0(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  v2 = (void *)a1[1];
  if ( v2 )
  {
    *a1 = 0;
    sub_1E5DCDCA910(v2);
    a1[1] = 0;
  }
  v3 = (void *)a1[3];
  if ( v3 )
  {
    a1[2] = 0;
    sub_1E5DCDCA910(v3);
    a1[3] = 0;
  }
  v4 = (void *)a1[5];
  if ( v4 )
  {
    a1[4] = 0;
    sub_1E5DCDCA910(v4);
    a1[5] = 0;
  }
  a1[6] = 0;
  a1[9] = 0;
  a1[10] = 0;
  v5 = (void *)a1[12];
  if ( v5 )
  {
    a1[11] = 0;
    sub_1E5DCDCA910(v5);
    a1[12] = 0;
  }
  v6 = (void *)a1[14];
  if ( v6 )
  {
    a1[13] = 0;
    sub_1E5DCDCA910(v6);
    a1[14] = 0;
  }
  v7 = (void *)a1[16];
  if ( v7 )
  {
    a1[15] = 0;
    sub_1E5DCDCA910(v7);
    a1[16] = 0;
  }
  return sub_1E5DCDFBFE0(a1 + 21);
}

