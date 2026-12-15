// RVA 0x43e790  size 489 B  kind function
// class -
// symbol sub_1E5DD03E790  category unclassified
// body is Hex-Rays output, unmodified: 0043e790.c
// RVA 0x43E790  EA 0x1E5DD03E790  size 489
// name sub_1E5DD03E790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03E790(__int64 a1, __int64 a2, char a3, char a4)
{
  unsigned int v4; // eax
  __int64 v6; // r14
  __int64 v10; // rbx
  __int64 v11; // r12
  __int64 v12; // rbx
  __int64 v13; // rcx
  unsigned int v14; // esi
  __int64 v16; // r14
  int v17; // ebx
  __int64 v18; // r8
  __int128 v19; // [rsp+20h] [rbp-58h] BYREF
  __int128 v20; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v21[16]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v22[16]; // [rsp+50h] [rbp-28h] BYREF

  v4 = *(_DWORD *)(a1 + 2500);
  v6 = *(_QWORD *)(a1 + 24);
  v10 = v4;
  v11 = *(_QWORD *)(v6 + 568);
  if ( !v4 )
    v10 = *(_QWORD *)(a2 + 56);
  v19 = *(_OWORD *)(a2 + 40);
  v20 = *(_OWORD *)sub_1E5DD010AE0((__int64)v21);
  v12 = v10 - sub_1E5DD010B70((__int64)&v20, (__int64)&v19);
  if ( *(_DWORD *)(a1 + 2488) && !a4 )
  {
    v20 = *(_OWORD *)(v6 + 520);
    v19 = *(_OWORD *)sub_1E5DD010AE0((__int64)v22);
    v13 = *(unsigned int *)(a1 + 2488) - sub_1E5DD010B70((__int64)&v19, (__int64)&v20);
    if ( v12 < v13 )
      v13 = v12;
    v12 = v13;
  }
  v14 = 0;
  if ( v12 <= 0 )
  {
    sub_1E5DCFE90A0(a1, "server response timeout");
    return 28;
  }
  if ( a3 )
  {
    v16 = 1000;
    if ( v12 < 1000 )
      v16 = v12;
  }
  else
  {
    v16 = 0;
  }
  if ( sub_1E5DD0027B0(a1, 0) )
  {
    v17 = 1;
  }
  else if ( *(_QWORD *)(a2 + 128) )
  {
    v17 = 1;
  }
  else if ( *(_QWORD *)(a2 + 24) || !sub_1E5DD0027B0(a1, 0) )
  {
    v18 = -1;
    if ( *(_QWORD *)(a2 + 24) )
    {
      v18 = v11;
      v11 = -1;
    }
    v17 = sub_1E5DD015DA0(v11, -1, v18, v16);
  }
  else
  {
    v17 = 1;
  }
  if ( !a3 )
    goto LABEL_28;
  if ( !(unsigned int)sub_1E5DD007590(a1) )
  {
    v20 = *(_OWORD *)sub_1E5DD010AE0((__int64)v22);
    v14 = sub_1E5DD0343D0(a1, &v20);
    if ( v14 )
      return v14;
LABEL_28:
    if ( v17 == -1 )
    {
      sub_1E5DCFE90A0(a1, "select/poll error");
      return 27;
    }
    else if ( v17 )
    {
      return (*(unsigned int (__fastcall **)(__int64, _QWORD))(a2 + 144))(a1, *(_QWORD *)(a1 + 24));
    }
    return v14;
  }
  return 42;
}

