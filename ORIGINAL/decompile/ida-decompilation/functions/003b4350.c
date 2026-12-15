// RVA 0x3B4350  EA 0x1E5DCFB4350  size 645
// name sub_1E5DCFB4350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB4350(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int16 *v8; // rdx
  int v9; // eax
  unsigned int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int16 *v13; // rdx
  int v14; // eax
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int16 *v18; // rdx
  int v19; // eax
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int16 *v23; // rdx
  int v24; // eax
  unsigned int v25; // eax
  _DWORD *v26; // rcx
  __int64 v27; // r8
  __int16 *v28; // rdx
  int v29; // eax
  unsigned int v30; // eax
  _DWORD *v31; // rcx
  __int64 v32; // r8
  __int16 *v33; // rdx
  int v34; // eax
  __int64 result; // rax
  int v36; // edx
  __int64 v37; // r8
  unsigned int v38; // ecx
  int v39; // esp
  int v40; // ecx
  int v41; // eax
  int v42; // ecx

  v3 = a3 + 192;
  sub_1E5DD16B110(a3, 0, 720);
  sub_1E5DD16B110(v3, 0, 376);
  v5 = *(unsigned __int8 *)(a2 + 8);
  *(_BYTE *)v3 = v5;
  if ( (_BYTE)v5 )
  {
    v6 = v3 + 4;
    v7 = v5;
    v8 = (__int16 *)(a2 + 12);
    do
    {
      v6 += 4;
      v9 = *v8++ << 16;
      *(_DWORD *)(v6 - 4) = v9;
      --v7;
    }
    while ( v7 );
  }
  v10 = *(unsigned __int8 *)(a2 + 9);
  *(_BYTE *)(v3 + 1) = v10;
  if ( (_BYTE)v10 )
  {
    v11 = v3 + 60;
    v12 = v10;
    v13 = (__int16 *)(a2 + 40);
    do
    {
      v11 += 4;
      v14 = *v13++ << 16;
      *(_DWORD *)(v11 - 4) = v14;
      --v12;
    }
    while ( v12 );
  }
  v15 = *(unsigned __int8 *)(a2 + 10);
  *(_BYTE *)(v3 + 2) = v15;
  if ( (_BYTE)v15 )
  {
    v16 = v3 + 100;
    v17 = v15;
    v18 = (__int16 *)(a2 + 60);
    do
    {
      v16 += 4;
      v19 = *v18++ << 16;
      *(_DWORD *)(v16 - 4) = v19;
      --v17;
    }
    while ( v17 );
  }
  v20 = *(unsigned __int8 *)(a2 + 11);
  *(_BYTE *)(v3 + 3) = v20;
  if ( (_BYTE)v20 )
  {
    v21 = v3 + 156;
    v22 = v20;
    v23 = (__int16 *)(a2 + 88);
    do
    {
      v21 += 4;
      v24 = *v23++ << 16;
      *(_DWORD *)(v21 - 4) = v24;
      --v22;
    }
    while ( v22 );
  }
  *(_DWORD *)(v3 + 196) = *(_DWORD *)(a2 + 108);
  *(_DWORD *)(v3 + 200) = *(_DWORD *)(a2 + 112);
  *(_DWORD *)(v3 + 204) = *(_DWORD *)(a2 + 116);
  *(_DWORD *)(v3 + 208) = *(unsigned __int16 *)(a2 + 120);
  *(_DWORD *)(v3 + 212) = *(unsigned __int16 *)(a2 + 122);
  v25 = *(unsigned __int8 *)(a2 + 124);
  *(_BYTE *)(v3 + 216) = v25;
  if ( (_BYTE)v25 )
  {
    v26 = (_DWORD *)(v3 + 220);
    v27 = v25;
    v28 = (__int16 *)(a2 + 128);
    do
    {
      v29 = *v28++;
      *v26++ = v29;
      --v27;
    }
    while ( v27 );
  }
  v30 = *(unsigned __int8 *)(a2 + 125);
  *(_BYTE *)(v3 + 217) = v30;
  if ( (_BYTE)v30 )
  {
    v31 = (_DWORD *)(v3 + 272);
    v32 = v30;
    v33 = (__int16 *)(a2 + 154);
    do
    {
      v34 = *v33++;
      *v31++ = v34;
      --v32;
    }
    while ( v32 );
  }
  *(_BYTE *)(v3 + 324) = *(_BYTE *)(a2 + 126);
  *(_DWORD *)(v3 + 332) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(v3 + 336) = *(_DWORD *)(a2 + 184);
  *(_DWORD *)(v3 + 340) = *(_DWORD *)(a2 + 180);
  *(_QWORD *)(v3 + 368) = a3;
  result = a1;
  v36 = *(_DWORD *)(*(_QWORD *)(a1 + 208) + 92LL);
  if ( v36 != -1 )
  {
    *(_DWORD *)(a3 + 712) = v36;
    result = a1;
    v37 = *(_QWORD *)(a1 + 208);
    if ( *(_DWORD *)(v37 + 92) )
    {
      do
      {
        v38 = *(_DWORD *)(v37 + 92) ^ (*(_DWORD *)(v37 + 92) << 13);
        *(_DWORD *)(v37 + 92) = v38 ^ (v38 >> 17) ^ (32 * (v38 ^ (v38 >> 17)));
        result = a1;
        v37 = *(_QWORD *)(a1 + 208);
      }
      while ( *(int *)(v37 + 92) < 0 );
    }
  }
  if ( !*(_DWORD *)(a3 + 712) )
  {
    v40 = v39 + 48;
    v41 = v40 ^ (v39 + 48);
    result = (v39 + 64) ^ (unsigned int)v41;
    v42 = result ^ (((unsigned int)result ^ ((unsigned int)result >> 10)) >> 10);
    if ( !v42 )
      v42 = 29572;
    *(_DWORD *)(a3 + 712) = v42;
  }
  return result;
}

