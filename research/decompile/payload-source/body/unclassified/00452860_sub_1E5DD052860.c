// RVA 0x452860  size 274 B  kind function
// class -
// symbol sub_1E5DD052860  category unclassified
// body is Hex-Rays output, unmodified: 00452860.c
// RVA 0x452860  EA 0x1E5DD052860  size 274
// name sub_1E5DD052860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD052860(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // eax
  __int16 v6; // ax
  unsigned __int8 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 356);
  if ( (v3 & 1) == 0 )
    sub_1E5DD044AE0(a1, (__int64)"missing IHDR");
  if ( (v3 & 6) != 0 )
  {
    sub_1E5DD04F980((unsigned int *)a1, a3);
    sub_1E5DD044AC0(a1, (__int64)"out of place");
  }
  else if ( a3 == 1 )
  {
    sub_1E5DD04DB90(a1);
    sub_1E5DD0460F0((unsigned int *)a1, (__int64)&v7, 1);
    if ( !(unsigned int)sub_1E5DD04F980((unsigned int *)a1, 0) )
    {
      v6 = *(_WORD *)(a1 + 1290);
      if ( v6 >= 0 )
      {
        if ( (v6 & 4) != 0 )
        {
          *(_WORD *)(a1 + 1290) = v6 | 0x8000;
          sub_1E5DD046E90(a1, a2);
          sub_1E5DD044AC0(a1, (__int64)"too many profiles");
        }
        else
        {
          sub_1E5DD046BF0((_DWORD *)a1, a1 + 1216, v7);
          sub_1E5DD046E90(a1, a2);
        }
      }
    }
  }
  else
  {
    sub_1E5DD04F980((unsigned int *)a1, a3);
    sub_1E5DD044AC0(a1, (__int64)"invalid");
  }
}

