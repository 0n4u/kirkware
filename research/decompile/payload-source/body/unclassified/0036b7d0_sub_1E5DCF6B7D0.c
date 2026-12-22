// RVA 0x36b7d0  size 768 B  kind function
// class -
// symbol sub_1E5DCF6B7D0  category unclassified
// body is Hex-Rays output, unmodified: 0036b7d0.c
// RVA 0x36B7D0  EA 0x1E5DCF6B7D0  size 768
// name sub_1E5DCF6B7D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF6B7D0(__int64 *a1, __int64 a2, unsigned __int8 **a3)
{
  unsigned int v3; // edi
  char v4; // bp
  __int64 v5; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  _BYTE *v9; // rcx
  __int64 v10; // rax
  _BYTE *v11; // rcx
  __int64 v12; // rax
  unsigned __int8 *v13; // rbp
  unsigned __int8 *i; // rdi
  __int64 *v15; // rax
  __int64 v17; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v18[4]; // [rsp+28h] [rbp-20h] BYREF

  v3 = *((_DWORD *)a3 + 4);
  v4 = *((_BYTE *)a3 + 16);
  v5 = a2;
  switch ( v3 )
  {
    case 9u:
      if ( (unsigned __int64)(*(_QWORD *)(a2 + 8) + 1LL) > *(_QWORD *)(a2 + 16) )
        (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
      v7 = *(_QWORD *)v5;
      v4 = 116;
      v8 = *(_QWORD *)(v5 + 8);
      goto LABEL_14;
    case 0xAu:
      if ( (unsigned __int64)(*(_QWORD *)(a2 + 8) + 1LL) > *(_QWORD *)(a2 + 16) )
        (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
      v4 = 110;
      goto LABEL_13;
    case 0xDu:
      if ( (unsigned __int64)(*(_QWORD *)(a2 + 8) + 1LL) > *(_QWORD *)(a2 + 16) )
        (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
      v4 = 114;
      goto LABEL_13;
    case 0x22u:
    case 0x27u:
    case 0x5Cu:
      if ( (unsigned __int64)(*(_QWORD *)(a2 + 8) + 1LL) > *(_QWORD *)(a2 + 16) )
        (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
LABEL_13:
      v8 = *(_QWORD *)v5;
      v7 = *(_QWORD *)(v5 + 8);
LABEL_14:
      *(_BYTE *)(v7 + v8) = 92;
      if ( (unsigned __int64)(++*(_QWORD *)(v5 + 8) + 1LL) > *(_QWORD *)(v5 + 16) )
        (*(void (__fastcall **)(__int64))(v5 + 24))(v5);
      *(_BYTE *)(*(_QWORD *)(v5 + 8) + *(_QWORD *)v5) = v4;
      ++*(_QWORD *)(v5 + 8);
      goto LABEL_37;
    default:
      if ( v3 >= 0x100 )
      {
        if ( v3 >= 0x10000 )
        {
          if ( v3 >= 0x110000 )
          {
            v13 = a3[1];
            for ( i = *a3; i != v13; v5 = *v15 )
              v15 = sub_1E5DCF6B700(&v17, v5, 120, *i++);
          }
          else
          {
            if ( (unsigned __int64)(*(_QWORD *)(a2 + 8) + 1LL) > *(_QWORD *)(a2 + 16) )
              (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
            *(_BYTE *)(*(_QWORD *)v5 + (*(_QWORD *)(v5 + 8))++) = 92;
            if ( (unsigned __int64)(*(_QWORD *)(v5 + 8) + 1LL) > *(_QWORD *)(v5 + 16) )
              (*(void (__fastcall **)(__int64))(v5 + 24))(v5);
            *(_BYTE *)(*(_QWORD *)v5 + (*(_QWORD *)(v5 + 8))++) = 85;
            v11 = v18;
            v17 = 0x3030303030303030LL;
            do
            {
              --v11;
              v12 = v3 & 0xF;
              v3 >>= 4;
              *v11 = a0123456789abcd_0[v12];
            }
            while ( v3 );
            sub_1E5DCF63E60(v5, (__int64)&v17, (__int64)v18);
          }
        }
        else
        {
          if ( (unsigned __int64)(*(_QWORD *)(a2 + 8) + 1LL) > *(_QWORD *)(a2 + 16) )
            (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
          *(_BYTE *)(*(_QWORD *)(v5 + 8) + *(_QWORD *)v5) = 92;
          if ( (unsigned __int64)(++*(_QWORD *)(v5 + 8) + 1LL) > *(_QWORD *)(v5 + 16) )
            (*(void (__fastcall **)(__int64))(v5 + 24))(v5);
          *(_BYTE *)(*(_QWORD *)(v5 + 8) + *(_QWORD *)v5) = 117;
          ++*(_QWORD *)(v5 + 8);
          v9 = (char *)&v17 + 4;
          LODWORD(v17) = 808464432;
          do
          {
            --v9;
            v10 = v3 & 0xF;
            v3 >>= 4;
            *v9 = a0123456789abcd_0[v10];
          }
          while ( v3 );
          sub_1E5DCF63E60(v5, (__int64)&v17, (__int64)&v17 + 4);
        }
LABEL_37:
        *a1 = v5;
      }
      else
      {
        sub_1E5DCF6B700(a1, a2, 120, v3);
      }
      return a1;
  }
}

