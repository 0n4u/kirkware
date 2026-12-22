// RVA 0x89540  size 573 B  kind function
// class -
// symbol sub_1E5DCC89540  category crt-stl
// body is Hex-Rays output, unmodified: 00089540.c
// RVA 0x89540  EA 0x1E5DCC89540  size 573
// name sub_1E5DCC89540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC89540(__int64 a1, char a2)
{
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  int v7; // eax
  int v8; // eax
  __int64 v10; // rcx
  char v11; // di
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // r14
  void (__fastcall ***v15)(_QWORD, __int64); // rax
  __int64 v16; // rcx
  unsigned __int8 *v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  char *v23; // rbx
  __m128i *v24; // rax
  char *v25; // rbx
  __m128i *v26; // rax
  _BYTE v27[8]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v28; // [rsp+28h] [rbp-70h]
  _QWORD v29[5]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v30[8]; // [rsp+58h] [rbp-40h] BYREF

  v4 = a1 + *(int *)(*(_QWORD *)a1 + 4LL);
  v5 = *(_DWORD *)(v4 + 16);
  if ( v5 )
  {
    v6 = 4;
    if ( *(_QWORD *)(v4 + 72) )
      v6 = 0;
    v7 = ((unsigned __int8)v5 | (unsigned __int8)v6) & 0x15 | 2;
    *(_DWORD *)(v4 + 16) = v7;
    v8 = *(_DWORD *)(v4 + 20) & v7;
    if ( v8 )
    {
      if ( (v8 & 4) != 0 )
      {
        v23 = "ios_base::badbit set";
      }
      else
      {
        v23 = "ios_base::failbit set";
        if ( (v8 & 2) == 0 )
          v23 = "ios_base::eofbit set";
      }
      v24 = (__m128i *)sub_1E5DCC2E9D0((__int64)v27, 1);
      sub_1E5DCC2F1B0(v29, v23, v24);
      sub_1E5DD0BE040(v29, &_TI5_AVfailure_ios_base_std__);
      __debugbreak();
    }
    return 0;
  }
  else
  {
    v10 = *(_QWORD *)(v4 + 80);
    if ( v10 )
      sub_1E5DCC39B30(v10);
    v11 = 0;
    if ( !a2 )
    {
      v12 = *(int *)(*(_QWORD *)a1 + 4LL);
      if ( (*(_BYTE *)(v12 + a1 + 24) & 1) != 0 )
      {
        v13 = *(_QWORD *)(*(_QWORD *)(v12 + a1 + 64) + 8LL);
        v28 = v13;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        v14 = sub_1E5DCC35980((__int64)v27);
        if ( v13 )
        {
          v15 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          if ( v15 )
            (**v15)(v15, 1);
        }
        v16 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
        v17 = **(unsigned __int8 ***)(v16 + 56);
        if ( v17 && **(int **)(v16 + 80) > 0 )
          v18 = *v17;
        else
          v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 48LL))(v16);
        while ( v18 != -1 )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v14 + 24) + 2LL * (unsigned __int8)v18) & 0x48) == 0 )
            goto LABEL_21;
          v18 = sub_1E5DCC6B460(*(int ***)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72));
        }
        v11 = 1;
LABEL_21:
        if ( v11 )
        {
          v19 = *(int *)(*(_QWORD *)a1 + 4LL);
          v20 = 4;
          if ( *(_QWORD *)(v19 + a1 + 72) )
            v20 = 0;
          v21 = (*(_DWORD *)(v19 + a1 + 16) | v20) & 0x14 | 3;
          *(_DWORD *)(v19 + a1 + 16) = v21;
          v22 = *(_DWORD *)(v19 + a1 + 20) & v21;
          if ( v22 )
          {
            if ( (v22 & 4) != 0 )
            {
              v25 = "ios_base::badbit set";
            }
            else
            {
              v25 = "ios_base::failbit set";
              if ( (v22 & 2) == 0 )
                v25 = "ios_base::eofbit set";
            }
            v26 = (__m128i *)sub_1E5DCC2E9D0((__int64)v27, 1);
            sub_1E5DCC2F1B0(v30, v25, v26);
            sub_1E5DD0BE040(v30, &_TI5_AVfailure_ios_base_std__);
            JUMPOUT(0x1E5DCC8977CLL);
          }
        }
      }
    }
    return *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 16) == 0;
  }
}

