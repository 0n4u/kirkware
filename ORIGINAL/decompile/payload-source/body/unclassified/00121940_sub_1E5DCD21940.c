// RVA 0x121940  size 181 B  kind function
// class -
// symbol sub_1E5DCD21940  category unclassified
// body is Hex-Rays output, unmodified: 00121940.c
// RVA 0x121940  EA 0x1E5DCD21940  size 181
// name sub_1E5DCD21940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD21940(__int64 a1, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdi
  _QWORD v9[3]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v10[2]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v11; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v12[56]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v13; // [rsp+88h] [rbp-30h]
  __int64 v14; // [rsp+90h] [rbp-28h]
  __int128 v15; // [rsp+A0h] [rbp-18h]
  char v16; // [rsp+C8h] [rbp+10h] BYREF

  v9[1] = a1;
  v9[2] = a1;
  v9[0] = &v16;
  sub_1E5DCD0DC90(&v11, (_QWORD *)(a1 + 8));
  v15 = *(_OWORD *)(a1 + 96);
  sub_1E5DCD21C20(v9);
  if ( a2 && !(_DWORD)v15 )
  {
    v6 = v14;
    v7 = v13;
    v10[0] = v14;
    v10[1] = v13;
    sub_1E5DCD114E0(v5, v4, v10);
    (***(void (__fastcall ****)(_QWORD, __int64))(v6 + 496))(*(_QWORD *)(v6 + 496), v7);
  }
  sub_1E5DCD04E60((__int64)v12);
  return sub_1E5DCD21C20(v9);
}

