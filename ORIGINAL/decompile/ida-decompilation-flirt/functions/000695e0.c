// RVA 0x695E0  EA 0x1E5DCC695E0  size 1112
// name sub_1E5DCC695E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC695E0(__int64 a1)
{
  int v2; // esi
  int v3; // ebx
  HANDLE Thread; // rax
  void *v5; // rcx
  size_t v7; // rbx
  void **v8; // r14
  _QWORD *v9; // rsi
  __int64 v10; // rdx
  void (__fastcall ***v11)(_QWORD, __int64); // rcx
  void *v12; // rcx
  void *Src[2]; // [rsp+30h] [rbp-2D8h] BYREF
  size_t Size[3]; // [rsp+40h] [rbp-2C8h]
  int v15; // [rsp+5Ch] [rbp-2ACh]
  _QWORD v16[3]; // [rsp+60h] [rbp-2A8h] BYREF
  _QWORD v17[13]; // [rsp+78h] [rbp-290h] BYREF
  _QWORD v18[2]; // [rsp+E0h] [rbp-228h] BYREF
  _QWORD v19[13]; // [rsp+F0h] [rbp-218h] BYREF
  char *v20; // [rsp+158h] [rbp-1B0h]
  int v21; // [rsp+160h] [rbp-1A8h]
  int v22; // [rsp+16Ch] [rbp-19Ch]
  _QWORD v23[3]; // [rsp+170h] [rbp-198h] BYREF
  int v24; // [rsp+188h] [rbp-180h]
  __int128 v25; // [rsp+190h] [rbp-178h]
  __int128 v26; // [rsp+1A0h] [rbp-168h]
  __int128 v27; // [rsp+1B0h] [rbp-158h]
  __int64 v28; // [rsp+1C0h] [rbp-148h]
  char v29; // [rsp+1C8h] [rbp-140h]
  _QWORD v30[4]; // [rsp+1D0h] [rbp-138h] BYREF
  __int64 v31; // [rsp+1F0h] [rbp-118h] BYREF
  _BYTE v32[272]; // [rsp+1F8h] [rbp-110h] BYREF
  _DWORD *v33; // [rsp+318h] [rbp+10h]

  sub_1E5DCC557E0(Src, a1, 1u);
  v2 = 2;
  if ( sub_1E5DCC55CF0(a1, 2u) )
  {
    v3 = sub_1E5DCC53060(a1, 2);
    v33 = operator new(0x30u);
    *(_QWORD *)v33 = a1;
    v33[2] = v3;
    *((_OWORD *)v33 + 1) = 0;
    *((_QWORD *)v33 + 4) = 0;
    *((_QWORD *)v33 + 5) = 0;
    *((_OWORD *)v33 + 1) = *(_OWORD *)Src;
    *((_OWORD *)v33 + 2) = *(_OWORD *)Size;
    Size[0] = 0;
    Size[1] = 15;
    LOBYTE(Src[0]) = 0;
    Thread = CreateThread(nullptr, 0, sub_1E5DCC69E50, v33, 0, nullptr);
    if ( Thread )
      CloseHandle(Thread);
    if ( Size[1] > 0xF )
    {
      v5 = Src[0];
      if ( Size[1] + 1 >= 0x1000 )
      {
        v5 = *((void **)Src[0] - 1);
        if ( (unsigned __int64)((char *)Src[0] - (char *)v5 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v5);
    }
    return 0;
  }
  else
  {
    v18[0] = &unk_1E5DD2629D0;
    v23[1] = 0;
    v23[2] = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v23[0] = &std::istream::`vftable';
    v22 = 120;
    v18[1] = 0;
    sub_1E5DCC3B850((__int64)v23, (__int64)v19, 0);
    *(_QWORD *)((char *)v18 + *(int *)(v18[0] + 4LL)) = &std::istringstream::`vftable';
    *(_DWORD *)((char *)&v17[12] + *(int *)(v18[0] + 4LL) + 4) = *(_DWORD *)(v18[0] + 4LL) - 144;
    sub_1E5DCC3B770((__int64)v19);
    v19[0] = &std::stringbuf::`vftable';
    v7 = Size[0];
    v8 = Src;
    if ( Size[1] > 0xF )
      v8 = (void **)Src[0];
    if ( Size[0] > 0x7FFFFFFF )
      __scrt_throw_std_bad_alloc();
    if ( Size[0] )
    {
      v9 = sub_1E5DCC108E0(Size[0]);
      memcpy(v9, v8, v7);
      v20 = (char *)v9 + v7;
      *(_QWORD *)v19[3] = v9;
      *(_QWORD *)v19[7] = v9;
      *(_DWORD *)v19[10] = v7;
      v2 = 3;
    }
    else
    {
      v20 = nullptr;
    }
    v21 = v2;
    sub_1E5DCC36CE0((__int64)&v31);
    sub_1E5DCC66680((__int64)v16, (__int64)v18);
    sub_1E5DCC6AE60(&v31, *(_QWORD *)((char *)&v17[6] + *(int *)(v16[0] + 4LL)));
    *(_QWORD *)((char *)v16 + *(int *)(v16[0] + 4LL)) = &bxz::istream::`vftable';
    *(int *)((char *)&v15 + *(int *)(v16[0] + 4LL)) = *(_DWORD *)(v16[0] + 4LL) - 24;
    v10 = v16[0];
    v11 = *(void (__fastcall ****)(_QWORD, __int64))((char *)&v17[6] + *(int *)(v16[0] + 4LL));
    if ( v11 )
    {
      (**v11)(v11, 1);
      v10 = v16[0];
    }
    *(_QWORD *)((char *)v16 + *(int *)(v10 + 4)) = &std::istream::`vftable';
    *(int *)((char *)&v15 + *(int *)(v16[0] + 4LL)) = *(_DWORD *)(v16[0] + 4LL) - 24;
    v17[0] = &std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor((struct std::ios_base *)v17);
    sub_1E5DCC39A80((__int64)v32, (__int64)v30);
    sub_1E5DCC55850(a1, v30);
    sub_1E5DCC30000(&v31);
    sub_1E5DCC69E60(v18);
    if ( Size[1] > 0xF )
    {
      v12 = Src[0];
      if ( Size[1] + 1 >= 0x1000 )
      {
        v12 = *((void **)Src[0] - 1);
        if ( (unsigned __int64)((char *)Src[0] - (char *)v12 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v12);
    }
    Size[0] = 0;
    Size[1] = 15;
    LOBYTE(Src[0]) = 0;
    return 1;
  }
}

