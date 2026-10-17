void func_005b1910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x005b1910: addiu $sp, $sp, -0xb0
    v1 = 0xc;                                                   // 0x005b1914: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005b1918: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005b191c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005b1920: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x005b1924: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b1928: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b192c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b1930: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005b1934: move $s0, $a0
    a0 = sp + 0xa0;                                             // 0x005b1938: addiu $a0, $sp, 0xa0
    if (a0 == 0) goto label_0x5b1960;                           // 0x005b193c: beqz $a0, 0x5b1960
    s1 = 0;                                                     // 0x005b1940: move $s1, $zero
label_0x5b1944:
    *(uint8_t*)(a0) = 0;                                        // 0x005b1944: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x005b1948: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x005b194c: addiu $a0, $a0, 1
    /* nop */                                                   // 0x005b1950: nop 
    /* nop */                                                   // 0x005b1954: nop 
    if (v1 != 0) goto label_0x5b1944;                           // 0x005b1958: bnez $v1, 0x5b1944
    /* nop */                                                   // 0x005b195c: nop 
label_0x5b1960:
    if (s0 == 0) goto label_0x5b1cfc;                           // 0x005b1960: beqz $s0, 0x5b1cfc
    s2 = 0;                                                     // 0x005b1964: move $s2, $zero
    func_0018fba0();  // 18fba0                                 // 0x005b1968: jal 0x18fba0
    a0 = sp + 0x60;                                             // 0x005b196c: addiu $a0, $sp, 0x60
    a0 = *(uint16_t*)((s0) + 0x36);                             // 0x005b1970: lhu $a0, 0x36($s0)
    v1 = 0x2cf7;                                                // 0x005b1974: addiu $v1, $zero, 0x2cf7
    if (a0 == v1) goto label_0x5b1c88;                          // 0x005b1978: beq $a0, $v1, 0x5b1c88
    v1 = 0xa1;                                                  // 0x005b197c: addiu $v1, $zero, 0xa1
    if (a0 == v1) goto label_0x5b1c50;                          // 0x005b1980: beq $a0, $v1, 0x5b1c50
    at = 0x72 << 16;                                            // 0x005b1984: lui $at, 0x72
    v1 = 0x1e;                                                  // 0x005b1988: addiu $v1, $zero, 0x1e
    if (a0 == v1) goto label_0x5b1c04;                          // 0x005b198c: beq $a0, $v1, 0x5b1c04
    v1 = 0x75;                                                  // 0x005b1990: addiu $v1, $zero, 0x75
    if (a0 == v1) goto label_0x5b1bb0;                          // 0x005b1994: beq $a0, $v1, 0x5b1bb0
    /* nop */                                                   // 0x005b1998: nop 
    v1 = 0x135;                                                 // 0x005b199c: addiu $v1, $zero, 0x135
    if (a0 == v1) goto label_0x5b1b68;                          // 0x005b19a0: beq $a0, $v1, 0x5b1b68
    v1 = 0x1d;                                                  // 0x005b19a4: addiu $v1, $zero, 0x1d
    if (a0 == v1) goto label_0x5b1abc;                          // 0x005b19a8: beq $a0, $v1, 0x5b1abc
    /* nop */                                                   // 0x005b19ac: nop 
    v1 = 0x1c;                                                  // 0x005b19b0: addiu $v1, $zero, 0x1c
    if (a0 == v1) goto label_0x5b1a74;                          // 0x005b19b4: beq $a0, $v1, 0x5b1a74
    v1 = 0x2b01;                                                // 0x005b19b8: addiu $v1, $zero, 0x2b01
    if (a0 == v1) goto label_0x5b1a18;                          // 0x005b19bc: beq $a0, $v1, 0x5b1a18
    /* nop */                                                   // 0x005b19c0: nop 
    v1 = 0x72;                                                  // 0x005b19c4: addiu $v1, $zero, 0x72
    if (a0 == v1) goto label_0x5b19d8;                          // 0x005b19c8: beq $a0, $v1, 0x5b19d8
    /* nop */                                                   // 0x005b19cc: nop 
    goto label_0x5b1cdc;                                        // 0x005b19d0: b 0x5b1cdc
    /* nop */                                                   // 0x005b19d4: nop 
label_0x5b19d8:
    FPU_F0 = *(float*)((gp) + -0x7fa4);  // Load float          // 0x005b19d8: lwc1 $f0, -0x7fa4($gp)
    v0 = 1 << 16;                                               // 0x005b19dc: lui $v0, 1
    t2 = 0x63 << 16;                                            // 0x005b19e0: lui $t2, 0x63
    a0 = sp + 0x60;                                             // 0x005b19e4: addiu $a0, $sp, 0x60
    a1 = sp + 0xa0;                                             // 0x005b19e8: addiu $a1, $sp, 0xa0
    a2 = 0;                                                     // 0x005b19ec: move $a2, $zero
    a3 = 0x27;                                                  // 0x005b19f0: addiu $a3, $zero, 0x27
    t0 = 0;                                                     // 0x005b19f4: move $t0, $zero
    t2 = 0x00628fb0;  // t2 + -0x7050                           // 0x005b19f8: addiu $t2, $t2, -0x7050
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b19fc: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b1a00: jal 0x627180
    *(float*)((sp) + 0xa4) = FPU_F0;  // Store float            // 0x005b1a04: swc1 $f0, 0xa4($sp)
    s1 = v0;                                                    // 0x005b1a08: move $s1, $v0
    s3 = 0;                                                     // 0x005b1a0c: move $s3, $zero
    goto label_0x5b1cdc;                                        // 0x005b1a10: b 0x5b1cdc
    s2 = 1;                                                     // 0x005b1a14: addiu $s2, $zero, 1
label_0x5b1a18:
    v0 = 0xbf80 << 16;                                          // 0x005b1a18: lui $v0, 0xbf80
    t2 = 0x63 << 16;                                            // 0x005b1a1c: lui $t2, 0x63
    *(uint32_t*)((sp) + 0xa4) = v0;                             // 0x005b1a20: sw $v0, 0xa4($sp)
    a0 = sp + 0x60;                                             // 0x005b1a24: addiu $a0, $sp, 0x60
    v0 = 1 << 16;                                               // 0x005b1a28: lui $v0, 1
    a1 = sp + 0xa0;                                             // 0x005b1a2c: addiu $a1, $sp, 0xa0
    a2 = 0 | 0xffff;                                            // 0x005b1a30: ori $a2, $zero, 0xffff
    a3 = 0x7f;                                                  // 0x005b1a34: addiu $a3, $zero, 0x7f
    t0 = 0;                                                     // 0x005b1a38: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b1a3c: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b1a40: jal 0x627180
    t2 = 0x00628fb0;  // t2 + -0x7050                           // 0x005b1a44: addiu $t2, $t2, -0x7050
    v1 = (int64_t)s4 << 0x38;                                   // 0x005b1a48: dsll32 $v1, $s4, 0x18
    s1 = v0;                                                    // 0x005b1a4c: move $s1, $v0
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b1a50: dsra32 $v1, $v1, 0x18
    s3 = 6;                                                     // 0x005b1a54: addiu $s3, $zero, 6
    if (v1 != 0) goto label_0x5b1cdc;                           // 0x005b1a58: bnez $v1, 0x5b1cdc
    s2 = 1;                                                     // 0x005b1a5c: addiu $s2, $zero, 1
    a0 = *(int16_t*)((s1) + 0xe);                               // 0x005b1a60: lh $a0, 0xe($s1)
    v1 = 2;                                                     // 0x005b1a64: addiu $v1, $zero, 2
    *(uint16_t*)((s1) + 0x10) = a0;                             // 0x005b1a68: sh $a0, 0x10($s1)
    goto label_0x5b1cdc;                                        // 0x005b1a6c: b 0x5b1cdc
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005b1a70: sh $v1, 0xe($s1)
label_0x5b1a74:
    FPU_F1 = *(float*)((gp) + -0x7f88);  // Load float          // 0x005b1a74: lwc1 $f1, -0x7f88($gp)
    v0 = 1 << 16;                                               // 0x005b1a78: lui $v0, 1
    FPU_F0 = *(float*)((gp) + -0x7f84);  // Load float          // 0x005b1a7c: lwc1 $f0, -0x7f84($gp)
    t2 = 0x63 << 16;                                            // 0x005b1a80: lui $t2, 0x63
    a0 = sp + 0x60;                                             // 0x005b1a84: addiu $a0, $sp, 0x60
    a1 = sp + 0xa0;                                             // 0x005b1a88: addiu $a1, $sp, 0xa0
    a2 = 0;                                                     // 0x005b1a8c: move $a2, $zero
    a3 = 0x44;                                                  // 0x005b1a90: addiu $a3, $zero, 0x44
    t0 = 0;                                                     // 0x005b1a94: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b1a98: ori $t1, $v0, 0xa193
    t2 = 0x00628fb0;  // t2 + -0x7050                           // 0x005b1a9c: addiu $t2, $t2, -0x7050
    *(float*)((sp) + 0xa4) = FPU_F1;  // Store float            // 0x005b1aa0: swc1 $f1, 0xa4($sp)
    func_00627180();  // 627180                                 // 0x005b1aa4: jal 0x627180
    *(float*)((sp) + 0xa8) = FPU_F0;  // Store float            // 0x005b1aa8: swc1 $f0, 0xa8($sp)
    s1 = v0;                                                    // 0x005b1aac: move $s1, $v0
    s3 = 3;                                                     // 0x005b1ab0: addiu $s3, $zero, 3
    goto label_0x5b1cdc;                                        // 0x005b1ab4: b 0x5b1cdc
    s2 = 0xe;                                                   // 0x005b1ab8: addiu $s2, $zero, 0xe
label_0x5b1abc:
    FPU_F0 = *(float*)((gp) + -0x7f80);  // Load float          // 0x005b1abc: lwc1 $f0, -0x7f80($gp)
    s2 = sp + 0xa4;                                             // 0x005b1ac0: addiu $s2, $sp, 0xa4
    v0 = 1 << 16;                                               // 0x005b1ac4: lui $v0, 1
    t2 = 0x63 << 16;                                            // 0x005b1ac8: lui $t2, 0x63
    s1 = sp + 0xa8;                                             // 0x005b1acc: addiu $s1, $sp, 0xa8
    v1 = 0x4060 << 16;                                          // 0x005b1ad0: lui $v1, 0x4060
    a0 = sp + 0x60;                                             // 0x005b1ad4: addiu $a0, $sp, 0x60
    a1 = sp + 0xa0;                                             // 0x005b1ad8: addiu $a1, $sp, 0xa0
    a2 = 0;                                                     // 0x005b1adc: move $a2, $zero
    a3 = 0x40;                                                  // 0x005b1ae0: addiu $a3, $zero, 0x40
    t0 = 0;                                                     // 0x005b1ae4: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b1ae8: ori $t1, $v0, 0xa193
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005b1aec: swc1 $f0, 0($s2)
    t2 = 0x00628fb0;  // t2 + -0x7050                           // 0x005b1af0: addiu $t2, $t2, -0x7050
    func_00627180();  // 627180                                 // 0x005b1af4: jal 0x627180
    *(uint32_t*)(s1) = v1;                                      // 0x005b1af8: sw $v1, 0($s1)
    if (v0 == 0) goto label_0x5b1b20;                           // 0x005b1afc: beqz $v0, 0x5b1b20
    /* nop */                                                   // 0x005b1b00: nop 
    *(uint32_t*)((v0) + 0x24) = s0;                             // 0x005b1b04: sw $s0, 0x24($v0)
    v1 = 4;                                                     // 0x005b1b08: addiu $v1, $zero, 4
    *(uint8_t*)((v0) + 0x1ff) = v1;                             // 0x005b1b0c: sb $v1, 0x1ff($v0)
    a0 = *(uint16_t*)((s0) + 0x36);                             // 0x005b1b10: lhu $a0, 0x36($s0)
    v1 = 0x15;                                                  // 0x005b1b14: addiu $v1, $zero, 0x15
    *(uint32_t*)((v0) + 0x234) = a0;                            // 0x005b1b18: sw $a0, 0x234($v0)
    *(uint16_t*)((v0) + 0x23c) = v1;                            // 0x005b1b1c: sh $v1, 0x23c($v0)
label_0x5b1b20:
    FPU_F0 = *(float*)((gp) + -0x7f88);  // Load float          // 0x005b1b20: lwc1 $f0, -0x7f88($gp)
    v0 = 1 << 16;                                               // 0x005b1b24: lui $v0, 1
    t2 = 0x63 << 16;                                            // 0x005b1b28: lui $t2, 0x63
    a0 = sp + 0x60;                                             // 0x005b1b2c: addiu $a0, $sp, 0x60
    a1 = sp + 0xa0;                                             // 0x005b1b30: addiu $a1, $sp, 0xa0
    a2 = 0x20;                                                  // 0x005b1b34: addiu $a2, $zero, 0x20
    a3 = 0x3f;                                                  // 0x005b1b38: addiu $a3, $zero, 0x3f
    t0 = 0;                                                     // 0x005b1b3c: move $t0, $zero
    t2 = 0x00628fb0;  // t2 + -0x7050                           // 0x005b1b40: addiu $t2, $t2, -0x7050
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b1b44: ori $t1, $v0, 0xa193
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005b1b48: swc1 $f0, 0($s2)
    FPU_F0 = *(float*)((gp) + -0x7f84);  // Load float          // 0x005b1b4c: lwc1 $f0, -0x7f84($gp)
    func_00627180();  // 627180                                 // 0x005b1b50: jal 0x627180
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005b1b54: swc1 $f0, 0($s1)
    s1 = v0;                                                    // 0x005b1b58: move $s1, $v0
    s3 = 3;                                                     // 0x005b1b5c: addiu $s3, $zero, 3
    goto label_0x5b1cdc;                                        // 0x005b1b60: b 0x5b1cdc
    s2 = 0x4e;                                                  // 0x005b1b64: addiu $s2, $zero, 0x4e
label_0x5b1b68:
    FPU_F1 = *(float*)((gp) + -0x7f88);  // Load float          // 0x005b1b68: lwc1 $f1, -0x7f88($gp)
    v0 = 1 << 16;                                               // 0x005b1b6c: lui $v0, 1
    FPU_F0 = *(float*)((gp) + -0x7f84);  // Load float          // 0x005b1b70: lwc1 $f0, -0x7f84($gp)
    t2 = 0x63 << 16;                                            // 0x005b1b74: lui $t2, 0x63
    a0 = sp + 0x60;                                             // 0x005b1b78: addiu $a0, $sp, 0x60
    a1 = sp + 0xa0;                                             // 0x005b1b7c: addiu $a1, $sp, 0xa0
    a2 = 0;                                                     // 0x005b1b80: move $a2, $zero
    a3 = 0x43;                                                  // 0x005b1b84: addiu $a3, $zero, 0x43
    t0 = 0;                                                     // 0x005b1b88: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b1b8c: ori $t1, $v0, 0xa193
    t2 = 0x00628fb0;  // t2 + -0x7050                           // 0x005b1b90: addiu $t2, $t2, -0x7050
    *(float*)((sp) + 0xa4) = FPU_F1;  // Store float            // 0x005b1b94: swc1 $f1, 0xa4($sp)
    func_00627180();  // 627180                                 // 0x005b1b98: jal 0x627180
    *(float*)((sp) + 0xa8) = FPU_F0;  // Store float            // 0x005b1b9c: swc1 $f0, 0xa8($sp)
    s1 = v0;                                                    // 0x005b1ba0: move $s1, $v0
    s3 = 3;                                                     // 0x005b1ba4: addiu $s3, $zero, 3
    goto label_0x5b1cdc;                                        // 0x005b1ba8: b 0x5b1cdc
    s2 = 0xe;                                                   // 0x005b1bac: addiu $s2, $zero, 0xe
label_0x5b1bb0:
    FPU_F1 = *(float*)((gp) + -0x7f7c);  // Load float          // 0x005b1bb0: lwc1 $f1, -0x7f7c($gp)
    v0 = 1 << 16;                                               // 0x005b1bb4: lui $v0, 1
    FPU_F0 = *(float*)((gp) + -0x7f78);  // Load float          // 0x005b1bb8: lwc1 $f0, -0x7f78($gp)
    t2 = 0x63 << 16;                                            // 0x005b1bbc: lui $t2, 0x63
    a0 = sp + 0x60;                                             // 0x005b1bc0: addiu $a0, $sp, 0x60
    a1 = sp + 0xa0;                                             // 0x005b1bc4: addiu $a1, $sp, 0xa0
    a2 = 0;                                                     // 0x005b1bc8: move $a2, $zero
    a3 = 0x91;                                                  // 0x005b1bcc: addiu $a3, $zero, 0x91
    t0 = 0;                                                     // 0x005b1bd0: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b1bd4: ori $t1, $v0, 0xa193
    t2 = 0x00628fb0;  // t2 + -0x7050                           // 0x005b1bd8: addiu $t2, $t2, -0x7050
    *(float*)((sp) + 0xa0) = FPU_F1;  // Store float            // 0x005b1bdc: swc1 $f1, 0xa0($sp)
    func_00627180();  // 627180                                 // 0x005b1be0: jal 0x627180
    *(float*)((sp) + 0xa4) = FPU_F0;  // Store float            // 0x005b1be4: swc1 $f0, 0xa4($sp)
    s1 = v0;                                                    // 0x005b1be8: move $s1, $v0
    if (s1 == 0) goto label_0x5b1bfc;                           // 0x005b1bec: beqz $s1, 0x5b1bfc
    s3 = 5;                                                     // 0x005b1bf0: addiu $s3, $zero, 5
    v1 = 0x4120 << 16;                                          // 0x005b1bf4: lui $v1, 0x4120
    *(uint32_t*)((s1) + 0xec) = v1;                             // 0x005b1bf8: sw $v1, 0xec($s1)
label_0x5b1bfc:
    goto label_0x5b1cdc;                                        // 0x005b1bfc: b 0x5b1cdc
    s2 = 0xa5;                                                  // 0x005b1c00: addiu $s2, $zero, 0xa5
label_0x5b1c04:
    v0 = 0xc100 << 16;                                          // 0x005b1c04: lui $v0, 0xc100
    t2 = 0x63 << 16;                                            // 0x005b1c08: lui $t2, 0x63
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x005b1c0c: sw $v0, 0xa0($sp)
    a0 = sp + 0x60;                                             // 0x005b1c10: addiu $a0, $sp, 0x60
    v0 = 1 << 16;                                               // 0x005b1c14: lui $v0, 1
    a1 = sp + 0xa0;                                             // 0x005b1c18: addiu $a1, $sp, 0xa0
    a2 = 0;                                                     // 0x005b1c1c: move $a2, $zero
    a3 = 0x91;                                                  // 0x005b1c20: addiu $a3, $zero, 0x91
    t0 = 0;                                                     // 0x005b1c24: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b1c28: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b1c2c: jal 0x627180
    t2 = 0x00628fb0;  // t2 + -0x7050                           // 0x005b1c30: addiu $t2, $t2, -0x7050
    s1 = v0;                                                    // 0x005b1c34: move $s1, $v0
    if (s1 == 0) goto label_0x5b1c48;                           // 0x005b1c38: beqz $s1, 0x5b1c48
    s3 = 7;                                                     // 0x005b1c3c: addiu $s3, $zero, 7
    v1 = 0x4120 << 16;                                          // 0x005b1c40: lui $v1, 0x4120
    *(uint32_t*)((s1) + 0xec) = v1;                             // 0x005b1c44: sw $v1, 0xec($s1)
label_0x5b1c48:
    goto label_0x5b1cdc;                                        // 0x005b1c48: b 0x5b1cdc
    s2 = 0xed;                                                  // 0x005b1c4c: addiu $s2, $zero, 0xed
label_0x5b1c50:
    v0 = 1 << 16;                                               // 0x005b1c50: lui $v0, 1
    a2 = g_0071f599;  // Global at 0x0071f599                   // 0x005b1c54: lbu $a2, -0xa67($at)
    t2 = 0x63 << 16;                                            // 0x005b1c58: lui $t2, 0x63
    a0 = sp + 0x60;                                             // 0x005b1c5c: addiu $a0, $sp, 0x60
    a1 = sp + 0xa0;                                             // 0x005b1c60: addiu $a1, $sp, 0xa0
    a3 = 0x59;                                                  // 0x005b1c64: addiu $a3, $zero, 0x59
    t0 = 0;                                                     // 0x005b1c68: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b1c6c: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b1c70: jal 0x627180
    t2 = 0x00628fb0;  // t2 + -0x7050                           // 0x005b1c74: addiu $t2, $t2, -0x7050
    s3 = 1;                                                     // 0x005b1c78: addiu $s3, $zero, 1
    s1 = v0;                                                    // 0x005b1c7c: move $s1, $v0
    goto label_0x5b1cdc;                                        // 0x005b1c80: b 0x5b1cdc
    s2 = s3;                                                    // 0x005b1c84: move $s2, $s3
label_0x5b1c88:
    a0 = (int64_t)s4 << 0x38;                                   // 0x005b1c88: dsll32 $a0, $s4, 0x18
    v1 = 1;                                                     // 0x005b1c8c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005b1c90: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5b1cdc;                          // 0x005b1c94: bne $a0, $v1, 0x5b1cdc
    at = 0x72 << 16;                                            // 0x005b1c98: lui $at, 0x72
    v0 = 1 << 16;                                               // 0x005b1c9c: lui $v0, 1
    a2 = g_0071f5a0;  // Global at 0x0071f5a0                   // 0x005b1ca0: lbu $a2, -0xa60($at)
    t2 = 0x63 << 16;                                            // 0x005b1ca4: lui $t2, 0x63
    a0 = sp + 0x60;                                             // 0x005b1ca8: addiu $a0, $sp, 0x60
    a1 = sp + 0xa0;                                             // 0x005b1cac: addiu $a1, $sp, 0xa0
    a3 = 0x60;                                                  // 0x005b1cb0: addiu $a3, $zero, 0x60
    t0 = 0;                                                     // 0x005b1cb4: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b1cb8: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b1cbc: jal 0x627180
    t2 = 0x00628fb0;  // t2 + -0x7050                           // 0x005b1cc0: addiu $t2, $t2, -0x7050
    s1 = v0;                                                    // 0x005b1cc4: move $s1, $v0
    if (s1 == 0) goto label_0x5b1cd8;                           // 0x005b1cc8: beqz $s1, 0x5b1cd8
    s3 = 1;                                                     // 0x005b1ccc: addiu $s3, $zero, 1
    v1 = 0x40a0 << 16;                                          // 0x005b1cd0: lui $v1, 0x40a0
    *(uint32_t*)((s1) + 0x3c) = v1;                             // 0x005b1cd4: sw $v1, 0x3c($s1)
label_0x5b1cd8:
    s2 = s3;                                                    // 0x005b1cd8: move $s2, $s3
label_0x5b1cdc:
    if (s1 == 0) goto label_0x5b1cfc;                           // 0x005b1cdc: beqz $s1, 0x5b1cfc
    v1 = 0x1c;                                                  // 0x005b1ce0: addiu $v1, $zero, 0x1c
    *(uint8_t*)((s1) + 3) = v1;                                 // 0x005b1ce4: sb $v1, 3($s1)
    *(uint32_t*)((s1) + 0x24) = s0;                             // 0x005b1ce8: sw $s0, 0x24($s1)
    *(uint8_t*)((s1) + 0x1ff) = s3;                             // 0x005b1cec: sb $s3, 0x1ff($s1)
    v1 = *(uint16_t*)((s0) + 0x36);                             // 0x005b1cf0: lhu $v1, 0x36($s0)
    *(uint32_t*)((s1) + 0x234) = v1;                            // 0x005b1cf4: sw $v1, 0x234($s1)
    *(uint16_t*)((s1) + 0x23c) = s2;                            // 0x005b1cf8: sh $s2, 0x23c($s1)
label_0x5b1cfc:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005b1cfc: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005b1d00: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005b1d04: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b1d08: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b1d0c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b1d10: lq $s0, 0($sp)
    return;                                                     // 0x005b1d14: jr $ra
    sp = sp + 0xb0;                                             // 0x005b1d18: addiu $sp, $sp, 0xb0
}