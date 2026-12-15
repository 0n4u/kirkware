// RVA 0x45C00  EA 0x1E5DCC45C00  size 531
// name sub_1E5DCC45C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC45C00(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbx
  __int64 *v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rbp
  int v9; // eax
  __int64 v10; // rdi
  unsigned __int64 v11; // rdx
  void *v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int128 v16; // [rsp+30h] [rbp-98h] BYREF
  __int128 v17; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v18[104]; // [rsp+60h] [rbp-68h] BYREF
  const char *v19; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+10h]

  v20 = a2;
  v5 = a1;
  if ( !*(_BYTE *)a1 )
  {
    *(_BYTE *)a1 = 1;
    *(_QWORD *)(a1 + 8) = sub_1E5DCC486E0();
  }
  if ( *(_BYTE *)v5 != 1 )
  {
LABEL_21:
    v19 = sub_1E5DCC45A80((_BYTE *)v5);
    v15 = sub_1E5DCC48630(&v17, v14, &v19);
    sub_1E5DCC43CD0((__int64)v18, 305, v15);
    sub_1E5DD0BE040(v18, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
LABEL_22:
    sub_1E5DCC2D740();
  }
  v6 = *(__int64 **)(v5 + 8);
  v7 = *v6;
  v8 = *(_QWORD *)(*v6 + 8);
  v9 = 0;
  if ( !*(_BYTE *)(v8 + 25) )
  {
    v5 = *(_QWORD *)(*v6 + 8);
    do
    {
      v8 = v5;
      if ( sub_1E5DCC2E140((_QWORD *)(v5 + 32), (_QWORD *)a2, a3, a4) >= 0 )
      {
        v9 = 1;
        v7 = v5;
      }
      else
      {
        v9 = 0;
        v5 += 16;
      }
      v5 = *(_QWORD *)v5;
    }
    while ( !*(_BYTE *)(v5 + 25) );
  }
  *(_QWORD *)&v17 = v8;
  DWORD2(v17) = v9;
  if ( *(_BYTE *)(v7 + 25) || sub_1E5DCC2E140((_QWORD *)a2, (_QWORD *)(v7 + 32), a3, a4) < 0 )
  {
    if ( v6[1] == 0x333333333333333LL )
      goto LABEL_22;
    v10 = *v6;
    v16 = (unsigned __int64)v6;
    v5 = sub_1E5DD09BEE4(80);
    *(_OWORD *)(v5 + 32) = 0;
    *(_QWORD *)(v5 + 48) = 0;
    *(_QWORD *)(v5 + 56) = 0;
    *(_OWORD *)(v5 + 32) = *(_OWORD *)a2;
    *(_OWORD *)(v5 + 48) = *(_OWORD *)(a2 + 16);
    *(_BYTE *)a2 = 0;
    *(_QWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 24) = 15;
    *(_BYTE *)(v5 + 64) = 0;
    sub_1E5DCC4A610(v5 + 72, 0);
    *(_QWORD *)v5 = v10;
    *(_QWORD *)(v5 + 8) = v10;
    *(_QWORD *)(v5 + 16) = v10;
    *(_WORD *)(v5 + 24) = 0;
    v16 = v17;
    v7 = sub_1E5DCC2E560(v6, (__int64)&v16, v5);
  }
  v11 = *(_QWORD *)(a2 + 24);
  if ( v11 > 0xF )
  {
    v12 = *(void **)a2;
    if ( v11 + 1 < 0x1000 )
    {
LABEL_18:
      sub_1E5DD09C290(v12);
      goto LABEL_19;
    }
    if ( (unsigned __int64)v12 - *((_QWORD *)v12 - 1) - 8 <= 0x1F )
    {
      v12 = *((void **)v12 - 1);
      goto LABEL_18;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_21;
  }
LABEL_19:
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  return v7 + 64;
}

