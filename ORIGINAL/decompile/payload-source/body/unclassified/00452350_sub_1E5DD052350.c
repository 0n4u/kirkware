// RVA 0x452350  size 554 B  kind function
// class -
// symbol sub_1E5DD052350  category unclassified
// body is Hex-Rays output, unmodified: 00452350.c
// RVA 0x452350  EA 0x1E5DD052350  size 554
// name sub_1E5DD052350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD052350(unsigned int *a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // eax
  unsigned __int64 v5; // rsi
  unsigned __int8 *v7; // rdi
  unsigned __int8 v8; // al
  __int64 v9; // r14
  const char *v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  v3 = a1[89];
  v5 = a3;
  if ( (v3 & 1) == 0 )
    sub_1E5DD044AE0((__int64)a1, (__int64)"missing IHDR");
  if ( (v3 & 4) != 0 )
  {
    sub_1E5DD04F980(a1, a3);
    sub_1E5DD044AC0((__int64)a1, (__int64)"out of place");
    return;
  }
  if ( a2 && (*(_DWORD *)(a2 + 8) & 0x4000) != 0 )
  {
    sub_1E5DD04F980(a1, a3);
    sub_1E5DD044AC0((__int64)a1, (__int64)"duplicate");
    return;
  }
  if ( a3 < 4 )
  {
    sub_1E5DD04F980(a1, a3);
    sub_1E5DD044AC0((__int64)a1, (__int64)"invalid");
    return;
  }
  v7 = (unsigned __int8 *)sub_1E5DD053AA0(a1, a3 + 1, 2);
  if ( !v7 )
  {
    sub_1E5DD044AC0((__int64)a1, (__int64)"out of memory");
    sub_1E5DD04F980(a1, v5);
    return;
  }
  sub_1E5DD04DB90((__int64)a1);
  sub_1E5DD0460F0(a1, (__int64)v7, v5);
  v7[v5] = 0;
  if ( !(unsigned int)sub_1E5DD04F980(a1, 0) )
  {
    if ( (unsigned __int8)(*v7 - 1) > 1u )
    {
      sub_1E5DD044AC0((__int64)a1, (__int64)"invalid unit");
      return;
    }
    v13 = 1;
    v12 = 0;
    if ( !(unsigned int)sub_1E5DD0463B0((__int64)v7, v5, &v12, &v13)
      || v13 >= v5
      || (v8 = v7[v13], v9 = v13 + 1, ++v13, v8) )
    {
      v10 = "bad width format";
    }
    else if ( (v12 & 0x188) == 0x108 )
    {
      v12 = 0;
      if ( (unsigned int)sub_1E5DD0463B0((__int64)v7, v5, &v12, &v13) && v13 == v5 )
      {
        v11 = (__int64)a1;
        if ( (v12 & 0x188) == 0x108 )
        {
          sub_1E5DD04E900((__int64)a1, a2, *v7, v7 + 1, &v7[v9]);
          return;
        }
        v10 = "non-positive height";
        goto LABEL_27;
      }
      v10 = "bad height format";
    }
    else
    {
      v10 = "non-positive width";
    }
    v11 = (__int64)a1;
LABEL_27:
    sub_1E5DD044AC0(v11, (__int64)v10);
  }
}

