// RVA 0x412fe0  size 709 B  kind function
// class -
// symbol sub_1E5DD012FE0  category unclassified
// body is Hex-Rays output, unmodified: 00412fe0.c
// RVA 0x412FE0  EA 0x1E5DD012FE0  size 709
// name sub_1E5DD012FE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD012FE0(int a1, _BYTE *a2, unsigned __int64 a3)
{
  const char *v4; // rcx
  int v5; // ecx
  int v6; // ecx
  unsigned __int64 v7; // rax
  __int64 v8; // rdx
  char v9; // al

  if ( !a3 )
    return nullptr;
  *a2 = 0;
  if ( a1 <= 11001 )
  {
    if ( a1 != 11001 )
    {
      switch ( a1 )
      {
        case 10004:
          v4 = "Call interrupted";
          goto LABEL_58;
        case 10009:
          v4 = "Bad file";
          goto LABEL_58;
        case 10013:
          v4 = "Bad access";
          goto LABEL_58;
        case 10014:
          v4 = "Bad argument";
          goto LABEL_58;
        case 10022:
          v4 = "Invalid arguments";
          goto LABEL_58;
        case 10024:
          v4 = "Out of file descriptors";
          goto LABEL_58;
        case 10035:
          v4 = "Call would block";
          goto LABEL_58;
        case 10036:
        case 10037:
          v4 = "Blocking call in progress";
          goto LABEL_58;
        case 10038:
          v4 = "Descriptor is not a socket";
          goto LABEL_58;
        case 10039:
          v4 = "Need destination address";
          goto LABEL_58;
        case 10040:
          v4 = "Bad message size";
          goto LABEL_58;
        case 10041:
          v4 = "Bad protocol";
          goto LABEL_58;
        case 10042:
          v4 = "Protocol option is unsupported";
          goto LABEL_58;
        case 10043:
          v4 = "Protocol is unsupported";
          goto LABEL_58;
        case 10044:
          v4 = "Socket is unsupported";
          goto LABEL_58;
        case 10045:
          v4 = "Operation not supported";
          goto LABEL_58;
        case 10046:
          v4 = "Protocol family not supported";
          goto LABEL_58;
        case 10047:
          v4 = "Address family not supported";
          goto LABEL_58;
        case 10048:
          v4 = "Address already in use";
          goto LABEL_58;
        case 10049:
          v4 = "Address not available";
          goto LABEL_58;
        case 10050:
          v4 = "Network down";
          goto LABEL_58;
        case 10051:
          v4 = "Network unreachable";
          goto LABEL_58;
        case 10052:
          v4 = "Network has been reset";
          goto LABEL_58;
        case 10053:
          v4 = "Connection was aborted";
          goto LABEL_58;
        case 10054:
          v4 = "Connection was reset";
          goto LABEL_58;
        case 10055:
          v4 = "No buffer space";
          goto LABEL_58;
        case 10056:
          v4 = "Socket is already connected";
          goto LABEL_58;
        case 10057:
          v4 = "Socket is not connected";
          goto LABEL_58;
        case 10058:
          v4 = "Socket has been shut down";
          goto LABEL_58;
        case 10059:
          v4 = "Too many references";
          goto LABEL_58;
        case 10060:
          v4 = "Timed out";
          goto LABEL_58;
        case 10061:
          v4 = "Connection refused";
          goto LABEL_58;
        case 10062:
          v4 = "Loop??";
          goto LABEL_58;
        case 10063:
          v4 = "Name too long";
          goto LABEL_58;
        case 10064:
          v4 = "Host down";
          goto LABEL_58;
        case 10065:
          v4 = "Host unreachable";
          goto LABEL_58;
        case 10066:
          v4 = "Not empty";
          goto LABEL_58;
        case 10067:
          v4 = "Process limit reached";
          goto LABEL_58;
        case 10068:
          v4 = "Too many users";
          goto LABEL_58;
        case 10069:
          v4 = "Bad quota";
          goto LABEL_58;
        case 10070:
          v4 = "Something is stale";
          goto LABEL_58;
        case 10071:
          v4 = "Remote error";
          goto LABEL_58;
        case 10091:
          v4 = "Winsock library is not ready";
          goto LABEL_58;
        case 10092:
          v4 = "Winsock version not supported";
          goto LABEL_58;
        case 10093:
          v4 = "Winsock library not initialised";
          goto LABEL_58;
        case 10101:
          v4 = "Disconnected";
          goto LABEL_58;
        default:
          return nullptr;
      }
    }
    v4 = "Host not found";
    goto LABEL_58;
  }
  v5 = a1 - 11002;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        v4 = "No data record of requested type";
        goto LABEL_58;
      }
      return nullptr;
    }
    v4 = "Unrecoverable error in call to nameserver";
  }
  else
  {
    v4 = "Host not found, try again";
  }
LABEL_58:
  v7 = -1;
  do
    ++v7;
  while ( v4[v7] );
  if ( v7 < a3 )
  {
    v8 = a2 - v4;
    do
    {
      v9 = *v4;
      v4[v8] = *v4;
      ++v4;
    }
    while ( v9 );
  }
  return a2;
}

