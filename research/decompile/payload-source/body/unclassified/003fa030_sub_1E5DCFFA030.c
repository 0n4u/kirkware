// RVA 0x3fa030  size 972 B  kind function
// class -
// symbol sub_1E5DCFFA030  category unclassified
// body is Hex-Rays output, unmodified: 003fa030.c
// RVA 0x3FA030  EA 0x1E5DCFFA030  size 972
// name sub_1E5DCFFA030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFA030(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  __int64 v7; // rbp
  char v8; // r14
  char v9; // si
  __int64 v10; // rbx
  unsigned int v11; // edx
  __int64 v12; // rax
  _QWORD *v13; // rcx
  unsigned int v14; // edi
  __int64 (__fastcall *v15)(__int64, __int64, _QWORD, __int64, _QWORD); // r10
  __int64 v16; // r9
  __int64 v17; // rcx
  int v18; // eax
  __int64 i; // rsi
  unsigned int v20; // edx
  unsigned int v21; // ecx
  __int64 v22; // rdi
  _QWORD *v23; // rax
  __int64 v24; // rbx
  char v25; // al
  int v26; // ecx
  __int64 (__fastcall *v27)(__int64, __int64, __int64, __int64, _QWORD); // r10
  __int64 v28; // r9
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // rcx
  __int64 *v32; // rdx
  __int64 v34; // [rsp+30h] [rbp-58h] BYREF
  __int64 v35; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v36[9]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v37; // [rsp+98h] [rbp+10h] BYREF
  __int64 v38; // [rsp+A0h] [rbp+18h]

  v38 = a3;
  v37 = a2;
  v4 = 0;
  if ( *(_DWORD *)(a3 + 40) )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)(a3 + 8 * v4);
      v8 = 0;
      v9 = *(_BYTE *)(v4 + a3 + 44);
      v36[0] = v7;
      if ( v7 == -1 )
        break;
      v10 = sub_1E5DD0364A0(a1 + 296, v36, 8);
      if ( v10 )
      {
        v11 = *(_DWORD *)(a4 + 40);
        v12 = 0;
        if ( v11 )
        {
          v13 = (_QWORD *)a4;
          while ( v7 != *v13 )
          {
            v12 = (unsigned int)(v12 + 1);
            ++v13;
            if ( (unsigned int)v12 >= v11 )
              goto LABEL_24;
          }
          v8 = *(_BYTE *)(v12 + a4 + 44);
          if ( v8 )
          {
            if ( v8 != v9 )
            {
              if ( (v8 & 1) != 0 )
                --*(_DWORD *)(v10 + 64);
              if ( (v8 & 2) != 0 )
                --*(_DWORD *)(v10 + 68);
              if ( (v9 & 1) != 0 )
                ++*(_DWORD *)(v10 + 64);
              if ( (v9 & 2) != 0 )
                ++*(_DWORD *)(v10 + 68);
            }
            goto LABEL_30;
          }
        }
      }
      else
      {
        v35 = v7;
        v34 = v7;
        v10 = sub_1E5DD0364A0(a1 + 296, &v34, 8);
        if ( !v10 )
          goto LABEL_22;
      }
LABEL_24:
      if ( !sub_1E5DD0364A0(v10, &v37, 8) )
      {
        ++*(_DWORD *)(v10 + 52);
        if ( (v9 & 1) != 0 )
          ++*(_DWORD *)(v10 + 64);
        if ( (v9 & 2) != 0 )
          ++*(_DWORD *)(v10 + 68);
        if ( !sub_1E5DD035E60(v10, &v37, 8, v37) )
        {
          sub_1E5DD036320(v10);
          return 3;
        }
      }
LABEL_30:
      v14 = (*(_DWORD *)(v10 + 64) != 0) | (*(_DWORD *)(v10 + 68) != 0 ? 2 : 0);
      if ( !v8 || *(_DWORD *)(v10 + 48) != v14 )
      {
        v15 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, _QWORD))(a1 + 152);
        if ( v15 )
        {
          v16 = *(_QWORD *)(a1 + 160);
          v17 = v37;
          *(_BYTE *)(a1 + 619) = 1;
          v18 = v15(v17, v7, v14, v16, *(_QWORD *)(v10 + 56));
          *(_BYTE *)(a1 + 619) = 0;
          if ( v18 == -1 )
          {
LABEL_60:
            *(_BYTE *)(a1 + 620) = 1;
            return 11;
          }
        }
        *(_DWORD *)(v10 + 48) = v14;
      }
      a3 = v38;
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= *(_DWORD *)(v38 + 40) )
        goto LABEL_36;
    }
    v35 = -1;
    v34 = -1;
LABEL_22:
    v10 = off_1E5DD2F6DB8(1);
    if ( !v10 )
      return 3;
    sub_1E5DD0363B0(
      v10,
      13,
      (unsigned int)sub_1E5DCFFDAD0,
      (unsigned int)sub_1E5DCFFDAF0,
      (__int64)guard_check_icall_nop);
    if ( !sub_1E5DD035E60(a1 + 296, &v35, 8, v10) )
    {
      sub_1E5DD036320(v10);
      off_1E5DD2F6DA0((LPVOID)v10);
      return 3;
    }
    goto LABEL_24;
  }
LABEL_36:
  for ( i = 0; (unsigned int)i < *(_DWORD *)(a4 + 40); i = (unsigned int)(i + 1) )
  {
    v20 = *(_DWORD *)(a3 + 40);
    v21 = 0;
    v22 = *(_QWORD *)(a4 + 8 * i);
    if ( v20 )
    {
      v23 = (_QWORD *)a3;
      while ( v22 != *v23 )
      {
        ++v21;
        ++v23;
        if ( v21 >= v20 )
          goto LABEL_41;
      }
    }
    else
    {
LABEL_41:
      v36[0] = *(_QWORD *)(a4 + 8 * i);
      if ( v22 != -1 )
      {
        v24 = sub_1E5DD0364A0(a1 + 296, v36, 8);
        if ( v24 )
        {
          v25 = *(_BYTE *)(i + a4 + 44);
          v26 = *(_DWORD *)(v24 + 52) - 1;
          *(_DWORD *)(v24 + 52) = v26;
          if ( (v25 & 2) != 0 )
            --*(_DWORD *)(v24 + 68);
          if ( (v25 & 1) != 0 )
            --*(_DWORD *)(v24 + 64);
          if ( v26 )
          {
            v32 = &v37;
            v31 = v24;
          }
          else
          {
            v27 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(a1 + 152);
            if ( v27 )
            {
              v28 = *(_QWORD *)(a1 + 160);
              v29 = v37;
              *(_BYTE *)(a1 + 619) = 1;
              v30 = v27(v29, v22, 4, v28, *(_QWORD *)(v24 + 56));
              *(_BYTE *)(a1 + 619) = 0;
              if ( v30 == -1 )
              {
                v34 = v22;
                sub_1E5DD036320(v24);
                sub_1E5DD036280(a1 + 296, &v34, 8);
                goto LABEL_60;
              }
            }
            v34 = v22;
            sub_1E5DD036320(v24);
            v31 = a1 + 296;
            v32 = &v34;
          }
          sub_1E5DD036280(v31, v32, 8);
        }
        a3 = v38;
      }
    }
  }
  return 0;
}

