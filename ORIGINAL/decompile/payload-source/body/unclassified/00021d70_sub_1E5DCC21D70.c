// RVA 0x21d70  size 224 B  kind function
// class -
// symbol sub_1E5DCC21D70  category unclassified
// body is Hex-Rays output, unmodified: 00021d70.c
// RVA 0x21D70  EA 0x1E5DCC21D70  size 224
// name sub_1E5DCC21D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC21D70(__int64 a1)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // rdx
  __int64 v4; // rbx
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  char v7; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  sub_1E5DD09FBFC(&v7, 0);
  v2 = qword_1E5DD76BC80;
  v8 = qword_1E5DD76BC80;
  v3 = qword_1E5DD76CBC8;
  if ( !qword_1E5DD76CBC8 )
  {
    sub_1E5DD09FBFC(&v6, 0);
    if ( !qword_1E5DD76CBC8 )
      qword_1E5DD76CBC8 = ++dword_1E5DD3E4900;
    sub_1E5DD09FC74(&v6);
    v3 = qword_1E5DD76CBC8;
  }
  v4 = sub_1E5DCC17490(a1, v3);
  if ( !v4 )
  {
    if ( v2 )
    {
      v4 = v2;
    }
    else
    {
      if ( sub_1E5DCC22400(&v8, a1) == -1 )
        sub_1E5DCC17100();
      v4 = v8;
      v6 = v8;
      sub_1E5DD09FD84(v8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      qword_1E5DD76BC80 = v4;
    }
  }
  sub_1E5DD09FC74(&v7);
  return v4;
}

