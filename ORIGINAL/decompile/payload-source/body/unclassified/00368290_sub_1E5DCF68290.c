// RVA 0x368290  size 603 B  kind function
// class -
// symbol sub_1E5DCF68290  category unclassified
// body is Hex-Rays output, unmodified: 00368290.c
// RVA 0x368290  EA 0x1E5DCF68290  size 603
// name sub_1E5DCF68290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF68290(__int64 a1, __int64 a2)
{
  char *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // r14
  char *v6; // rbx
  char *v7; // rsi
  char v8; // al
  __int64 v9; // rsi
  __int64 i; // rax
  _BYTE *v11; // rbx
  const char *v12; // [rsp+20h] [rbp-49h] BYREF
  char v13; // [rsp+28h] [rbp-41h]
  const char *v14; // [rsp+30h] [rbp-39h] BYREF
  char v15; // [rsp+38h] [rbp-31h]
  __int64 (__fastcall **v16)(LPVOID); // [rsp+40h] [rbp-29h] BYREF
  __int128 v17; // [rsp+48h] [rbp-21h]
  __int64 (__fastcall **v18)(LPVOID); // [rsp+58h] [rbp-11h] BYREF
  __int128 v19; // [rsp+60h] [rbp-9h]
  _BYTE v20[80]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v21; // [rsp+E0h] [rbp+77h] BYREF

  v3 = *(char **)a1;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = v4 + *(_QWORD *)a1;
  if ( v4 >= 32 )
  {
    v21 = a2;
    if ( v3 != (char *)v5 )
    {
      while ( 1 )
      {
        v9 = (__int64)v3;
        if ( *v3 != 123 )
        {
          v9 = sub_1E5DD16BB50(v3 + 1, 123);
          if ( !v9 )
            break;
        }
        if ( v3 != (char *)v9 )
        {
          for ( i = sub_1E5DD16BB50(v3, 125); i; i = sub_1E5DD16BB50(v11 + 1, 125) )
          {
            v11 = (_BYTE *)(i + 1);
            if ( i + 1 == v9 || *v11 != 125 )
            {
              v18 = &std::exception::vtable;
              v19 = 0;
              v14 = "unmatched '}' in format string";
              v15 = 1;
              sub_1E5DD0BD930(&v14);
              v18 = &fmt::v11::format_error::vtable;
              sub_1E5DCF6EDC0(v20, &v18);
              sub_1E5DD0BE040(v20, &_TI3_AVformat_error_v11_fmt__);
LABEL_25:
              v16 = &std::exception::vtable;
              v17 = 0;
              v12 = "unmatched '}' in format string";
              v13 = 1;
              sub_1E5DD0BD930(&v12);
              v16 = &fmt::v11::format_error::vtable;
              sub_1E5DCF6EDC0(v20, &v16);
              sub_1E5DD0BE040(v20, &_TI3_AVformat_error_v11_fmt__);
              JUMPOUT(0x1E5DCF684EALL);
            }
            sub_1E5DCF63E60(*(_QWORD *)(a2 + 24), (__int64)v3, i + 1);
            v3 = v11 + 1;
          }
          sub_1E5DCF63E60(*(_QWORD *)(a2 + 24), (__int64)v3, v9);
        }
        v3 = (char *)sub_1E5DCF68580(v9, v5, a2);
        if ( v3 == (char *)v5 )
          return;
      }
      sub_1E5DCF70EC0(&v21, v3, v5);
    }
  }
  else
  {
    v6 = *(char **)a1;
    if ( v3 != (char *)v5 )
    {
      do
      {
        v7 = v6;
        v8 = *v6++;
        if ( v8 == 123 )
        {
          sub_1E5DCF63E60(*(_QWORD *)(a2 + 24), (__int64)v3, (__int64)(v6 - 1));
          v6 = (char *)sub_1E5DCF68580(v7, v5, a2);
          v3 = v6;
        }
        else if ( v8 == 125 )
        {
          if ( v6 == (char *)v5 || *v6 != 125 )
            goto LABEL_25;
          sub_1E5DCF63E60(*(_QWORD *)(a2 + 24), (__int64)v3, (__int64)v6++);
          v3 = v6;
        }
      }
      while ( v6 != (char *)v5 );
    }
    sub_1E5DCF63E60(*(_QWORD *)(a2 + 24), (__int64)v3, v5);
  }
}

