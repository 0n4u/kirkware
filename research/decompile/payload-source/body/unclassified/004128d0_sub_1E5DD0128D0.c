// RVA 0x4128d0  size 735 B  kind function
// class -
// symbol sub_1E5DD0128D0  category unclassified
// body is Hex-Rays output, unmodified: 004128d0.c
// RVA 0x4128D0  EA 0x1E5DD0128D0  size 735
// name sub_1E5DD0128D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DD0128D0(int a1)
{
  const char *result; // rax

  switch ( a1 )
  {
    case 0:
      result = "No error";
      break;
    case 1:
      result = "Unsupported protocol";
      break;
    case 2:
      result = "Failed initialization";
      break;
    case 3:
      result = "URL using bad/illegal format or missing URL";
      break;
    case 4:
      result = "A requested feature, protocol or option was not found built-in in this libcurl due to a build-time decision.";
      break;
    case 5:
      result = "Could not resolve proxy name";
      break;
    case 6:
      result = "Could not resolve hostname";
      break;
    case 7:
      result = "Could not connect to server";
      break;
    case 8:
      result = "Weird server reply";
      break;
    case 9:
      result = "Access denied to remote resource";
      break;
    case 10:
      result = "FTP: The server failed to connect to data port";
      break;
    case 11:
      result = "FTP: unknown PASS reply";
      break;
    case 12:
      result = "FTP: Accepting server connect has timed out";
      break;
    case 13:
      result = "FTP: unknown PASV reply";
      break;
    case 14:
      result = "FTP: unknown 227 response format";
      break;
    case 15:
      result = "FTP: cannot figure out the host in the PASV response";
      break;
    case 16:
      result = "Error in the HTTP2 framing layer";
      break;
    case 17:
      result = "FTP: could not set file type";
      break;
    case 18:
      result = "Transferred a partial file";
      break;
    case 19:
      result = "FTP: could not retrieve (RETR failed) the specified file";
      break;
    case 21:
      result = "Quote command returned error";
      break;
    case 22:
      result = "HTTP response code said error";
      break;
    case 23:
      result = "Failed writing received data to disk/application";
      break;
    case 25:
      result = "Upload failed (at start/before it took off)";
      break;
    case 26:
      result = "Failed to open/read local data from file/application";
      break;
    case 27:
      result = "Out of memory";
      break;
    case 28:
      result = "Timeout was reached";
      break;
    case 30:
      result = "FTP: command PORT failed";
      break;
    case 31:
      result = "FTP: command REST failed";
      break;
    case 33:
      result = "Requested range was not delivered by the server";
      break;
    case 35:
      result = "SSL connect error";
      break;
    case 36:
      result = "Could not resume download";
      break;
    case 37:
      result = "Could not read a file:// file";
      break;
    case 38:
      result = "LDAP: cannot bind";
      break;
    case 39:
      result = "LDAP: search failed";
      break;
    case 42:
      result = "Operation was aborted by an application callback";
      break;
    case 43:
      result = "A libcurl function was given a bad argument";
      break;
    case 45:
      result = "Failed binding local connection end";
      break;
    case 47:
      result = "Number of redirects hit maximum amount";
      break;
    case 48:
      result = "An unknown option was passed in to libcurl";
      break;
    case 49:
      result = "Malformed option provided in a setopt";
      break;
    case 52:
      result = "Server returned nothing (no headers, no data)";
      break;
    case 53:
      result = "SSL crypto engine not found";
      break;
    case 54:
      result = "Can not set SSL crypto engine as default";
      break;
    case 55:
      result = "Failed sending data to the peer";
      break;
    case 56:
      result = "Failure when receiving data from the peer";
      break;
    case 58:
      result = "Problem with the local SSL certificate";
      break;
    case 59:
      result = "Could not use specified SSL cipher";
      break;
    case 60:
      result = "SSL peer certificate or SSH remote key was not OK";
      break;
    case 61:
      result = "Unrecognized or bad HTTP Content or Transfer-Encoding";
      break;
    case 63:
      result = "Maximum file size exceeded";
      break;
    case 64:
      result = "Requested SSL level failed";
      break;
    case 65:
      result = "Send failed since rewinding of the data stream failed";
      break;
    case 66:
      result = "Failed to initialise SSL crypto engine";
      break;
    case 67:
      result = "Login denied";
      break;
    case 68:
      result = "TFTP: File Not Found";
      break;
    case 69:
      result = "TFTP: Access Violation";
      break;
    case 70:
      result = "Disk full or allocation exceeded";
      break;
    case 71:
      result = "TFTP: Illegal operation";
      break;
    case 72:
      result = "TFTP: Unknown transfer ID";
      break;
    case 73:
      result = "Remote file already exists";
      break;
    case 74:
      result = "TFTP: No such user";
      break;
    case 77:
      result = "Problem with the SSL CA cert (path? access rights?)";
      break;
    case 78:
      result = "Remote file not found";
      break;
    case 79:
      result = "Error in the SSH layer";
      break;
    case 80:
      result = "Failed to shut down the SSL connection";
      break;
    case 81:
      result = "Socket not ready for send/recv";
      break;
    case 82:
      result = "Failed to load CRL file (path? access rights?, format?)";
      break;
    case 83:
      result = "Issuer check against peer certificate failed";
      break;
    case 84:
      result = "FTP: The server did not accept the PRET command.";
      break;
    case 85:
      result = "RTSP CSeq mismatch or invalid CSeq";
      break;
    case 86:
      result = "RTSP session error";
      break;
    case 87:
      result = "Unable to parse FTP file list";
      break;
    case 88:
      result = "Chunk callback failed";
      break;
    case 89:
      result = "The max connection limit is reached";
      break;
    case 90:
      result = "SSL public key does not match pinned public key";
      break;
    case 91:
      result = "SSL server certificate status verification FAILED";
      break;
    case 92:
      result = "Stream error in the HTTP/2 framing layer";
      break;
    case 93:
      result = "API function called from within callback";
      break;
    case 94:
      result = "An authentication function returned an error";
      break;
    case 95:
      result = "HTTP/3 error";
      break;
    case 96:
      result = "QUIC connection error";
      break;
    case 97:
      result = "proxy handshake error";
      break;
    case 98:
      result = "SSL Client Certificate required";
      break;
    case 99:
      result = "Unrecoverable error in select/poll";
      break;
    case 100:
      result = "A value or data field grew larger than allowed";
      break;
    case 101:
      result = "ECH attempted but failed";
      break;
    default:
      result = "Unknown error";
      break;
  }
  return result;
}

