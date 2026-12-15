// RVA 0x39CCC0  EA 0x1E5DCF9CCC0  size 606
// name sub_1E5DCF9CCC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9CCC0(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 *v4; // rbp
  __int64 v5; // rbx
  unsigned int v6; // esi
  char v11; // r8
  int v12; // r15d
  __int64 *v13; // rdx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // eax
  __int64 *v19; // rcx
  _QWORD v21[2]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v22; // [rsp+40h] [rbp-68h]
  __int128 v23; // [rsp+50h] [rbp-58h]
  int v24; // [rsp+60h] [rbp-48h]
  int v25; // [rsp+64h] [rbp-44h]
  __int64 v26; // [rsp+68h] [rbp-40h]
  __int16 v27; // [rsp+70h] [rbp-38h]
  __int16 v28; // [rsp+72h] [rbp-36h]
  int v29; // [rsp+74h] [rbp-34h]
  int v30; // [rsp+B0h] [rbp+8h] BYREF

  v4 = *(__int64 **)(a1 + 8);
  v5 = a2 + 192;
  *(_QWORD *)(a2 + 576) = a1;
  v6 = 0;
  *(_BYTE *)(a2 + 569) = 0;
  if ( *(_DWORD *)(a2 + 116) && *(_DWORD *)(a2 + 120) )
  {
    sub_1E5DD16B110(v5, 0, 376);
    *(_DWORD *)(v5 + 200) = 7;
    *(_DWORD *)(v5 + 204) = 1;
    *(_DWORD *)(v5 + 332) = -1;
    *(_DWORD *)(v5 + 340) = 3932;
    *(_DWORD *)(v5 + 196) = 2596864;
    *(_QWORD *)(v5 + 368) = a2;
    *(_DWORD *)(a2 + 616) = a3;
    *(_QWORD *)(a2 + 624) = a4;
    v11 = *(_BYTE *)(a1 + 44);
    if ( v11 )
      v12 = *(_DWORD *)(a1 + 1688) + 1;
    else
      v12 = 97;
    v13 = *(__int64 **)a1;
    v14 = 0x2000;
    if ( v11 )
      v14 = 20480;
    v15 = *v13;
    v25 = v14;
    v27 = *(_WORD *)(a2 + 176);
    v28 = *(_WORD *)(a2 + 178);
    v21[0] = v13;
    v21[1] = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v29 = 0;
    v26 = v5;
    v16 = sub_1E5DCF7CD80(v15, 8, 0, v12, 0, &v30);
    v17 = v16;
    *(_QWORD *)&v23 = v16;
    if ( !v30 )
    {
      v24 = v12;
      *((_QWORD *)&v23 + 1) = v16;
      v6 = sub_1E5DCF7AAD0((__int64)v4, (unsigned int)(*(_DWORD *)(a2 + 116) + *(_DWORD *)(a1 + 24)));
      if ( !v6 )
      {
        v6 = sub_1E5DCF79E20(v4, *(_DWORD *)(a2 + 120));
        if ( !v6 )
        {
          v6 = sub_1E5DCFA1F70(v21, v4[7], v4[8]);
          sub_1E5DCF79F60(v4);
          if ( !v6 )
          {
            *(_BYTE *)v5 &= ~1u;
            v18 = *(_DWORD *)(v5 + 344);
            if ( v18 >= 0 )
            {
              if ( !v18 )
                *(_DWORD *)(v5 + 344) = 987654321;
            }
            else
            {
              *(_DWORD *)(v5 + 344) = -v18;
            }
            if ( *(_DWORD *)(v5 + 200) > 0x3E8u )
              *(_DWORD *)(v5 + 200) = 7;
            if ( *(_DWORD *)(v5 + 204) > 0x3E8u )
              *(_DWORD *)(v5 + 204) = 1;
          }
        }
      }
      v17 = v23;
    }
    v19 = (__int64 *)v21[0];
    *(_QWORD *)(a2 + 640) = *(_QWORD *)(a2 + 632);
    *(_DWORD *)(a2 + 648) = 0;
    sub_1E5DCF7CD10(*v19, v17);
  }
  return v6;
}

