// RVA 0x4356c0  size 791 B  kind function
// class -
// symbol sub_1E5DD0356C0  category unclassified
// body is Hex-Rays output, unmodified: 004356c0.c
// RVA 0x4356C0  EA 0x1E5DD0356C0  size 791
// name sub_1E5DD0356C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0356C0(__int64 a1, __int64 a2, char *a3, unsigned __int64 a4)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  char *v11; // r15
  __int64 result; // rax
  int v13; // eax
  unsigned int v14; // ebx
  bool v15; // zf
  __int64 v16; // r15
  unsigned int v17; // edi
  int v18; // ebx
  LPVOID *i; // rbx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  _BYTE v23[8]; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID *v24; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  char v26; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+49h] [rbp-B7h]
  __int16 v28; // [rsp+51h] [rbp-AFh]
  char v29; // [rsp+60h] [rbp-A0h] BYREF

  v4 = *(_QWORD *)(a2 + 16);
  v5 = 0x10000;
  if ( a4 < 0x10000 )
    v5 = a4;
  v8 = v5;
  if ( v5 >= 0x400 )
    v9 = v5 - 12;
  else
    v9 = 1024;
  v10 = *(_QWORD *)(a2 + 8);
  v11 = &v29;
  if ( v8 >= 0x400 )
    v11 = a3;
  result = sub_1E5DCFE7520(a1, v10, (__int64)v11, v9, &v25, v23);
  if ( !(_DWORD)result )
  {
    if ( v23[0] )
      *(_BYTE *)(v4 + 96) = 1;
    if ( !v25 )
      goto LABEL_40;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v13 = sub_1E5DCFE9AA0(&v26, 11, "%zx\r\n", v25);
    if ( v13 <= 0 )
      return 26;
    v14 = sub_1E5DCFE88C0(v4 + 32, (__int64)&v26, v13, (__int64 *)&v24);
    if ( !v14 )
    {
      v14 = sub_1E5DCFE88C0(v4 + 32, (__int64)v11, v25, (__int64 *)&v24);
      if ( !v14 )
        v14 = sub_1E5DCFE88C0(v4 + 32, (__int64)"\r\n", 2, (__int64 *)&v24);
    }
    sub_1E5DCFE93B0(a1, "http_chunk, made chunk of %zu bytes -> %d", v25, v14);
    if ( v14 )
    {
      return v14;
    }
    else
    {
LABEL_40:
      if ( *(_BYTE *)(v4 + 96) )
      {
        v15 = *(_QWORD *)(a1 + 2584) == 0;
        v16 = *(_QWORD *)(a2 + 16);
        v24 = nullptr;
        if ( v15 )
        {
          sub_1E5DCFE93B0(a1, "http_chunk, added last, empty chunk");
          return sub_1E5DCFE88C0(v16 + 32, (__int64)"0\r\n\r\n", 5, (__int64 *)&v26);
        }
        else
        {
          v17 = sub_1E5DCFE88C0(v16 + 32, (__int64)"0\r\n", 3, (__int64 *)&v26);
          if ( !v17 )
          {
            sub_1E5DCFFA720(a1, 1);
            v18 = (*(__int64 (__fastcall **)(LPVOID **, _QWORD))(a1 + 2584))(&v24, *(_QWORD *)(a1 + 2576));
            sub_1E5DCFFA720(a1, 0);
            if ( v18 )
            {
              sub_1E5DCFE90A0(a1, "operation aborted by trailing headers callback");
              v17 = 42;
            }
            else
            {
              for ( i = v24; i; i = (LPVOID *)i[1] )
              {
                v20 = sub_1E5DD0BDD7C(*i, 58);
                if ( v20 && *(_BYTE *)(v20 + 1) == 32 )
                {
                  v21 = (__int64)*i;
                  v22 = -1;
                  do
                    ++v22;
                  while ( *(_BYTE *)(v21 + v22) );
                  v17 = sub_1E5DCFE88C0(v16 + 32, v21, v22, (__int64 *)&v26);
                  if ( v17 )
                    goto LABEL_36;
                  v17 = sub_1E5DCFE88C0(v16 + 32, (__int64)"\r\n", 2, (__int64 *)&v26);
                  if ( v17 )
                    goto LABEL_36;
                }
                else
                {
                  sub_1E5DCFE9190(a1, "Malformatted trailing header, skipping trailer");
                }
              }
              v17 = sub_1E5DCFE88C0(v16 + 32, (__int64)"\r\n", 2, (__int64 *)&v26);
            }
          }
LABEL_36:
          sub_1E5DCFE2000(v24);
          sub_1E5DCFE93B0(a1, "http_chunk, added last chunk with trailers from client -> %d", v17);
          return v17;
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}

