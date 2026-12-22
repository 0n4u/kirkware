// RVA 0x14B0D0  EA 0x1E5DCD4B0D0  size 320
// name sub_1E5DCD4B0D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD4B0D0(_QWORD *a1, __int64 a2)
{
  LPVOID v4; // r14
  _QWORD *v5; // rdi
  int v6; // eax
  _BYTE *v7; // rbp
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  __int128 v10; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+30h] [rbp-38h]

  v4 = qword_1E5DD769888;
  v5 = *((_QWORD **)qword_1E5DD769888 + 1);
  v6 = 0;
  v7 = qword_1E5DD769888;
  if ( !*((_BYTE *)v5 + 25) )
  {
    v8 = *((_QWORD **)qword_1E5DD769888 + 1);
    do
    {
      v5 = v8;
      if ( sub_1E5DCC2E140(v8 + 4, a1) >= 0 )
      {
        v6 = 1;
        v7 = v8;
      }
      else
      {
        v6 = 0;
        v8 += 2;
      }
      v8 = (_QWORD *)*v8;
    }
    while ( !*((_BYTE *)v8 + 25) );
  }
  *(_QWORD *)&v11 = v5;
  DWORD2(v11) = v6;
  if ( v7[25] || sub_1E5DCC2E140(a1, (_QWORD *)v7 + 4) < 0 )
  {
    if ( qword_1E5DD769890 == 0x38E38E38E38E38ELL )
      unknown_libname_73();
    v9 = operator new(0x48u);
    sub_1E5DCC0F400((__int64)(v9 + 4), (__int64)a1);
    v9[8] = a2;
    *v9 = v4;
    v9[1] = v4;
    v9[2] = v4;
    *((_WORD *)v9 + 12) = 0;
    v10 = v11;
    sub_1E5DCC2E560(&qword_1E5DD769888, (__int64)&v10, (__int64)v9);
  }
  sub_1E5DCC10CE0((__int64)a1);
}

