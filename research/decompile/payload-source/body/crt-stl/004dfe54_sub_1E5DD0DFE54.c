// RVA 0x4dfe54  size 507 B  kind function
// class -
// symbol sub_1E5DD0DFE54  category crt-stl
// body is Hex-Rays output, unmodified: 004dfe54.c
// RVA 0x4DFE54  EA 0x1E5DD0DFE54  size 507
// name sub_1E5DD0DFE54
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0DFE54(void *a1, unsigned __int16 *a2)
{
  char *v4; // r12
  unsigned __int64 v5; // rdi
  char v6; // si
  int i; // r15d
  __int64 v8; // rax
  unsigned __int16 *v9; // r14
  int v10; // eax
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdi
  char *v14; // rdx
  char v16[8]; // [rsp+20h] [rbp-49h] BYREF
  char v17; // [rsp+28h] [rbp-41h] BYREF
  _BYTE v18[24]; // [rsp+38h] [rbp-31h] BYREF
  _BYTE v19[24]; // [rsp+50h] [rbp-19h] BYREF
  char v20; // [rsp+68h] [rbp-1h] BYREF

  memset(a1, 0, 0x1CAu);
  v4 = &v17;
  v5 = 0;
  v6 = 1;
LABEL_2:
  while ( 2 )
  {
    for ( i = 0; ; i = 2 )
    {
      if ( v5 >= 4 )
        return 0;
      if ( i == 2 )
      {
        v8 = -1;
        do
          ++v8;
        while ( a2[v8] );
      }
      else
      {
        v8 = sub_1E5DD0EBE40(a2, L"-_.");
      }
      *((_QWORD *)v4 - 1) = a2;
      ++v5;
      v9 = &a2[v8];
      *(_QWORD *)v4 = v8;
      v10 = *v9;
      a2 = v9 + 1;
      *((_DWORD *)v4 + 2) = i;
      v4 += 24;
      if ( !v10 )
        goto LABEL_12;
      if ( v10 == 45 )
        goto LABEL_2;
      if ( v10 != 46 )
        break;
    }
    if ( v10 == 95 )
      continue;
    break;
  }
LABEL_12:
  v11 = v5 - 1;
  if ( !v11 )
    return sub_1E5DD0E0098(a1, v16);
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( !(unsigned __int8)sub_1E5DD0E0098(a1, v16) )
      return 0;
    if ( (unsigned __int8)sub_1E5DD0E0218(a1, v18) || (unsigned __int8)sub_1E5DD0E0124(a1, v18) )
      return v6;
    v14 = v18;
LABEL_31:
    if ( (unsigned __int8)sub_1E5DD0E0050(a1, v14) )
      return v6;
    return 0;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( !(unsigned __int8)sub_1E5DD0E0098(a1, v16) )
      return 0;
    if ( (unsigned __int8)sub_1E5DD0E0218(a1, v18)
      && ((unsigned __int8)sub_1E5DD0E0124(a1, v19) || (unsigned __int8)sub_1E5DD0E0050(a1, v19)) )
    {
      return v6;
    }
    if ( !(unsigned __int8)sub_1E5DD0E0124(a1, v18) )
      return 0;
    v14 = v19;
    goto LABEL_31;
  }
  if ( v13 == 1 )
  {
    if ( !(unsigned __int8)sub_1E5DD0E0098(a1, v16)
      || !(unsigned __int8)sub_1E5DD0E0218(a1, v18)
      || !(unsigned __int8)sub_1E5DD0E0124(a1, v19) )
    {
      return 0;
    }
    v14 = &v20;
    goto LABEL_31;
  }
  return 0;
}

