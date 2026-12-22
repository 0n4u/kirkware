// RVA 0x287AC0  EA 0x1E5DCE87AC0  size 609
// name sub_1E5DCE87AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE87AC0(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  void *v5; // rcx
  __int64 v6; // rax
  void *v7; // rcx
  __int64 v8; // rax
  void *v9; // rcx
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  __int64 result; // rax
  void *v13; // rcx
  _BYTE v14[16]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v15[2]; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-30h]
  unsigned __int64 v17; // [rsp+58h] [rbp-28h]
  _QWORD v18[3]; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v19; // [rsp+78h] [rbp-8h]
  __int64 v20; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+38h] BYREF

  v20 = a2;
  v3 = *(_QWORD *)sub_1E5DCEE6950(a1, v14, &v20);
  v4 = sub_1E5DCE86330((__int64)v18, a1, (__int64)"customURL");
  sub_1E5DCC1EB30(v3 + 24, v4);
  if ( v19 > 0xF )
  {
    v5 = (void *)v18[0];
    if ( v19 + 1 >= 0x1000 )
    {
      v5 = *(void **)(v18[0] - 8LL);
      if ( (unsigned __int64)(v18[0] - (_QWORD)v5 - 8LL) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v5);
  }
  v6 = sub_1E5DCE86330((__int64)v18, a1, (__int64)"privacyState");
  sub_1E5DCC1EB30(v3 + 56, v6);
  if ( v19 > 0xF )
  {
    v7 = (void *)v18[0];
    if ( v19 + 1 >= 0x1000 )
    {
      v7 = *(void **)(v18[0] - 8LL);
      if ( (unsigned __int64)(v18[0] - (_QWORD)v7 - 8LL) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v7);
  }
  v8 = sub_1E5DCE86330((__int64)v18, a1, (__int64)"memberSince");
  sub_1E5DCC1EB30(v3 + 88, v8);
  if ( v19 > 0xF )
  {
    v9 = (void *)v18[0];
    if ( v19 + 1 >= 0x1000 )
    {
      v9 = *(void **)(v18[0] - 8LL);
      if ( (unsigned __int64)(v18[0] - (_QWORD)v9 - 8LL) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCE87D20LL);
      }
    }
    sub_1E5DD09C290(v9);
  }
  sub_1E5DCE872B0((__int64)v15, a1);
  if ( v16 )
  {
    v10 = v3 + 120;
    if ( (_QWORD *)(v3 + 120) != v15 )
    {
      v11 = v15;
      if ( v17 > 0xF )
        v11 = (_QWORD *)v15[0];
      sub_1E5DCC2A700(v10, (__int64)v11, v16);
    }
  }
  *(_BYTE *)(v3 + 156) = 1;
  v21 = v20;
  result = sub_1E5DCEE4460(v10, &v22, &v21);
  if ( (LPVOID)v22 != qword_1E5DD76B868 )
  {
    result = qword_1E5DD3EA8B8;
    if ( qword_1E5DD3EA8B8 )
    {
      if ( *(_BYTE *)(v22 + 156) && *(_BYTE *)(v22 + 157) )
      {
        result = *(unsigned int *)qword_1E5DD3EA8B8;
        *(_DWORD *)(v22 + 152) = result;
      }
    }
  }
  if ( v17 > 0xF )
  {
    v13 = (void *)v15[0];
    if ( v17 + 1 >= 0x1000 )
    {
      v13 = *(void **)(v15[0] - 8LL);
      if ( (unsigned __int64)(v15[0] - (_QWORD)v13 - 8LL) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    return sub_1E5DD09C290(v13);
  }
  return result;
}

