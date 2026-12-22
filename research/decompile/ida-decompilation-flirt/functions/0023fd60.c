// RVA 0x23FD60  EA 0x1E5DCE3FD60  size 523
// name sub_1E5DCE3FD60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCE3FD60(__int64 *a1, void **a2)
{
  __int64 (__fastcall *v4)(_QWORD, __int64); // rax
  unsigned __int64 v5; // rax
  void *v6; // rcx
  void **v7; // rcx
  void **v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  unsigned __int64 v12; // rbx
  __int64 v13; // rdx
  __int128 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v16[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v17[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v18[160]; // [rsp+80h] [rbp-80h] BYREF
  void **v19; // [rsp+120h] [rbp+20h] BYREF

  *(_OWORD *)a2 = 0;
  a2[2] = nullptr;
  a2[3] = (void *)15;
  *(_BYTE *)a2 = 0;
  v4 = (__int64 (__fastcall *)(_QWORD, __int64))a1[4];
  if ( v4 )
  {
    v5 = v4(0, a1[7]);
    if ( v5 )
    {
      v6 = a2[2];
      if ( v5 > (unsigned __int64)v6 )
      {
        sub_1E5DCC36B40(a2, v5 - (_QWORD)v6, 0);
      }
      else
      {
        a2[2] = (void *)v5;
        v7 = a2;
        if ( (unsigned __int64)a2[3] > 0xF )
          v7 = (void **)*a2;
        *((_BYTE *)v7 + v5) = 0;
      }
      v8 = a2;
      if ( (unsigned __int64)a2[3] > 0xF )
        v8 = (void **)*a2;
      ((void (__fastcall *)(void **, __int64))a1[4])(v8, a1[7]);
    }
  }
  else if ( *a1 )
  {
    sub_1E5DCC87BD0((__int64)v17, *a1, 1, 0x40u, 1);
    v10 = v17[0];
    if ( (v18[*(int *)(v17[0] + 4LL)] & 6) == 0 )
    {
      sub_1E5DCCCFCC0((__int64)v17, v9, 2u);
      v11 = sub_1E5DCCCFBE0((__int64)v17, v16);
      v12 = *v11 + v11[1];
      sub_1E5DCCCFCC0((__int64)v17, v13, 0);
      sub_1E5DCC1E9F0(a2, v12);
      *(_QWORD *)&v15 = 0;
      WORD4(v15) = 1;
      *(_QWORD *)&v16[0] = *(_QWORD *)&v18[*(int *)(v17[0] + 4LL) + 56];
      BYTE8(v16[0]) = *(_QWORD *)&v16[0] == 0;
      BYTE9(v16[0]) = 0;
      sub_1E5DCDAD4B0(a2, v16, &v15);
      v10 = v17[0];
    }
    *(_QWORD *)((char *)v17 + *(int *)(v10 + 4)) = &std::ifstream::`vftable';
    *(_DWORD *)((char *)&v16[1] + *(int *)(v17[0] + 4LL) + 12) = *(_DWORD *)(v17[0] + 4LL) - 176;
    sub_1E5DCC86680((__int64)v18);
    *(_QWORD *)((char *)v17 + *(int *)(v17[0] + 4LL)) = &std::istream::`vftable';
    *(_DWORD *)((char *)&v16[1] + *(int *)(v17[0] + 4LL) + 12) = *(_DWORD *)(v17[0] + 4LL) - 24;
    v19 = &std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor((struct std::ios_base *)&v19);
  }
  return a2;
}

