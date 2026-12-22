// RVA 0x44d3d0  size 48 B  kind function
// class -
// symbol sub_1E5DD04D3D0  category unclassified
// body is Hex-Rays output, unmodified: 0044d3d0.c
// RVA 0x44D3D0  EA 0x1E5DD04D3D0  size 48
// name sub_1E5DD04D3D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04D3D0(__int64 a1)
{
  int v1; // eax

  if ( a1 )
  {
    v1 = *(_DWORD *)(a1 + 360);
    if ( (v1 & 0x40) != 0 )
    {
      sub_1E5DD044A20(a1, (__int64)"invalid after png_start_read_image or png_read_update_info");
    }
    else
    {
      *(_DWORD *)(a1 + 364) |= 0x2001000u;
      *(_DWORD *)(a1 + 360) = v1 | 0x4000;
    }
  }
}

