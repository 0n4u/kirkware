// RVA 0x444170  size 234 B  kind function
// class -
// symbol sub_1E5DD044170  category unclassified
// body is Hex-Rays output, unmodified: 00444170.c
// RVA 0x444170  EA 0x1E5DD044170  size 234
// name sub_1E5DD044170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD044170(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // r14
  __int64 v6; // rbp
  _QWORD *v7; // rbx
  __int64 v8; // rsi

  if ( a1 )
  {
    if ( (*(_BYTE *)(a1 + 360) & 0x40) != 0 )
    {
      if ( *(_BYTE *)(a1 + 644) && (*(_BYTE *)(a1 + 364) & 2) == 0 )
      {
        sub_1E5DD045270(a1, "Interlace handling should be turned on when using png_read_image");
        *(_DWORD *)(a1 + 544) = *(_DWORD *)(a1 + 540);
      }
      v4 = sub_1E5DD04DAF0(a1);
    }
    else
    {
      v4 = sub_1E5DD04DAF0(a1);
      if ( (*(_BYTE *)(a1 + 360) & 0x40) != 0 )
        sub_1E5DD044A20(a1, "png_start_read_image/png_read_update_info: duplicate call");
      else
        sub_1E5DD054470(a1);
    }
    v5 = *(unsigned int *)(a1 + 540);
    if ( v4 > 0 )
    {
      v6 = (unsigned int)v4;
      do
      {
        v7 = a2;
        if ( (_DWORD)v5 )
        {
          v8 = v5;
          do
          {
            sub_1E5DD044560(a1, *v7++, 0);
            --v8;
          }
          while ( v8 );
        }
        --v6;
      }
      while ( v6 );
    }
  }
}

