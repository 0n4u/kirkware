// RVA 0x1a1ab0  size 224 B  kind function
// class -
// symbol sub_1E5DCDA1AB0  category unclassified
// body is Hex-Rays output, unmodified: 001a1ab0.c
// RVA 0x1A1AB0  EA 0x1E5DCDA1AB0  size 224
// name sub_1E5DCDA1AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDA1AB0(__int64 a1)
{
  __int64 *v1; // rax
  __int64 v2; // r8
  int v3; // eax
  int v4; // r9d
  __int64 v5; // rdx

  if ( byte_1E5DD76967B
    && qword_1E5DD76B590 != qword_1E5DD76B598
    && (int)a1 >= 0
    && (int)a1 < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
  {
    v1 = &qword_1E5DD2FA968;
    *(_QWORD *)&xmmword_1E5DD2FA978 = 0;
    if ( *((_QWORD *)&xmmword_1E5DD2FA978 + 1) > 0xFu )
      v1 = (__int64 *)qword_1E5DD2FA968;
    byte_1E5DD769678 = 0;
    byte_1E5DD7693EA = 0;
    *(_BYTE *)v1 = 0;
    dword_1E5DD76A2F8 = a1;
    v2 = 0x4EC4EC4EC4EC4EC5LL * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5);
    if ( (int)a1 >= (int)v2 )
      goto LABEL_12;
    v3 = a1;
    v4 = a1;
    do
    {
      v5 = 416LL * v3;
      if ( *(int *)(v5 + qword_1E5DD76B590 + 332) < 0 )
        break;
      a1 = (unsigned int)(v4 + 1);
      dword_1E5DD76A2F8 = a1;
      v3 = ++v4;
    }
    while ( (int)a1 < (int)v2 );
    if ( (int)a1 < (int)v2 )
      sub_1E5DCD92C60(a1, v5);
    else
LABEL_12:
      byte_1E5DD76967B = 0;
  }
}

