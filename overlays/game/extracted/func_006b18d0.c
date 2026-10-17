void func_006b18d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b18d0: addiu $sp, $sp, -0x30
    v1 = 0x199;                                                 // 0x006b18d4: addiu $v1, $zero, 0x199
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b18d8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006b18dc: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006b18e0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x006b18e4: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x006b18e8: lhu $a0, 0x1f2($a0)
    if (a0 == v1) goto label_0x6b1f20;                          // 0x006b18ec: beq $a0, $v1, 0x6b1f20
    FPU_F20 = FPU_F12;                                          // 0x006b18f0: mov.s $f20, $f12
    v1 = 0x196;                                                 // 0x006b18f4: addiu $v1, $zero, 0x196
    if (a0 == v1) goto label_0x6b1dcc;                          // 0x006b18f8: beq $a0, $v1, 0x6b1dcc
    v1 = 0x195;                                                 // 0x006b18fc: addiu $v1, $zero, 0x195
    if (a0 == v1) goto label_0x6b1d20;                          // 0x006b1900: beq $a0, $v1, 0x6b1d20
    /* nop */                                                   // 0x006b1904: nop 
    v1 = 0x194;                                                 // 0x006b1908: addiu $v1, $zero, 0x194
    if (a0 == v1) goto label_0x6b1cec;                          // 0x006b190c: beq $a0, $v1, 0x6b1cec
    v1 = 0x193;                                                 // 0x006b1910: addiu $v1, $zero, 0x193
    if (a0 == v1) goto label_0x6b1c88;                          // 0x006b1914: beq $a0, $v1, 0x6b1c88
    /* nop */                                                   // 0x006b1918: nop 
    v1 = 0x192;                                                 // 0x006b191c: addiu $v1, $zero, 0x192
    if (a0 == v1) goto label_0x6b1c54;                          // 0x006b1920: beq $a0, $v1, 0x6b1c54
    v1 = 0x191;                                                 // 0x006b1924: addiu $v1, $zero, 0x191
    if (a0 == v1) goto label_0x6b1c20;                          // 0x006b1928: beq $a0, $v1, 0x6b1c20
    /* nop */                                                   // 0x006b192c: nop 
    v1 = 0x12f;                                                 // 0x006b1930: addiu $v1, $zero, 0x12f
    if (a0 == v1) goto label_0x6b1bec;                          // 0x006b1934: beq $a0, $v1, 0x6b1bec
    v1 = 0x12e;                                                 // 0x006b1938: addiu $v1, $zero, 0x12e
    if (a0 == v1) goto label_0x6b1bd4;                          // 0x006b193c: beq $a0, $v1, 0x6b1bd4
    a1 = s0;                                                    // 0x006b1940: move $a1, $s0
    v1 = 0x12d;                                                 // 0x006b1944: addiu $v1, $zero, 0x12d
    if (a0 == v1) goto label_0x6b1b70;                          // 0x006b1948: beq $a0, $v1, 0x6b1b70
    v1 = 0x12c;                                                 // 0x006b194c: addiu $v1, $zero, 0x12c
    if (a0 == v1) goto label_0x6b1b3c;                          // 0x006b1950: beq $a0, $v1, 0x6b1b3c
    /* nop */                                                   // 0x006b1954: nop 
    v1 = 0xcf;                                                  // 0x006b1958: addiu $v1, $zero, 0xcf
    if (a0 == v1) goto label_0x6b1b04;                          // 0x006b195c: beq $a0, $v1, 0x6b1b04
    v1 = 0xce;                                                  // 0x006b1960: addiu $v1, $zero, 0xce
    if (a0 == v1) goto label_0x6b1b04;                          // 0x006b1964: beq $a0, $v1, 0x6b1b04
    /* nop */                                                   // 0x006b1968: nop 
    v1 = 0xcd;                                                  // 0x006b196c: addiu $v1, $zero, 0xcd
    if (a0 == v1) goto label_0x6b1aec;                          // 0x006b1970: beq $a0, $v1, 0x6b1aec
    a1 = s0;                                                    // 0x006b1974: move $a1, $s0
    v1 = 0xca;                                                  // 0x006b1978: addiu $v1, $zero, 0xca
    if (a0 == v1) goto label_0x6b1a58;                          // 0x006b197c: beq $a0, $v1, 0x6b1a58
    v1 = 0xc9;                                                  // 0x006b1980: addiu $v1, $zero, 0xc9
    if (a0 == v1) goto label_0x6b19f4;                          // 0x006b1984: beq $a0, $v1, 0x6b19f4
    /* nop */                                                   // 0x006b1988: nop 
    v1 = 0xc8;                                                  // 0x006b198c: addiu $v1, $zero, 0xc8
    if (a0 == v1) goto label_0x6b19c0;                          // 0x006b1990: beq $a0, $v1, 0x6b19c0
    v1 = 0x64;                                                  // 0x006b1994: addiu $v1, $zero, 0x64
    if (a0 == v1) goto label_0x6b19a8;                          // 0x006b1998: beq $a0, $v1, 0x6b19a8
    a1 = s0;                                                    // 0x006b199c: move $a1, $s0
    goto label_0x6b1f50;                                        // 0x006b19a0: b 0x6b1f50
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b19a4: ld $ra, 0x20($sp)
label_0x6b19a8:
    a0 = 0;                                                     // 0x006b19a8: move $a0, $zero
    a2 = 0xb;                                                   // 0x006b19ac: addiu $a2, $zero, 0xb
    func_0057d7b0();  // 57d7b0                                 // 0x006b19b0: jal 0x57d7b0
    a3 = 0;                                                     // 0x006b19b4: move $a3, $zero
    goto label_0x6b1f4c;                                        // 0x006b19b8: b 0x6b1f4c
    /* nop */                                                   // 0x006b19bc: nop 
label_0x6b19c0:
    a0 = 2;                                                     // 0x006b19c0: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x006b19c4: move $a1, $s0
    a2 = 0;                                                     // 0x006b19c8: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b19cc: jal 0x57d7b0
    a3 = a0;                                                    // 0x006b19d0: move $a3, $a0
    a1 = s0;                                                    // 0x006b19d4: move $a1, $s0
    a0 = 0xc;                                                   // 0x006b19d8: addiu $a0, $zero, 0xc
    FPU_F12 = FPU_F20;                                          // 0x006b19dc: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006b19e0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b19e4: jal 0x57d7b0
    a3 = 2;                                                     // 0x006b19e8: addiu $a3, $zero, 2
    goto label_0x6b1f4c;                                        // 0x006b19ec: b 0x6b1f4c
    /* nop */                                                   // 0x006b19f0: nop 
label_0x6b19f4:
    a0 = 0x10;                                                  // 0x006b19f4: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x006b19f8: move $a1, $s0
    a2 = 0;                                                     // 0x006b19fc: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1a00: jal 0x57d7b0
    a3 = 2;                                                     // 0x006b1a04: addiu $a3, $zero, 2
    a0 = 0x1a;                                                  // 0x006b1a08: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x006b1a0c: move $a1, $s0
    a2 = 0;                                                     // 0x006b1a10: move $a2, $zero
    a3 = 2;                                                     // 0x006b1a14: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006b1a18: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1a1c: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x006b1a20: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x006b1a24: move $a1, $s0
    a2 = 0;                                                     // 0x006b1a28: move $a2, $zero
    a3 = 2;                                                     // 0x006b1a2c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006b1a30: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1a34: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006b1a38: move $a1, $s0
    a0 = 0x40;                                                  // 0x006b1a3c: addiu $a0, $zero, 0x40
    FPU_F12 = FPU_F20;                                          // 0x006b1a40: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006b1a44: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1a48: jal 0x57d7b0
    a3 = 2;                                                     // 0x006b1a4c: addiu $a3, $zero, 2
    goto label_0x6b1f4c;                                        // 0x006b1a50: b 0x6b1f4c
    /* nop */                                                   // 0x006b1a54: nop 
label_0x6b1a58:
    a0 = 0x1e;                                                  // 0x006b1a58: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x006b1a5c: move $a1, $s0
    a2 = 0;                                                     // 0x006b1a60: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1a64: jal 0x57d7b0
    a3 = 2;                                                     // 0x006b1a68: addiu $a3, $zero, 2
    a0 = 0x34;                                                  // 0x006b1a6c: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x006b1a70: move $a1, $s0
    a2 = 0;                                                     // 0x006b1a74: move $a2, $zero
    a3 = 2;                                                     // 0x006b1a78: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006b1a7c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1a80: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x006b1a84: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x006b1a88: move $a1, $s0
    a2 = 0;                                                     // 0x006b1a8c: move $a2, $zero
    a3 = 2;                                                     // 0x006b1a90: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006b1a94: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1a98: mov.s $f12, $f20
    a0 = 0x52;                                                  // 0x006b1a9c: addiu $a0, $zero, 0x52
    a1 = s0;                                                    // 0x006b1aa0: move $a1, $s0
    a2 = 0;                                                     // 0x006b1aa4: move $a2, $zero
    a3 = 2;                                                     // 0x006b1aa8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006b1aac: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1ab0: mov.s $f12, $f20
    a0 = 0x6c;                                                  // 0x006b1ab4: addiu $a0, $zero, 0x6c
    a1 = s0;                                                    // 0x006b1ab8: move $a1, $s0
    a2 = 0;                                                     // 0x006b1abc: move $a2, $zero
    a3 = 2;                                                     // 0x006b1ac0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006b1ac4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1ac8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006b1acc: move $a1, $s0
    a0 = 0x78;                                                  // 0x006b1ad0: addiu $a0, $zero, 0x78
    FPU_F12 = FPU_F20;                                          // 0x006b1ad4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006b1ad8: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1adc: jal 0x57d7b0
    a3 = 2;                                                     // 0x006b1ae0: addiu $a3, $zero, 2
    goto label_0x6b1f4c;                                        // 0x006b1ae4: b 0x6b1f4c
    /* nop */                                                   // 0x006b1ae8: nop 
label_0x6b1aec:
    a0 = 0xc;                                                   // 0x006b1aec: addiu $a0, $zero, 0xc
    a2 = 2;                                                     // 0x006b1af0: addiu $a2, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006b1af4: jal 0x57d7b0
    a3 = 0;                                                     // 0x006b1af8: move $a3, $zero
    goto label_0x6b1f4c;                                        // 0x006b1afc: b 0x6b1f4c
    /* nop */                                                   // 0x006b1b00: nop 
label_0x6b1b04:
    a0 = 0x10;                                                  // 0x006b1b04: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x006b1b08: move $a1, $s0
    a2 = 0;                                                     // 0x006b1b0c: move $a2, $zero
    a3 = 2;                                                     // 0x006b1b10: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006b1b14: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1b18: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006b1b1c: move $a1, $s0
    a0 = 0x1c;                                                  // 0x006b1b20: addiu $a0, $zero, 0x1c
    FPU_F12 = FPU_F20;                                          // 0x006b1b24: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006b1b28: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1b2c: jal 0x57d7b0
    a3 = 2;                                                     // 0x006b1b30: addiu $a3, $zero, 2
    goto label_0x6b1f4c;                                        // 0x006b1b34: b 0x6b1f4c
    /* nop */                                                   // 0x006b1b38: nop 
label_0x6b1b3c:
    a0 = 0x10;                                                  // 0x006b1b3c: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x006b1b40: move $a1, $s0
    a2 = 5;                                                     // 0x006b1b44: addiu $a2, $zero, 5
    func_0057d7b0();  // 57d7b0                                 // 0x006b1b48: jal 0x57d7b0
    a3 = 0;                                                     // 0x006b1b4c: move $a3, $zero
    a1 = s0;                                                    // 0x006b1b50: move $a1, $s0
    a0 = 0x2a;                                                  // 0x006b1b54: addiu $a0, $zero, 0x2a
    FPU_F12 = FPU_F20;                                          // 0x006b1b58: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006b1b5c: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1b60: jal 0x57d7b0
    a3 = 2;                                                     // 0x006b1b64: addiu $a3, $zero, 2
    goto label_0x6b1f4c;                                        // 0x006b1b68: b 0x6b1f4c
    /* nop */                                                   // 0x006b1b6c: nop 
label_0x6b1b70:
    a0 = 0x12;                                                  // 0x006b1b70: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x006b1b74: move $a1, $s0
    a2 = 0;                                                     // 0x006b1b78: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1b7c: jal 0x57d7b0
    a3 = 2;                                                     // 0x006b1b80: addiu $a3, $zero, 2
    a0 = 0x1e;                                                  // 0x006b1b84: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x006b1b88: move $a1, $s0
    a2 = 0;                                                     // 0x006b1b8c: move $a2, $zero
    a3 = 2;                                                     // 0x006b1b90: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006b1b94: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1b98: mov.s $f12, $f20
    a0 = 0x7e;                                                  // 0x006b1b9c: addiu $a0, $zero, 0x7e
    a1 = s0;                                                    // 0x006b1ba0: move $a1, $s0
    a2 = 3;                                                     // 0x006b1ba4: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x006b1ba8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1bac: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1bb0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006b1bb4: move $a1, $s0
    a0 = 0x98;                                                  // 0x006b1bb8: addiu $a0, $zero, 0x98
    FPU_F12 = FPU_F20;                                          // 0x006b1bbc: mov.s $f12, $f20
    a2 = 2;                                                     // 0x006b1bc0: addiu $a2, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006b1bc4: jal 0x57d7b0
    a3 = 0;                                                     // 0x006b1bc8: move $a3, $zero
    goto label_0x6b1f4c;                                        // 0x006b1bcc: b 0x6b1f4c
    /* nop */                                                   // 0x006b1bd0: nop 
label_0x6b1bd4:
    a0 = 0x2a;                                                  // 0x006b1bd4: addiu $a0, $zero, 0x2a
    a2 = 5;                                                     // 0x006b1bd8: addiu $a2, $zero, 5
    func_0057d7b0();  // 57d7b0                                 // 0x006b1bdc: jal 0x57d7b0
    a3 = 0;                                                     // 0x006b1be0: move $a3, $zero
    goto label_0x6b1f4c;                                        // 0x006b1be4: b 0x6b1f4c
    /* nop */                                                   // 0x006b1be8: nop 
label_0x6b1bec:
    a0 = 0x14;                                                  // 0x006b1bec: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x006b1bf0: move $a1, $s0
    a2 = 3;                                                     // 0x006b1bf4: addiu $a2, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x006b1bf8: jal 0x57d7b0
    a3 = 0;                                                     // 0x006b1bfc: move $a3, $zero
    a1 = s0;                                                    // 0x006b1c00: move $a1, $s0
    a0 = 0x32;                                                  // 0x006b1c04: addiu $a0, $zero, 0x32
    FPU_F12 = FPU_F20;                                          // 0x006b1c08: mov.s $f12, $f20
    a2 = 2;                                                     // 0x006b1c0c: addiu $a2, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006b1c10: jal 0x57d7b0
    a3 = 0;                                                     // 0x006b1c14: move $a3, $zero
    goto label_0x6b1f4c;                                        // 0x006b1c18: b 0x6b1f4c
    /* nop */                                                   // 0x006b1c1c: nop 
label_0x6b1c20:
    a0 = 0x16;                                                  // 0x006b1c20: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x006b1c24: move $a1, $s0
    a2 = 0;                                                     // 0x006b1c28: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1c2c: jal 0x57d7b0
    a3 = 2;                                                     // 0x006b1c30: addiu $a3, $zero, 2
    a1 = s0;                                                    // 0x006b1c34: move $a1, $s0
    a0 = 0x3e;                                                  // 0x006b1c38: addiu $a0, $zero, 0x3e
    FPU_F12 = FPU_F20;                                          // 0x006b1c3c: mov.s $f12, $f20
    a2 = 4;                                                     // 0x006b1c40: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x006b1c44: jal 0x57d7b0
    a3 = 0;                                                     // 0x006b1c48: move $a3, $zero
    goto label_0x6b1f4c;                                        // 0x006b1c4c: b 0x6b1f4c
    /* nop */                                                   // 0x006b1c50: nop 
label_0x6b1c54:
    a0 = 0x16;                                                  // 0x006b1c54: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x006b1c58: move $a1, $s0
    a2 = 4;                                                     // 0x006b1c5c: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x006b1c60: jal 0x57d7b0
    a3 = 0;                                                     // 0x006b1c64: move $a3, $zero
    a1 = s0;                                                    // 0x006b1c68: move $a1, $s0
    a0 = 0x22;                                                  // 0x006b1c6c: addiu $a0, $zero, 0x22
    FPU_F12 = FPU_F20;                                          // 0x006b1c70: mov.s $f12, $f20
    a2 = 4;                                                     // 0x006b1c74: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x006b1c78: jal 0x57d7b0
    a3 = 0;                                                     // 0x006b1c7c: move $a3, $zero
    goto label_0x6b1f4c;                                        // 0x006b1c80: b 0x6b1f4c
    /* nop */                                                   // 0x006b1c84: nop 
label_0x6b1c88:
    a0 = 0;                                                     // 0x006b1c88: move $a0, $zero
    a1 = s0;                                                    // 0x006b1c8c: move $a1, $s0
    a2 = 2;                                                     // 0x006b1c90: addiu $a2, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006b1c94: jal 0x57d7b0
    a3 = 0;                                                     // 0x006b1c98: move $a3, $zero
    a0 = 0x20;                                                  // 0x006b1c9c: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x006b1ca0: move $a1, $s0
    a2 = 0;                                                     // 0x006b1ca4: move $a2, $zero
    a3 = 2;                                                     // 0x006b1ca8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006b1cac: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1cb0: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x006b1cb4: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x006b1cb8: move $a1, $s0
    a2 = 0;                                                     // 0x006b1cbc: move $a2, $zero
    a3 = 2;                                                     // 0x006b1cc0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006b1cc4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1cc8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006b1ccc: move $a1, $s0
    a0 = 0x44;                                                  // 0x006b1cd0: addiu $a0, $zero, 0x44
    FPU_F12 = FPU_F20;                                          // 0x006b1cd4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006b1cd8: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1cdc: jal 0x57d7b0
    a3 = 2;                                                     // 0x006b1ce0: addiu $a3, $zero, 2
    goto label_0x6b1f4c;                                        // 0x006b1ce4: b 0x6b1f4c
    /* nop */                                                   // 0x006b1ce8: nop 
label_0x6b1cec:
    a0 = 0x36;                                                  // 0x006b1cec: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x006b1cf0: move $a1, $s0
    a2 = 2;                                                     // 0x006b1cf4: addiu $a2, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006b1cf8: jal 0x57d7b0
    a3 = 0;                                                     // 0x006b1cfc: move $a3, $zero
    a1 = s0;                                                    // 0x006b1d00: move $a1, $s0
    a0 = 0x3c;                                                  // 0x006b1d04: addiu $a0, $zero, 0x3c
    FPU_F12 = FPU_F20;                                          // 0x006b1d08: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006b1d0c: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1d10: jal 0x57d7b0
    a3 = 2;                                                     // 0x006b1d14: addiu $a3, $zero, 2
    goto label_0x6b1f4c;                                        // 0x006b1d18: b 0x6b1f4c
    /* nop */                                                   // 0x006b1d1c: nop 
label_0x6b1d20:
    a0 = 0;                                                     // 0x006b1d20: move $a0, $zero
    a1 = s0;                                                    // 0x006b1d24: move $a1, $s0
    a2 = 7;                                                     // 0x006b1d28: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x006b1d2c: jal 0x57d7b0
    a3 = 0;                                                     // 0x006b1d30: move $a3, $zero
    a0 = 0x16;                                                  // 0x006b1d34: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x006b1d38: move $a1, $s0
    a2 = 0;                                                     // 0x006b1d3c: move $a2, $zero
    a3 = 2;                                                     // 0x006b1d40: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006b1d44: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1d48: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x006b1d4c: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x006b1d50: move $a1, $s0
    a2 = 0;                                                     // 0x006b1d54: move $a2, $zero
    a3 = 2;                                                     // 0x006b1d58: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006b1d5c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1d60: mov.s $f12, $f20
    a0 = 0x60;                                                  // 0x006b1d64: addiu $a0, $zero, 0x60
    a1 = s0;                                                    // 0x006b1d68: move $a1, $s0
    a2 = 0;                                                     // 0x006b1d6c: move $a2, $zero
    a3 = 2;                                                     // 0x006b1d70: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006b1d74: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1d78: mov.s $f12, $f20
    a0 = 0x76;                                                  // 0x006b1d7c: addiu $a0, $zero, 0x76
    a1 = s0;                                                    // 0x006b1d80: move $a1, $s0
    a2 = 0;                                                     // 0x006b1d84: move $a2, $zero
    a3 = 2;                                                     // 0x006b1d88: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006b1d8c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1d90: mov.s $f12, $f20
    a0 = 0xb2;                                                  // 0x006b1d94: addiu $a0, $zero, 0xb2
    a1 = s0;                                                    // 0x006b1d98: move $a1, $s0
    a2 = 4;                                                     // 0x006b1d9c: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x006b1da0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1da4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1da8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006b1dac: move $a1, $s0
    a0 = 0xc0;                                                  // 0x006b1db0: addiu $a0, $zero, 0xc0
    FPU_F12 = FPU_F20;                                          // 0x006b1db4: mov.s $f12, $f20
    a2 = 4;                                                     // 0x006b1db8: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x006b1dbc: jal 0x57d7b0
    a3 = 0;                                                     // 0x006b1dc0: move $a3, $zero
    goto label_0x6b1f4c;                                        // 0x006b1dc4: b 0x6b1f4c
    /* nop */                                                   // 0x006b1dc8: nop 
label_0x6b1dcc:
    a0 = 0;                                                     // 0x006b1dcc: move $a0, $zero
    a1 = s0;                                                    // 0x006b1dd0: move $a1, $s0
    a2 = 7;                                                     // 0x006b1dd4: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x006b1dd8: jal 0x57d7b0
    a3 = 0;                                                     // 0x006b1ddc: move $a3, $zero
    a0 = 0x16;                                                  // 0x006b1de0: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x006b1de4: move $a1, $s0
    a2 = 6;                                                     // 0x006b1de8: addiu $a2, $zero, 6
    a3 = 0;                                                     // 0x006b1dec: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1df0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1df4: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x006b1df8: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x006b1dfc: move $a1, $s0
    a2 = 0xb;                                                   // 0x006b1e00: addiu $a2, $zero, 0xb
    a3 = 0;                                                     // 0x006b1e04: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1e08: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1e0c: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x006b1e10: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x006b1e14: move $a1, $s0
    a2 = 6;                                                     // 0x006b1e18: addiu $a2, $zero, 6
    a3 = 0;                                                     // 0x006b1e1c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1e20: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1e24: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x006b1e28: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x006b1e2c: move $a1, $s0
    a2 = 0xb;                                                   // 0x006b1e30: addiu $a2, $zero, 0xb
    a3 = 0;                                                     // 0x006b1e34: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1e38: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1e3c: mov.s $f12, $f20
    a0 = 0x2c;                                                  // 0x006b1e40: addiu $a0, $zero, 0x2c
    a1 = s0;                                                    // 0x006b1e44: move $a1, $s0
    a2 = 6;                                                     // 0x006b1e48: addiu $a2, $zero, 6
    a3 = 0;                                                     // 0x006b1e4c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1e50: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1e54: mov.s $f12, $f20
    a0 = 0x2c;                                                  // 0x006b1e58: addiu $a0, $zero, 0x2c
    a1 = s0;                                                    // 0x006b1e5c: move $a1, $s0
    a2 = 0xb;                                                   // 0x006b1e60: addiu $a2, $zero, 0xb
    a3 = 0;                                                     // 0x006b1e64: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1e68: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1e6c: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x006b1e70: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x006b1e74: move $a1, $s0
    a2 = 6;                                                     // 0x006b1e78: addiu $a2, $zero, 6
    a3 = 0;                                                     // 0x006b1e7c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1e80: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1e84: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x006b1e88: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x006b1e8c: move $a1, $s0
    a2 = 0xb;                                                   // 0x006b1e90: addiu $a2, $zero, 0xb
    a3 = 0;                                                     // 0x006b1e94: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1e98: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1e9c: mov.s $f12, $f20
    a0 = 0x4c;                                                  // 0x006b1ea0: addiu $a0, $zero, 0x4c
    a1 = s0;                                                    // 0x006b1ea4: move $a1, $s0
    a2 = 6;                                                     // 0x006b1ea8: addiu $a2, $zero, 6
    a3 = 0;                                                     // 0x006b1eac: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1eb0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1eb4: mov.s $f12, $f20
    a0 = 0x4c;                                                  // 0x006b1eb8: addiu $a0, $zero, 0x4c
    a1 = s0;                                                    // 0x006b1ebc: move $a1, $s0
    a2 = 0xb;                                                   // 0x006b1ec0: addiu $a2, $zero, 0xb
    a3 = 0;                                                     // 0x006b1ec4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1ec8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1ecc: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x006b1ed0: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x006b1ed4: move $a1, $s0
    a2 = 6;                                                     // 0x006b1ed8: addiu $a2, $zero, 6
    a3 = 0;                                                     // 0x006b1edc: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1ee0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1ee4: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x006b1ee8: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x006b1eec: move $a1, $s0
    a2 = 0xb;                                                   // 0x006b1ef0: addiu $a2, $zero, 0xb
    a3 = 0;                                                     // 0x006b1ef4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006b1ef8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006b1efc: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006b1f00: move $a1, $s0
    a0 = 0x6e;                                                  // 0x006b1f04: addiu $a0, $zero, 0x6e
    FPU_F12 = FPU_F20;                                          // 0x006b1f08: mov.s $f12, $f20
    a2 = 0xa;                                                   // 0x006b1f0c: addiu $a2, $zero, 0xa
    func_0057d7b0();  // 57d7b0                                 // 0x006b1f10: jal 0x57d7b0
    a3 = 0;                                                     // 0x006b1f14: move $a3, $zero
    goto label_0x6b1f4c;                                        // 0x006b1f18: b 0x6b1f4c
    /* nop */                                                   // 0x006b1f1c: nop 
label_0x6b1f20:
    a0 = 8;                                                     // 0x006b1f20: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x006b1f24: move $a1, $s0
    a2 = 4;                                                     // 0x006b1f28: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x006b1f2c: jal 0x57d7b0
    a3 = 0;                                                     // 0x006b1f30: move $a3, $zero
    a1 = s0;                                                    // 0x006b1f34: move $a1, $s0
    a0 = 0x20;                                                  // 0x006b1f38: addiu $a0, $zero, 0x20
    FPU_F12 = FPU_F20;                                          // 0x006b1f3c: mov.s $f12, $f20
    a2 = 4;                                                     // 0x006b1f40: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x006b1f44: jal 0x57d7b0
    a3 = 0;                                                     // 0x006b1f48: move $a3, $zero
label_0x6b1f4c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b1f4c: ld $ra, 0x20($sp)
label_0x6b1f50:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006b1f50: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006b1f54: lq $s0, 0x10($sp)
    return;                                                     // 0x006b1f58: jr $ra
    sp = sp + 0x30;                                             // 0x006b1f5c: addiu $sp, $sp, 0x30
}