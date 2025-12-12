cipher_hex = "167f750a457356541f41074f4c304136035b1a5603594a42542e7b4119603043414140304f770348"
plaintext = "THM{thisisafakeflag}"

# Convert ciphertext from hex to bytes
cipher = bytes.fromhex(cipher_hex)

# XOR function
def xor(a, b):
    return a ^ b

# Recover the 5-byte key
key_bytes = []
for i in range(5):
    key_byte = xor(cipher[i], ord(plaintext[i]))
    key_bytes.append(key_byte)

# Convert back to characters
key = ''.join(chr(b) for b in key_bytes)

print("Recovered key:", key)
