// RVA 0x2f1f0  size 130 B  kind function
// class -
// symbol sub_1E5DCC2F1F0  category unclassified
// body is Hex-Rays output, unmodified: 0002f1f0.c
// RVA 0x2F1F0  EA 0x1E5DCC2F1F0  size 130
// name sub_1E5DCC2F1F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC2F1F0(__int64 a1, char a2, char a3)
{
  int v3; // edx
  int v4; // edx
  char *v5; // rbx
  __m128i *v6; // rax
  _BYTE v7[16]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v8[6]; // [rsp+30h] [rbp-38h] BYREF

  v3 = a2 & 0x17;
  *(_DWORD *)(a1 + 16) = v3;
  v4 = *(_DWORD *)(a1 + 20) & v3;
  if ( v4 )
  {
    if ( a3 )
    {
      sub_1E5DD0BE040(0, 0);
      __debugbreak();
    }
    if ( (v4 & 4) != 0 )
    {
      v5 = "ios_base::badbit set";
    }
    else
    {
      v5 = "ios_base::failbit set";
      if ( (v4 & 2) == 0 )
        v5 = "ios_base::eofbit set";
    }
    v6 = (__m128i *)sub_1E5DCC2E9D0((__int64)v7, 1);
    sub_1E5DCC2F1B0(v8, v5, v6);
    sub_1E5DD0BE040(v8, &_TI5_AVfailure_ios_base_std__);
    JUMPOUT(0x1E5DCC2F272LL);
  }
}

