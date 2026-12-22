// RVA 0x65cf0  size 864 B  kind method
// class bxz::istreambuf  vtable slot 6
// symbol bxz::istreambuf::vfunc6  category unclassified
// body is Hex-Rays output, unmodified: 00065cf0.c
// RVA 0x65CF0  EA 0x1E5DCC65CF0  size 864
// name bxz::istreambuf::vfunc6
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall bxz::istreambuf::vfunc6(__int64 a1)
{
  __int64 *v2; // r14
  __int64 v3; // r15
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  __int64 *v6; // rdi
  char *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  _QWORD *v11; // r8
  char v12; // r8
  char v13; // cl
  char v14; // r10
  char v15; // r9
  int v16; // eax
  char v17; // r10
  bool v18; // r9
  char v19; // si
  _BYTE *v20; // r14
  _BYTE *v21; // r9
  char v22; // r11
  bool v23; // al
  bool v24; // zf
  _QWORD *v25; // rsi
  __int64 v26; // rax
  __int64 v27; // rcx
  void (__fastcall ***v28)(_QWORD, __int64); // rcx
  __int64 v29; // rcx
  unsigned __int8 *v30; // rdx
  __int64 result; // rax

  if ( **(_QWORD **)(a1 + 56) != **(_QWORD **)(a1 + 56) + **(int **)(a1 + 80) )
    goto LABEL_59;
  v2 = (__int64 *)(a1 + 152);
  v3 = *(_QWORD *)(a1 + 136);
  v4 = v3;
  do
  {
    v5 = *(_QWORD *)(a1 + 128);
    v6 = (__int64 *)(a1 + 112);
    v7 = *(char **)(a1 + 120);
    if ( v7 == (char *)v5 )
    {
      v8 = *(_QWORD *)(a1 + 104);
      v9 = *v6;
      v10 = *v2;
      *(_QWORD *)(a1 + 120) = *v6;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, v9, v10) + *v6;
      v7 = *(char **)(a1 + 120);
      *(_QWORD *)(a1 + 128) = v5;
      if ( (char *)v5 == v7 )
        break;
      v4 = *(_QWORD *)(a1 + 136);
    }
    v11 = (_QWORD *)(a1 + 112);
    if ( *(_BYTE *)(a1 + 160) && !*(_BYTE *)(a1 + 161) )
    {
      v12 = *v7;
      v13 = v7[1];
      if ( *v7 == 31 && v13 == -117 )
      {
        v14 = 1;
      }
      else
      {
        v14 = 0;
        if ( v12 == 120 && (v13 == 1 || v13 == -100 || v13 == -38) )
        {
          v15 = 1;
LABEL_12:
          if ( (unsigned __int64)(v7 + 1) <= v5 && (v14 || v15) )
          {
            v16 = 0;
          }
          else
          {
            v17 = v7[2];
            v18 = v12 == 66 && v13 == 90 && v17 == 104;
            if ( (unsigned __int64)(v7 + 2) <= v5 && v18 )
            {
              v16 = 1;
            }
            else
            {
              v19 = v7[3];
              v20 = v7 + 3;
              if ( v12 == -3 && v13 == 55 && v17 == 122 && v19 == 88 && v7[4] == 90 && (v21 = v7 + 5, !v7[5]) )
              {
                v22 = 1;
              }
              else
              {
                v22 = 0;
                v21 = v7 + 5;
              }
              if ( (unsigned __int64)v21 <= v5 && v22 )
              {
                v16 = 2;
              }
              else
              {
                v23 = v12 == 40 && v13 == -75 && v17 == 47 && v19 == -3;
                if ( (unsigned __int64)v20 > v5 || (v24 = !v23, v16 = 3, v24) )
                  v16 = 4;
              }
            }
          }
          *(_DWORD *)(a1 + 164) = v16;
          v11 = (_QWORD *)(a1 + 112);
          *(_BYTE *)(a1 + 161) = 1;
          v4 = *(_QWORD *)(a1 + 136);
          goto LABEL_50;
        }
      }
      v15 = 0;
      goto LABEL_12;
    }
LABEL_50:
    if ( *(_DWORD *)(a1 + 164) == 4 )
    {
      v2 = (__int64 *)(a1 + 152);
      *(_QWORD *)(a1 + 136) = *v6;
      *v6 = v4;
      v3 = *(_QWORD *)(a1 + 128);
      *(_QWORD *)(a1 + 128) = *v11;
      *(_QWORD *)(a1 + 120) = v4;
    }
    else
    {
      v25 = (_QWORD *)(a1 + 144);
      if ( !*(_QWORD *)(a1 + 144) )
        sub_1E5DCC65710((_DWORD *)(a1 + 164), 1, 6u, (__int64 *)(a1 + 144));
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)*v25 + 72LL))(*v25, *(_QWORD *)(a1 + 120), v11);
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v25 + 80LL))(
        *v25,
        (unsigned int)(*(_DWORD *)(a1 + 128) - *(_DWORD *)(a1 + 120)));
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v25 + 88LL))(*v25, v3);
      v2 = (__int64 *)(a1 + 152);
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v25 + 96LL))(
        *v25,
        (unsigned int)(*(_DWORD *)(a1 + 136) + *(_DWORD *)(a1 + 152) - v3));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v25 + 8LL))(*v25, 0);
      v26 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v25 + 40LL))(*v25);
      v27 = *v25;
      *(_QWORD *)(a1 + 120) = v26;
      *(_QWORD *)(a1 + 128) = v26 + (*(int (__fastcall **)(__int64))(*(_QWORD *)v27 + 48LL))(v27);
      v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v25 + 56LL))(*v25);
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*v25 + 24LL))(*v25) )
      {
        v28 = (void (__fastcall ***)(_QWORD, __int64))*v25;
        *v25 = 0;
        if ( v28 )
          (**v28)(v28, 1);
      }
    }
    v4 = *(_QWORD *)(a1 + 136);
  }
  while ( v3 == v4 );
  v29 = *(_QWORD *)(a1 + 136);
  *(_QWORD *)(a1 + 168) += v3 - v29;
  **(_QWORD **)(a1 + 24) = v29;
  **(_QWORD **)(a1 + 56) = v29;
  **(_DWORD **)(a1 + 80) = v3 - v29;
LABEL_59:
  v30 = **(unsigned __int8 ***)(a1 + 56);
  result = 0xFFFFFFFFLL;
  if ( v30 != &v30[**(int **)(a1 + 80)] )
    return *v30;
  return result;
}

