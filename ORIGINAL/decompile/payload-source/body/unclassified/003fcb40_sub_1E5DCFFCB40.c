// RVA 0x3fcb40  size 285 B  kind function
// class -
// symbol sub_1E5DCFFCB40  category unclassified
// body is Hex-Rays output, unmodified: 003fcb40.c
// RVA 0x3FCB40  EA 0x1E5DCFFCB40  size 285
// name sub_1E5DCFFCB40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFCB40(__int64 a1, __int128 *a2, int *a3)
{
  __int128 *v7; // rax
  __int64 v8; // rdx
  __int128 v9; // xmm6
  __int64 v10; // rax
  __int128 *v11; // rax
  __int64 v12; // rax
  __int128 v13; // xmm0
  __int64 v14; // rax
  int v15; // eax
  __int128 v16; // [rsp+20h] [rbp-38h] BYREF
  __int128 v17; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_BYTE *)(a1 + 620) )
  {
    *a3 = 0;
    return 0;
  }
  else
  {
    if ( *(_QWORD *)(a1 + 240) )
    {
      v7 = (__int128 *)sub_1E5DD010AE0(&v17);
      v8 = *(_QWORD *)(a1 + 240);
      v9 = *v7;
      v16 = xmmword_1E5DD1B12D0;
      v10 = sub_1E5DD036870(&v16, v8);
      *(_QWORD *)(a1 + 240) = v10;
      if ( v10 )
        v11 = (__int128 *)(v10 + 32);
      else
        v11 = &xmmword_1E5DD1B12D0;
      *a2 = *v11;
      v12 = *(_QWORD *)(a1 + 240);
      if ( v12 && (v13 = *(_OWORD *)(v12 + 32), v16 = v9, v17 = v13, sub_1E5DD010C40(&v17, &v16) > 0) )
      {
        v14 = *(_QWORD *)(a1 + 240);
        v17 = v9;
        v16 = *(_OWORD *)(v14 + 32);
        v15 = sub_1E5DD010BD0(&v16, &v17);
      }
      else
      {
        v15 = 0;
      }
    }
    else
    {
      v15 = -1;
      *a2 = xmmword_1E5DD1B12D0;
    }
    *a3 = v15;
    return 0;
  }
}

