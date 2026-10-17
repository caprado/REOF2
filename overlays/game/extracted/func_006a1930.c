void func_006a1930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a1930: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006a1934: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a1938: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a193c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a1940: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a1b10;                          // 0x006a1944: beq $a1, $v1, 0x6a1b10
    s0 = a0;                                                    // 0x006a1948: move $s0, $a0
    v1 = 1;                                                     // 0x006a194c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6a1aa8;                          // 0x006a1950: beq $a1, $v1, 0x6a1aa8
    /* nop */                                                   // 0x006a1954: nop 
    if (a1 == 0) goto label_0x6a1978;                           // 0x006a1958: beqz $a1, 0x6a1978
    v1 = 0xff;                                                  // 0x006a195c: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6a1970;                          // 0x006a1960: beq $a1, $v1, 0x6a1970
    /* nop */                                                   // 0x006a1964: nop 
    goto label_0x6a1b8c;                                        // 0x006a1968: b 0x6a1b8c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a196c: ld $ra, 0x10($sp)
label_0x6a1970:
    v0 = 0x40;                                                  // 0x006a1970: addiu $v0, $zero, 0x40
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006a1974: sb $v0, 0xc54($s0)
label_0x6a1978:
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006a1978: lhu $v1, 0x1f2($s0)
    v0 = 0x70;                                                  // 0x006a197c: addiu $v0, $zero, 0x70
    if (v1 == v0) goto label_0x6a1a44;                          // 0x006a1980: beq $v1, $v0, 0x6a1a44
    v0 = 0x67;                                                  // 0x006a1984: addiu $v0, $zero, 0x67
    if (v1 == v0) goto label_0x6a1a14;                          // 0x006a1988: beq $v1, $v0, 0x6a1a14
    /* nop */                                                   // 0x006a198c: nop 
    v0 = 0x66;                                                  // 0x006a1990: addiu $v0, $zero, 0x66
    if (v1 == v0) goto label_0x6a19a4;                          // 0x006a1994: beq $v1, $v0, 0x6a19a4
    /* nop */                                                   // 0x006a1998: nop 
    goto label_0x6a1a7c;                                        // 0x006a199c: b 0x6a1a7c
    v0 = 1;                                                     // 0x006a19a0: addiu $v0, $zero, 1
label_0x6a19a4:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a19a4: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006a19a8: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006a19ac: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006a19b0: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a19b4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a19b8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a19bc: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a19c0: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006a19c4: jal 0x55eb00
    a0 = s0;                                                    // 0x006a19c8: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a19cc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a19d0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6a1a0c;                           // 0x006a19d4: blez $v1, 0x6a1a0c
    v1 = 1;                                                     // 0x006a19d8: addiu $v1, $zero, 1
    v0 = 2;                                                     // 0x006a19dc: addiu $v0, $zero, 2
    a0 = s0;                                                    // 0x006a19e0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a19e4: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a19e8: sb $v0, 0xa($s0)
    a1 = 7;                                                     // 0x006a19ec: addiu $a1, $zero, 7
    a2 = 0xa;                                                   // 0x006a19f0: addiu $a2, $zero, 0xa
    func_006a2850();  // 6a2850                                 // 0x006a19f4: jal 0x6a2850
    a3 = 0;                                                     // 0x006a19f8: move $a3, $zero
    func_0055efb0();  // 55efb0                                 // 0x006a19fc: jal 0x55efb0
    a0 = s0;                                                    // 0x006a1a00: move $a0, $s0
    goto label_0x6a1b88;                                        // 0x006a1a04: b 0x6a1b88
    /* nop */                                                   // 0x006a1a08: nop 
label_0x6a1a0c:
    goto label_0x6a1b88;                                        // 0x006a1a0c: b 0x6a1b88
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a1a10: sb $v1, 0xa($s0)
label_0x6a1a14:
    v0 = 2;                                                     // 0x006a1a14: addiu $v0, $zero, 2
    a0 = s0;                                                    // 0x006a1a18: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a1a1c: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a1a20: sb $v0, 0xa($s0)
    a1 = 7;                                                     // 0x006a1a24: addiu $a1, $zero, 7
    a2 = 0xa;                                                   // 0x006a1a28: addiu $a2, $zero, 0xa
    func_006a2850();  // 6a2850                                 // 0x006a1a2c: jal 0x6a2850
    a3 = 0;                                                     // 0x006a1a30: move $a3, $zero
    func_0055efb0();  // 55efb0                                 // 0x006a1a34: jal 0x55efb0
    a0 = s0;                                                    // 0x006a1a38: move $a0, $s0
    goto label_0x6a1b88;                                        // 0x006a1a3c: b 0x6a1b88
    /* nop */                                                   // 0x006a1a40: nop 
label_0x6a1a44:
    v1 = 2;                                                     // 0x006a1a44: addiu $v1, $zero, 2
    v0 = 0x73 << 16;                                            // 0x006a1a48: lui $v0, 0x73
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a1a4c: sb $v1, 0xa($s0)
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006a1a50: addiu $v0, $v0, 0x5190
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a1a54: lbu $a1, 0xbb9($s0)
    v1 = a1 << 1;                                               // 0x006a1a58: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a1a5c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a1a60: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a1a64: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a1a68: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006a1a6c: jal 0x55eb00
    a0 = s0;                                                    // 0x006a1a70: move $a0, $s0
    goto label_0x6a1b88;                                        // 0x006a1a74: b 0x6a1b88
    /* nop */                                                   // 0x006a1a78: nop 
label_0x6a1a7c:
    a0 = s0;                                                    // 0x006a1a7c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a1a80: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a1a84: sb $v0, 0xa($s0)
    a1 = 2;                                                     // 0x006a1a88: addiu $a1, $zero, 2
    a2 = 0xa;                                                   // 0x006a1a8c: addiu $a2, $zero, 0xa
    func_006a2850();  // 6a2850                                 // 0x006a1a90: jal 0x6a2850
    a3 = 0;                                                     // 0x006a1a94: move $a3, $zero
    func_0055ef80();  // 55ef80                                 // 0x006a1a98: jal 0x55ef80
    a0 = s0;                                                    // 0x006a1a9c: move $a0, $s0
    goto label_0x6a1b88;                                        // 0x006a1aa0: b 0x6a1b88
    /* nop */                                                   // 0x006a1aa4: nop 
label_0x6a1aa8:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a1aa8: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006a1aac: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006a1ab0: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006a1ab4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a1ab8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a1abc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a1ac0: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x006a1ac4: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a1ac8: lwc1 $f12, 0($v0)
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x006a1acc: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x006a1ad0: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6a1b88;                           // 0x006a1ad4: beqz $v1, 0x6a1b88
    /* nop */                                                   // 0x006a1ad8: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a1adc: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a1ae0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a1ae4: move $a0, $s0
    a1 = 7;                                                     // 0x006a1ae8: addiu $a1, $zero, 7
    a2 = 0xa;                                                   // 0x006a1aec: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x006a1af0: move $a3, $zero
    v0 = v0 + 1;                                                // 0x006a1af4: addiu $v0, $v0, 1
    func_006a2850();  // 6a2850                                 // 0x006a1af8: jal 0x6a2850
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a1afc: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a1b00: jal 0x55efb0
    a0 = s0;                                                    // 0x006a1b04: move $a0, $s0
    goto label_0x6a1b88;                                        // 0x006a1b08: b 0x6a1b88
    /* nop */                                                   // 0x006a1b0c: nop 
label_0x6a1b10:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a1b10: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006a1b14: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006a1b18: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006a1b1c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a1b20: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a1b24: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a1b28: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x006a1b2c: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a1b30: lwc1 $f12, 0($v0)
    a0 = s0;                                                    // 0x006a1b34: move $a0, $s0
    func_00612150();  // 612150                                 // 0x006a1b38: jal 0x612150
    a1 = 0xfa;                                                  // 0x006a1b3c: addiu $a1, $zero, 0xfa
    func_006a2ca0();  // 6a2ca0                                 // 0x006a1b40: jal 0x6a2ca0
    a0 = s0;                                                    // 0x006a1b44: move $a0, $s0
    if (v0 != 0) goto label_0x6a1b88;                           // 0x006a1b48: bnez $v0, 0x6a1b88
    /* nop */                                                   // 0x006a1b4c: nop 
    v0 = 0x44c;                                                 // 0x006a1b50: addiu $v0, $zero, 0x44c
    a0 = s0;                                                    // 0x006a1b54: move $a0, $s0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a1b58: mtc1 $v0, $f0
    func_006a2ee0();  // 6a2ee0                                 // 0x006a1b5c: jal 0x6a2ee0
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006a1b60: cvt.s.w $f12, $f0
    v1 = v0 & 0xff;                                             // 0x006a1b64: andi $v1, $v0, 0xff
    if (v1 != 0) goto label_0x6a1b88;                           // 0x006a1b68: bnez $v1, 0x6a1b88
    v1 = 1;                                                     // 0x006a1b6c: addiu $v1, $zero, 1
    a0 = 4;                                                     // 0x006a1b70: addiu $a0, $zero, 4
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006a1b74: sb $v1, 8($s0)
    v1 = 0xff;                                                  // 0x006a1b78: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006a1b7c: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a1b80: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a1b84: sb $zero, 0xb($s0)
label_0x6a1b88:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a1b88: ld $ra, 0x10($sp)
label_0x6a1b8c:
    s0 = *(vec128_t*)(sp);                                      // 0x006a1b8c: lq $s0, 0($sp)
    return;                                                     // 0x006a1b90: jr $ra
    sp = sp + 0x20;                                             // 0x006a1b94: addiu $sp, $sp, 0x20
}