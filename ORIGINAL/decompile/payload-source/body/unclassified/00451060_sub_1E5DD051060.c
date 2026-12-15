// RVA 0x451060  size 407 B  kind function
// class -
// symbol sub_1E5DD051060  category unclassified
// body is Hex-Rays output, unmodified: 00451060.c
// RVA 0x451060  EA 0x1E5DD051060  size 407
// name sub_1E5DD051060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD051060(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // eax
  unsigned int v6; // ecx
  _BYTE *v7; // rdi
  __int64 v8; // rbp
  _BYTE v9[16]; // [rsp+20h] [rbp-248h] BYREF
  _BYTE v10[512]; // [rsp+30h] [rbp-238h] BYREF

  v3 = *(_DWORD *)(a1 + 356);
  if ( (v3 & 1) == 0 )
    sub_1E5DD044AE0(a1, (__int64)"missing IHDR");
  if ( (v3 & 6) == 2 )
  {
    if ( a2 && (*(_BYTE *)(a2 + 8) & 0x40) != 0 )
    {
      sub_1E5DD04F980((unsigned int *)a1, a3);
      sub_1E5DD044AC0(a1, (__int64)"duplicate");
    }
    else
    {
      v6 = a3 >> 1;
      if ( a3 == 2 * (a3 >> 1) && v6 == *(unsigned __int16 *)(a1 + 632) && v6 <= 0x100 )
      {
        if ( v6 )
        {
          v7 = v10;
          v8 = v6;
          do
          {
            sub_1E5DD04DB90(a1);
            sub_1E5DD0460F0((unsigned int *)a1, (__int64)v9, 2);
            v7 += 2;
            *((_WORD *)v7 - 1) = v9[1] + (v9[0] << 8);
            --v8;
          }
          while ( v8 );
        }
        if ( !(unsigned int)sub_1E5DD04F980((unsigned int *)a1, 0) )
          sub_1E5DD04E4C0(a1, a2, (__int64)v10);
      }
      else
      {
        sub_1E5DD04F980((unsigned int *)a1, a3);
        sub_1E5DD044AC0(a1, (__int64)"invalid");
      }
    }
  }
  else
  {
    sub_1E5DD04F980((unsigned int *)a1, a3);
    sub_1E5DD044AC0(a1, (__int64)"out of place");
  }
}

