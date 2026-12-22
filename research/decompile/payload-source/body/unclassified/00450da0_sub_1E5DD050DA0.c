// RVA 0x450da0  size 419 B  kind function
// class -
// symbol sub_1E5DD050DA0  category unclassified
// body is Hex-Rays output, unmodified: 00450da0.c
// RVA 0x450DA0  EA 0x1E5DD050DA0  size 419
// name sub_1E5DD050DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD050DA0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  _BYTE *v8; // rdx
  char v9; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a1 + 356) & 1) == 0 )
    sub_1E5DD044AE0(a1, (__int64)"missing IHDR");
  if ( a3 >= 2 )
  {
    if ( !a2 || (*(_DWORD *)(a2 + 8) & 0x10000) != 0 )
    {
      sub_1E5DD04F980((unsigned int *)a1, a3);
      sub_1E5DD044AC0(a1, (__int64)"duplicate");
    }
    else
    {
      *(_DWORD *)(a2 + 308) |= 0x8000u;
      v6 = sub_1E5DD04DF60(a1, a3);
      *(_QWORD *)(a2 + 256) = v6;
      if ( v6 )
      {
        v7 = 0;
        do
        {
          sub_1E5DD04DB90(a1);
          sub_1E5DD0460F0((unsigned int *)a1, (__int64)&v9, 1);
          v8 = *(_BYTE **)(a2 + 256);
          v8[v7] = v9;
          if ( (_DWORD)v7 == 1 && (((v9 - 73) & 0xFB) != 0 || *v8 != v9) )
          {
            sub_1E5DD04F980((unsigned int *)a1, a3 - 2);
            sub_1E5DD044AC0(a1, (__int64)"incorrect byte-order specifier");
            goto LABEL_15;
          }
          v7 = (unsigned int)(v7 + 1);
        }
        while ( (unsigned int)v7 < a3 );
        if ( !(unsigned int)sub_1E5DD04F980((unsigned int *)a1, 0) )
          sub_1E5DD04E400(a1, a2, a3, *(const void **)(a2 + 256));
LABEL_15:
        sub_1E5DD04DE40(a1, *(void **)(a2 + 256));
        *(_QWORD *)(a2 + 256) = 0;
      }
      else
      {
        sub_1E5DD04F980((unsigned int *)a1, a3);
        sub_1E5DD044AC0(a1, (__int64)"out of memory");
      }
    }
  }
  else
  {
    sub_1E5DD04F980((unsigned int *)a1, a3);
    sub_1E5DD044AC0(a1, (__int64)"too short");
  }
}

