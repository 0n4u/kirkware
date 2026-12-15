// RVA 0x2f280  size 113 B  kind function
// class -
// symbol sub_1E5DCC2F280  category crt-stl
// body is Hex-Rays output, unmodified: 0002f280.c
// RVA 0x2F280  EA 0x1E5DCC2F280  size 113
// name sub_1E5DCC2F280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC2F280(__int64 a1, char a2)
{
  int v2; // edx
  int v3; // edx
  char *v4; // rbx
  __m128i *v5; // rax
  _BYTE v6[16]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v7[6]; // [rsp+30h] [rbp-38h] BYREF

  v2 = a2 & 0x17;
  *(_DWORD *)(a1 + 16) = v2;
  v3 = *(_DWORD *)(a1 + 20) & v2;
  if ( v3 )
  {
    if ( (v3 & 4) != 0 )
    {
      v4 = "ios_base::badbit set";
    }
    else
    {
      v4 = "ios_base::failbit set";
      if ( (v3 & 2) == 0 )
        v4 = "ios_base::eofbit set";
    }
    v5 = (__m128i *)sub_1E5DCC2E9D0((__int64)v6, 1);
    sub_1E5DCC2F1B0(v7, v4, v5);
    sub_1E5DD0BE040(v7, &_TI5_AVfailure_ios_base_std__);
    JUMPOUT(0x1E5DCC2F2F1LL);
  }
}

