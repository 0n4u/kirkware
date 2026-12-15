// RVA 0x3A2F90  EA 0x1E5DCFA2F90  size 860
// name sub_1E5DCFA2F90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA2F90(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 *a4,
        int a5,
        int a6,
        __int64 **a7,
        __int64 a8)
{
  _BYTE *v9; // r12
  __int64 v10; // r14
  int v13; // edx
  __int64 v15; // r15
  bool v16; // zf
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // esi
  int v20; // eax
  int v21; // eax
  __int64 v22; // rcx
  int v23; // ecx
  __int64 v24; // rbx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rbx
  int v28; // eax
  _BYTE *v30[2]; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v31[2]; // [rsp+40h] [rbp-49h] BYREF
  __int128 v32; // [rsp+50h] [rbp-39h]
  __int128 v33; // [rsp+60h] [rbp-29h]
  int v34; // [rsp+70h] [rbp-19h]
  int v35; // [rsp+74h] [rbp-15h]
  __int64 v36; // [rsp+78h] [rbp-11h]
  __int64 v37; // [rsp+80h] [rbp-9h]
  int v38; // [rsp+D0h] [rbp+47h]
  char v40; // [rsp+F8h] [rbp+6Fh]

  v9 = nullptr;
  v10 = a8;
  v30[0] = nullptr;
  v13 = 96;
  v15 = *(_QWORD *)(a8 + 760);
  v16 = ((a6 - 12288) & 0xFFFFEFFF) != 0;
  v40 = ((a6 - 12288) & 0xFFFFEFFF) == 0;
  if ( !v16 )
    v13 = 513;
  v38 = v13;
  v17 = **a7;
  v31[0] = *a7;
  v31[1] = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v37 = 0;
  v35 = a6;
  v36 = a1;
  v18 = sub_1E5DCF7CD80(v17, 8, 0, v13, 0, (int *)&a8);
  v19 = a8;
  *(_QWORD *)&v33 = v18;
  if ( !(_DWORD)a8 )
  {
    v34 = v38;
    *((_QWORD *)&v33 + 1) = v18;
    sub_1E5DD16B110(a1, 0, 188);
    v20 = 48;
    *(_DWORD *)(a1 + 32) = -6553600;
    if ( v40 )
      v20 = 513;
    *(_DWORD *)(a1 + 36) = 3276800;
    *(_DWORD *)(a1 + 184) = v20;
    *(_DWORD *)(a1 + 44) = 2;
    *(_DWORD *)(a1 + 48) = 0x10000;
    *(_DWORD *)(a1 + 60) = 0x10000;
    *(_DWORD *)(a1 + 156) = 8720;
    *(_DWORD *)a1 = 0xFFFF;
    *(_DWORD *)(a1 + 4) = 0xFFFF;
    *(_DWORD *)(a1 + 8) = 0xFFFF;
    *(_DWORD *)(a1 + 12) = 0xFFFF;
    *(_DWORD *)(a1 + 16) = 0xFFFF;
    *(_DWORD *)(a1 + 20) = 0xFFFF;
    *(_DWORD *)(a1 + 128) = 0xFFFF;
    *(_DWORD *)(a1 + 132) = 0xFFFF;
    *(_DWORD *)(a1 + 136) = 0xFFFF;
    *(_DWORD *)(a1 + 172) = 0xFFFF;
    if ( *(_DWORD *)(a2 + 16) )
    {
      v19 = sub_1E5DCFA0F80(a2, a3, v30, (unsigned int *)&a8);
      if ( v19 )
        goto LABEL_15;
      v21 = a8;
    }
    else
    {
      v19 = sub_1E5DCF7AAD0((__int64)a4, *(unsigned int *)(a2 + 24));
      if ( v19 || (v19 = sub_1E5DCF79FB0(a4, *(_DWORD *)(a2 + 28), v30)) != 0 )
      {
LABEL_36:
        v18 = v33;
        goto LABEL_37;
      }
      v21 = *(_DWORD *)(a2 + 28);
    }
    if ( v30[0] )
      v9 = &v30[0][v21];
    v19 = sub_1E5DCFA1F70((__int64)v31, v30[0], (unsigned __int64)v9);
LABEL_15:
    if ( *(_DWORD *)(a2 + 16) )
    {
      if ( *(_QWORD *)(a2 + 40) )
      {
LABEL_20:
        if ( !v19 && *(_DWORD *)(a1 + 132) == 0xFFFF )
        {
          v19 = sub_1E5DCF9CCC0((__int64)a7, a1, 0, 0);
          if ( !v19 )
          {
            if ( !v40 )
            {
              v23 = *(_DWORD *)(*(_QWORD *)(v10 + 208) + 92LL);
              if ( v23 == -1 )
              {
                v24 = *(_QWORD *)(v10 + 144);
                *(_DWORD *)(a1 + 712) = *(_DWORD *)(v24 + 96);
                if ( *(_DWORD *)(v24 + 96) )
                {
                  do
                  {
                    v25 = (*(__int64 (**)(void))(v15 + 40))();
                    *(_DWORD *)(v24 + 96) = v25;
                  }
                  while ( v25 < 0 );
                }
              }
              else
              {
                *(_DWORD *)(a1 + 712) = v23;
                v26 = *(_QWORD *)(v10 + 208);
                if ( *(_DWORD *)(v26 + 92) )
                {
                  do
                  {
                    v27 = *(_QWORD *)(v10 + 208);
                    *(_DWORD *)(v27 + 92) = (*(__int64 (__fastcall **)(_QWORD))(v15 + 40))(*(unsigned int *)(v26 + 92));
                    v26 = *(_QWORD *)(v10 + 208);
                  }
                  while ( *(int *)(v26 + 92) < 0 );
                }
              }
              if ( !*(_DWORD *)(a1 + 712) )
                *(_DWORD *)(a1 + 712) = *(_DWORD *)(a1 + 536);
            }
            v28 = *(_DWORD *)(a1 + 540);
            if ( v28 )
            {
              v19 = sub_1E5DCF7AAD0((__int64)a4, (unsigned int)(a5 + v28 + *(_DWORD *)(a1 + 116)));
              if ( !v19 )
              {
                v19 = sub_1E5DCFA1470(a1 + 656, a4, 1, v40);
                if ( !v19 )
                  v19 = sub_1E5DCFA1210(a1 + 656, (_QWORD *)(a1 + 704), nullptr, nullptr);
              }
            }
          }
        }
        goto LABEL_36;
      }
      v22 = *(_QWORD *)a2;
    }
    else
    {
      v22 = (__int64)a4;
    }
    sub_1E5DCF7AA80(v22, v30);
    goto LABEL_20;
  }
LABEL_37:
  sub_1E5DCF7CD10(*(_QWORD *)v31[0], v18);
  return v19;
}

