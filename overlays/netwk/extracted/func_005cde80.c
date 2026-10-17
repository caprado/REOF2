void func_005cde80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x005cde80: addiu $sp, $sp, -0x100
    v1 = 4;                                                     // 0x005cde84: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x005cde88: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005cde8c: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005cde90: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005cde94: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005cde98: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005cde9c: sq $s3, 0x30($sp)
    s4 = 0x63 << 16;                                            // 0x005cdea0: lui $s4, 0x63
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005cdea4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cdea8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cdeac: sq $s0, 0($sp)
    s3 = *(int32_t*)((a0) + 0x10);                              // 0x005cdeb0: lw $s3, 0x10($a0)
    a0 = *(int8_t*)((a0) + 3);                                  // 0x005cdeb4: lb $a0, 3($a0)
    if (a0 == v1) goto label_0x5ce5d8;                          // 0x005cdeb8: beq $a0, $v1, 0x5ce5d8
    s4 = 0x0062ddf0;  // s4 + -0x2210                           // 0x005cdebc: addiu $s4, $s4, -0x2210
    v1 = 3;                                                     // 0x005cdec0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5ce34c;                          // 0x005cdec4: beq $a0, $v1, 0x5ce34c
    s0 = 0;                                                     // 0x005cdec8: move $s0, $zero
    v1 = 2;                                                     // 0x005cdecc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5ce34c;                          // 0x005cded0: beq $a0, $v1, 0x5ce34c
    v1 = 1;                                                     // 0x005cded4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5ce1b4;                          // 0x005cded8: beq $a0, $v1, 0x5ce1b4
    /* nop */                                                   // 0x005cdedc: nop 
    if (a0 == 0) goto label_0x5cdef0;                           // 0x005cdee0: beqz $a0, 0x5cdef0
    /* nop */                                                   // 0x005cdee4: nop 
    goto label_0x5ce718;                                        // 0x005cdee8: b 0x5ce718
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005cdeec: ld $ra, 0x70($sp)
label_0x5cdef0:
    func_005460a0();  // 5460a0                                 // 0x005cdef0: jal 0x5460a0
    a0 = 0x12;                                                  // 0x005cdef4: addiu $a0, $zero, 0x12
    func_00546080();  // 546080                                 // 0x005cdef8: jal 0x546080
    a0 = 0;                                                     // 0x005cdefc: move $a0, $zero
    v0 = g_0062e7b6;  // Global at 0x0062e7b6                   // 0x005cdf00: lbu $v0, 0x9c6($s4)
    if (v0 != 0) goto label_0x5cdf30;                           // 0x005cdf04: bnez $v0, 0x5cdf30
    s5 = 0;                                                     // 0x005cdf08: move $s5, $zero
    at = 0x5e << 16;                                            // 0x005cdf0c: lui $at, 0x5e
    a0 = 0xdd;                                                  // 0x005cdf10: addiu $a0, $zero, 0xdd
    v0 = g_005dcdc4;  // Global at 0x005dcdc4                   // 0x005cdf14: lw $v0, -0x323c($at)
    a1 = 0xa7;                                                  // 0x005cdf18: addiu $a1, $zero, 0xa7
    a3 = *(int32_t*)(v0);                                       // 0x005cdf1c: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005cdf20: jal 0x545fa0
    a2 = 0;                                                     // 0x005cdf24: move $a2, $zero
    goto label_0x5ce088;                                        // 0x005cdf28: b 0x5ce088
    a0 = 0x12;                                                  // 0x005cdf2c: addiu $a0, $zero, 0x12
label_0x5cdf30:
    goto label_0x5ce078;                                        // 0x005cdf30: b 0x5ce078
    v0 = g_0062e7b6;  // Global at 0x0062e7b6                   // 0x005cdf34: lbu $v0, 0x9c6($s4)
label_0x5cdf38:
    v0 = *(int16_t*)((s3) + 0xa);                               // 0x005cdf38: lh $v0, 0xa($s3)
    if (v0 != s5) goto label_0x5cdf60;                          // 0x005cdf3c: bne $v0, $s5, 0x5cdf60
    a0 = 0x10;                                                  // 0x005cdf40: addiu $a0, $zero, 0x10
    a0 = 0x12;                                                  // 0x005cdf44: addiu $a0, $zero, 0x12
    func_005460a0();  // 5460a0                                 // 0x005cdf48: jal 0x5460a0
    s0 = 1;                                                     // 0x005cdf4c: addiu $s0, $zero, 1
    func_00546080();  // 546080                                 // 0x005cdf50: jal 0x546080
    a0 = 0xf;                                                   // 0x005cdf54: addiu $a0, $zero, 0xf
    goto label_0x5cdf70;                                        // 0x005cdf58: b 0x5cdf70
    /* nop */                                                   // 0x005cdf5c: nop 
label_0x5cdf60:
    func_005460a0();  // 5460a0                                 // 0x005cdf60: jal 0x5460a0
    s0 = 0;                                                     // 0x005cdf64: move $s0, $zero
    func_00546080();  // 546080                                 // 0x005cdf68: jal 0x546080
    a0 = 0;                                                     // 0x005cdf6c: move $a0, $zero
label_0x5cdf70:
    a1 = 0x60 << 16;                                            // 0x005cdf70: lui $a1, 0x60
    a2 = s5 + 1;                                                // 0x005cdf74: addiu $a2, $s5, 1
    a0 = sp + 0x80;                                             // 0x005cdf78: addiu $a0, $sp, 0x80
    func_0010a4d8();  // 10a4d8                                 // 0x005cdf7c: jal 0x10a4d8
    a1 = 0x005fd0f0;  // a1 + -0x2f10                           // 0x005cdf80: addiu $a1, $a1, -0x2f10
    v0 = s0 << 2;                                               // 0x005cdf84: sll $v0, $s0, 2
    a0 = 0x5f << 16;                                            // 0x005cdf88: lui $a0, 0x5f
    v0 = v0 + s0;                                               // 0x005cdf8c: addu $v0, $v0, $s0
    a0 = 0x005ebe00;  // a0 + -0x4200                           // 0x005cdf90: addiu $a0, $a0, -0x4200
    a1 = v0 << 3;                                               // 0x005cdf94: sll $a1, $v0, 3
    v1 = s5 << 1;                                               // 0x005cdf98: sll $v1, $s5, 1
    v0 = s0 << 1;                                               // 0x005cdf9c: sll $v0, $s0, 1
    a0 = a0 + a1;                                               // 0x005cdfa0: addu $a0, $a0, $a1
    s2 = v1 + a0;                                               // 0x005cdfa4: addu $s2, $v1, $a0
    v0 = v0 + s0;                                               // 0x005cdfa8: addu $v0, $v0, $s0
    v1 = v0 << 1;                                               // 0x005cdfac: sll $v1, $v0, 1
    a1 = *(int16_t*)(s2);                                       // 0x005cdfb0: lh $a1, 0($s2)
    v0 = 0x5f << 16;                                            // 0x005cdfb4: lui $v0, 0x5f
    a2 = 0;                                                     // 0x005cdfb8: move $a2, $zero
    v0 = 0x005ebde8;  // v0 + -0x4218                           // 0x005cdfbc: addiu $v0, $v0, -0x4218
    s1 = v0 + v1;                                               // 0x005cdfc0: addu $s1, $v0, $v1
    a0 = *(int16_t*)((s1) + 4);                                 // 0x005cdfc4: lh $a0, 4($s1)
    func_00545fa0();  // 545fa0                                 // 0x005cdfc8: jal 0x545fa0
    a3 = sp + 0x80;                                             // 0x005cdfcc: addiu $a3, $sp, 0x80
    func_005460a0();  // 5460a0                                 // 0x005cdfd0: jal 0x5460a0
    a0 = 0x14;                                                  // 0x005cdfd4: addiu $a0, $zero, 0x14
    func_00546080();  // 546080                                 // 0x005cdfd8: jal 0x546080
    a0 = 0x15;                                                  // 0x005cdfdc: addiu $a0, $zero, 0x15
    at = 0x5e << 16;                                            // 0x005cdfe0: lui $at, 0x5e
    a0 = *(int16_t*)(s1);                                       // 0x005cdfe4: lh $a0, 0($s1)
    v0 = g_005dcde8;  // Global at 0x005dcde8                   // 0x005cdfe8: lw $v0, -0x3218($at)
    a1 = *(int16_t*)(s2);                                       // 0x005cdfec: lh $a1, 0($s2)
    a3 = *(int32_t*)(v0);                                       // 0x005cdff0: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005cdff4: jal 0x545fa0
    a2 = 0;                                                     // 0x005cdff8: move $a2, $zero
    func_00546080();  // 546080                                 // 0x005cdffc: jal 0x546080
    a0 = 0x10;                                                  // 0x005ce000: addiu $a0, $zero, 0x10
    v1 = 0x9d;                                                  // 0x005ce004: addiu $v1, $zero, 0x9d
    v0 = *(int16_t*)(s1);                                       // 0x005ce008: lh $v0, 0($s1)
    v1 = lo = (uint64_t)s5 * v1; hi = high32;                   // 0x005ce00c: mult $v1, $s5, $v1
    a1 = *(int16_t*)(s2);                                       // 0x005ce010: lh $a1, 0($s2)
    a2 = 0;                                                     // 0x005ce014: move $a2, $zero
    s0 = s4 + v1;                                               // 0x005ce018: addu $s0, $s4, $v1
    a0 = v0 + 0x28;                                             // 0x005ce01c: addiu $a0, $v0, 0x28
    func_00545fa0();  // 545fa0                                 // 0x005ce020: jal 0x545fa0
    a3 = s0 + 0x9cb;                                            // 0x005ce024: addiu $a3, $s0, 0x9cb
    func_00546080();  // 546080                                 // 0x005ce028: jal 0x546080
    a0 = 0x15;                                                  // 0x005ce02c: addiu $a0, $zero, 0x15
    at = 0x5e << 16;                                            // 0x005ce030: lui $at, 0x5e
    a0 = *(int16_t*)((s1) + 2);                                 // 0x005ce034: lh $a0, 2($s1)
    v0 = g_005dcdec;  // Global at 0x005dcdec                   // 0x005ce038: lw $v0, -0x3214($at)
    a2 = 0;                                                     // 0x005ce03c: move $a2, $zero
    a1 = *(int16_t*)(s2);                                       // 0x005ce040: lh $a1, 0($s2)
    a3 = *(int32_t*)(v0);                                       // 0x005ce044: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005ce048: jal 0x545fa0
    s6 = s1 + 2;                                                // 0x005ce04c: addiu $s6, $s1, 2
    func_00546080();  // 546080                                 // 0x005ce050: jal 0x546080
    a0 = 0xd;                                                   // 0x005ce054: addiu $a0, $zero, 0xd
    v0 = *(int16_t*)(s6);                                       // 0x005ce058: lh $v0, 0($s6)
    a3 = s0 + 0x9d3;                                            // 0x005ce05c: addiu $a3, $s0, 0x9d3
    a1 = *(int16_t*)(s2);                                       // 0x005ce060: lh $a1, 0($s2)
    a2 = 0;                                                     // 0x005ce064: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005ce068: jal 0x545fa0
    a0 = v0 + 0x28;                                             // 0x005ce06c: addiu $a0, $v0, 0x28
    s5 = s5 + 1;                                                // 0x005ce070: addiu $s5, $s5, 1
    v0 = *(uint8_t*)((s4) + 0x9c6);                             // 0x005ce074: lbu $v0, 0x9c6($s4)
label_0x5ce078:
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x005ce078: slt $v0, $s5, $v0
    if (v0 != 0) goto label_0x5cdf38;                           // 0x005ce07c: bnez $v0, 0x5cdf38
    /* nop */                                                   // 0x005ce080: nop 
    a0 = 0x12;                                                  // 0x005ce084: addiu $a0, $zero, 0x12
label_0x5ce088:
    func_005460a0();  // 5460a0                                 // 0x005ce088: jal 0x5460a0
    /* nop */                                                   // 0x005ce08c: nop 
    func_00546080();  // 546080                                 // 0x005ce090: jal 0x546080
    a0 = 0;                                                     // 0x005ce094: move $a0, $zero
    at = 0x5e << 16;                                            // 0x005ce098: lui $at, 0x5e
    a0 = 0x1c8;                                                 // 0x005ce09c: addiu $a0, $zero, 0x1c8
    v0 = g_005dce98;  // Global at 0x005dce98                   // 0x005ce0a0: lw $v0, -0x3168($at)
    a1 = 0x17;                                                  // 0x005ce0a4: addiu $a1, $zero, 0x17
    a3 = *(int32_t*)(v0);                                       // 0x005ce0a8: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005ce0ac: jal 0x545fa0
    a2 = 2;                                                     // 0x005ce0b0: addiu $a2, $zero, 2
    a1 = *(uint8_t*)((s4) + 0x9c6);                             // 0x005ce0b4: lbu $a1, 0x9c6($s4)
    a0 = 0;                                                     // 0x005ce0b8: move $a0, $zero
    a2 = 0;                                                     // 0x005ce0bc: move $a2, $zero
    goto label_0x5ce0e0;                                        // 0x005ce0c0: b 0x5ce0e0
    v1 = 0x9d;                                                  // 0x005ce0c4: addiu $v1, $zero, 0x9d
label_0x5ce0c8:
    v0 = s4 + v0;                                               // 0x005ce0c8: addu $v0, $s4, $v0
    v0 = *(uint8_t*)((v0) + 0x9ca);                             // 0x005ce0cc: lbu $v0, 0x9ca($v0)
    if (v0 == 0) goto label_0x5ce0dc;                           // 0x005ce0d0: beqz $v0, 0x5ce0dc
    /* nop */                                                   // 0x005ce0d4: nop 
    a2 = a2 + 1;                                                // 0x005ce0d8: addiu $a2, $a2, 1
label_0x5ce0dc:
    a0 = a0 + 1;                                                // 0x005ce0dc: addiu $a0, $a0, 1
label_0x5ce0e0:
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x005ce0e0: slt $v0, $a0, $a1
    if (v0 != 0) goto label_0x5ce0c8;                           // 0x005ce0e4: bnez $v0, 0x5ce0c8
    v0 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x005ce0e8: mult $v0, $a0, $v1
    a1 = 0x60 << 16;                                            // 0x005ce0ec: lui $a1, 0x60
    a0 = sp + 0x80;                                             // 0x005ce0f0: addiu $a0, $sp, 0x80
    func_0010a4d8();  // 10a4d8                                 // 0x005ce0f4: jal 0x10a4d8
    a1 = 0x005fd0f8;  // a1 + -0x2f08                           // 0x005ce0f8: addiu $a1, $a1, -0x2f08
    a0 = 0x1fe;                                                 // 0x005ce0fc: addiu $a0, $zero, 0x1fe
    a1 = 0x17;                                                  // 0x005ce100: addiu $a1, $zero, 0x17
    a2 = 2;                                                     // 0x005ce104: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x005ce108: jal 0x545fa0
    a3 = sp + 0x80;                                             // 0x005ce10c: addiu $a3, $sp, 0x80
    at = 0x5e << 16;                                            // 0x005ce110: lui $at, 0x5e
    s0 = 0;                                                     // 0x005ce114: move $s0, $zero
    s1 = g_005dc254;  // Global at 0x005dc254                   // 0x005ce118: lw $s1, -0x3dac($at)
label_0x5ce11c:
    v1 = *(int16_t*)((s3) + 0xa);                               // 0x005ce11c: lh $v1, 0xa($s3)
    v0 = s0 + 8;                                                // 0x005ce120: addiu $v0, $s0, 8
    if (v1 != v0) goto label_0x5ce13c;                          // 0x005ce124: bne $v1, $v0, 0x5ce13c
    a0 = 0;                                                     // 0x005ce128: move $a0, $zero
    func_00546080();  // 546080                                 // 0x005ce12c: jal 0x546080
    a0 = 0xf;                                                   // 0x005ce130: addiu $a0, $zero, 0xf
    goto label_0x5ce148;                                        // 0x005ce134: b 0x5ce148
    a0 = *(int32_t*)((s1) + 8);                                 // 0x005ce138: lw $a0, 8($s1)
label_0x5ce13c:
    func_00546080();  // 546080                                 // 0x005ce13c: jal 0x546080
    /* nop */                                                   // 0x005ce140: nop 
    a0 = *(int32_t*)((s1) + 8);                                 // 0x005ce144: lw $a0, 8($s1)
label_0x5ce148:
    func_0010ae00();  // 10ae00                                 // 0x005ce148: jal 0x10ae00
    /* nop */                                                   // 0x005ce14c: nop 
    v1 = (unsigned)v0 >> 1;                                     // 0x005ce150: srl $v1, $v0, 1
    v0 = v1 << 3;                                               // 0x005ce154: sll $v0, $v1, 3
    v1 = v0 + v1;                                               // 0x005ce158: addu $v1, $v0, $v1
    a0 = (int64_t)v1 << 0x21;                                   // 0x005ce15c: dsll32 $a0, $v1, 1
    v0 = v1 << 1;                                               // 0x005ce160: sll $v0, $v1, 1
    if (v0 >= 0) goto label_0x5ce174;                           // 0x005ce164: bgez $v0, 0x5ce174
    a0 = (int64_t)a0 >> 0x21;                                   // 0x005ce168: dsra32 $a0, $a0, 1
    v0 = v0 + 1;                                                // 0x005ce16c: addiu $v0, $v0, 1
    a0 = v0 >> 1;                                               // 0x005ce170: sra $a0, $v0, 1
label_0x5ce174:
    v0 = 0x140;                                                 // 0x005ce174: addiu $v0, $zero, 0x140
    v1 = s0 << 1;                                               // 0x005ce178: sll $v1, $s0, 1
    a0 = v0 - a0;                                               // 0x005ce17c: subu $a0, $v0, $a0
    a3 = *(int32_t*)((s1) + 8);                                 // 0x005ce180: lw $a3, 8($s1)
    v0 = 0x5f << 16;                                            // 0x005ce184: lui $v0, 0x5f
    v0 = 0x005ebe00;  // v0 + -0x4200                           // 0x005ce188: addiu $v0, $v0, -0x4200
    v0 = v0 + v1;                                               // 0x005ce18c: addu $v0, $v0, $v1
    a1 = *(int16_t*)((v0) + 0x10);                              // 0x005ce190: lh $a1, 0x10($v0)
    func_00545fa0();  // 545fa0                                 // 0x005ce194: jal 0x545fa0
    a2 = 0;                                                     // 0x005ce198: move $a2, $zero
    s0 = s0 + 1;                                                // 0x005ce19c: addiu $s0, $s0, 1
    v1 = (s0 < 2) ? 1 : 0;                                      // 0x005ce1a0: slti $v1, $s0, 2
    if (v1 != 0) goto label_0x5ce11c;                           // 0x005ce1a4: bnez $v1, 0x5ce11c
    s1 = s1 + 0xc;                                              // 0x005ce1a8: addiu $s1, $s1, 0xc
    goto label_0x5ce714;                                        // 0x005ce1ac: b 0x5ce714
    /* nop */                                                   // 0x005ce1b0: nop 
label_0x5ce1b4:
    func_005460a0();  // 5460a0                                 // 0x005ce1b4: jal 0x5460a0
    a0 = 0x14;                                                  // 0x005ce1b8: addiu $a0, $zero, 0x14
    func_00546080();  // 546080                                 // 0x005ce1bc: jal 0x546080
    a0 = 0x15;                                                  // 0x005ce1c0: addiu $a0, $zero, 0x15
    at = 0x5f << 16;                                            // 0x005ce1c4: lui $at, 0x5f
    a0 = g_005ebdd8;  // Global at 0x005ebdd8                   // 0x005ce1c8: lh $a0, -0x4228($at)
    at = 0x5f << 16;                                            // 0x005ce1cc: lui $at, 0x5f
    a1 = g_005ebdda;  // Global at 0x005ebdda                   // 0x005ce1d0: lh $a1, -0x4226($at)
    at = 0x5e << 16;                                            // 0x005ce1d4: lui $at, 0x5e
    v0 = g_005dcde8;  // Global at 0x005dcde8                   // 0x005ce1d8: lw $v0, -0x3218($at)
    a3 = *(int32_t*)(v0);                                       // 0x005ce1dc: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005ce1e0: jal 0x545fa0
    a2 = 0;                                                     // 0x005ce1e4: move $a2, $zero
    func_00546080();  // 546080                                 // 0x005ce1e8: jal 0x546080
    a0 = 0x10;                                                  // 0x005ce1ec: addiu $a0, $zero, 0x10
    at = 0x5f << 16;                                            // 0x005ce1f0: lui $at, 0x5f
    a2 = 0;                                                     // 0x005ce1f4: move $a2, $zero
    v0 = g_005ebdd8;  // Global at 0x005ebdd8                   // 0x005ce1f8: lh $v0, -0x4228($at)
    a3 = 0x0062eca3;  // s4 + 0xeb3                             // 0x005ce1fc: addiu $a3, $s4, 0xeb3
    at = 0x5f << 16;                                            // 0x005ce200: lui $at, 0x5f
    a1 = g_005ebdda;  // Global at 0x005ebdda                   // 0x005ce204: lh $a1, -0x4226($at)
    func_00545fa0();  // 545fa0                                 // 0x005ce208: jal 0x545fa0
    a0 = v0 + 0x28;                                             // 0x005ce20c: addiu $a0, $v0, 0x28
    func_00546080();  // 546080                                 // 0x005ce210: jal 0x546080
    a0 = 0x15;                                                  // 0x005ce214: addiu $a0, $zero, 0x15
    at = 0x5f << 16;                                            // 0x005ce218: lui $at, 0x5f
    a0 = g_005ebddc;  // Global at 0x005ebddc                   // 0x005ce21c: lh $a0, -0x4224($at)
    at = 0x5f << 16;                                            // 0x005ce220: lui $at, 0x5f
    a1 = g_005ebdde;  // Global at 0x005ebdde                   // 0x005ce224: lh $a1, -0x4222($at)
    at = 0x5e << 16;                                            // 0x005ce228: lui $at, 0x5e
    v0 = g_005dcdec;  // Global at 0x005dcdec                   // 0x005ce22c: lw $v0, -0x3214($at)
    a3 = *(int32_t*)(v0);                                       // 0x005ce230: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005ce234: jal 0x545fa0
    a2 = 0;                                                     // 0x005ce238: move $a2, $zero
    func_00546080();  // 546080                                 // 0x005ce23c: jal 0x546080
    a0 = 0xd;                                                   // 0x005ce240: addiu $a0, $zero, 0xd
    at = 0x5f << 16;                                            // 0x005ce244: lui $at, 0x5f
    a2 = 0;                                                     // 0x005ce248: move $a2, $zero
    v0 = g_005ebddc;  // Global at 0x005ebddc                   // 0x005ce24c: lh $v0, -0x4224($at)
    a3 = 0x0062ecab;  // s4 + 0xebb                             // 0x005ce250: addiu $a3, $s4, 0xebb
    at = 0x5f << 16;                                            // 0x005ce254: lui $at, 0x5f
    a1 = g_005ebdde;  // Global at 0x005ebdde                   // 0x005ce258: lh $a1, -0x4222($at)
    func_00545fa0();  // 545fa0                                 // 0x005ce25c: jal 0x545fa0
    a0 = v0 + 0x28;                                             // 0x005ce260: addiu $a0, $v0, 0x28
    func_005460a0();  // 5460a0                                 // 0x005ce264: jal 0x5460a0
    a0 = 0x14;                                                  // 0x005ce268: addiu $a0, $zero, 0x14
    func_00546080();  // 546080                                 // 0x005ce26c: jal 0x546080
    a0 = 0;                                                     // 0x005ce270: move $a0, $zero
    func_0010ae00();  // 10ae00                                 // 0x005ce274: jal 0x10ae00
    a0 = 0x0062ecbf;  // s4 + 0xecf                             // 0x005ce278: addiu $a0, $s4, 0xecf
    s0 = v0;                                                    // 0x005ce27c: move $s0, $v0
    goto label_0x5ce338;                                        // 0x005ce280: b 0x5ce338
    s1 = 0;                                                     // 0x005ce284: move $s1, $zero
label_0x5ce288:
    a1 = 0;                                                     // 0x005ce288: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005ce28c: jal 0x107c70
    a2 = 0x80;                                                  // 0x005ce290: addiu $a2, $zero, 0x80
    if (s0 <= 0) goto label_0x5ce714;                           // 0x005ce294: blez $s0, 0x5ce714
    at = (s0 < 0x30) ? 1 : 0;                                   // 0x005ce298: slti $at, $s0, 0x30
    if (at == 0) goto label_0x5ce2cc;                           // 0x005ce29c: beqz $at, 0x5ce2cc
    v0 = s1 << 1;                                               // 0x005ce2a0: sll $v0, $s1, 1
    v0 = s1 << 1;                                               // 0x005ce2a4: sll $v0, $s1, 1
    a0 = sp + 0x80;                                             // 0x005ce2a8: addiu $a0, $sp, 0x80
    v0 = v0 + s1;                                               // 0x005ce2ac: addu $v0, $v0, $s1
    a2 = s0;                                                    // 0x005ce2b0: move $a2, $s0
    v0 = v0 << 4;                                               // 0x005ce2b4: sll $v0, $v0, 4
    v0 = s4 + v0;                                               // 0x005ce2b8: addu $v0, $s4, $v0
    func_0010b2a0();  // 10b2a0                                 // 0x005ce2bc: jal 0x10b2a0
    a1 = v0 + 0xecf;                                            // 0x005ce2c0: addiu $a1, $v0, 0xecf
    goto label_0x5ce2e8;                                        // 0x005ce2c4: b 0x5ce2e8
    /* nop */                                                   // 0x005ce2c8: nop 
label_0x5ce2cc:
    a0 = sp + 0x80;                                             // 0x005ce2cc: addiu $a0, $sp, 0x80
    v0 = v0 + s1;                                               // 0x005ce2d0: addu $v0, $v0, $s1
    a2 = 0x30;                                                  // 0x005ce2d4: addiu $a2, $zero, 0x30
    v0 = v0 << 4;                                               // 0x005ce2d8: sll $v0, $v0, 4
    v0 = s4 + v0;                                               // 0x005ce2dc: addu $v0, $s4, $v0
    func_0010b2a0();  // 10b2a0                                 // 0x005ce2e0: jal 0x10b2a0
    a1 = v0 + 0xecf;                                            // 0x005ce2e4: addiu $a1, $v0, 0xecf
label_0x5ce2e8:
    FPU_F0 = s1;  // move to FPU (bit copy)                     // 0x005ce2e8: mtc1 $s1, $f0
    v0 = 0x41b0 << 16;                                          // 0x005ce2ec: lui $v0, 0x41b0
    at = 0x5f << 16;                                            // 0x005ce2f0: lui $at, 0x5f
    a2 = 0;                                                     // 0x005ce2f4: move $a2, $zero
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ce2f8: cvt.s.w $f0, $f0
    v1 = g_005ebde2;  // Global at 0x005ebde2                   // 0x005ce2fc: lh $v1, -0x421e($at)
    a3 = sp + 0x80;                                             // 0x005ce300: addiu $a3, $sp, 0x80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ce304: mtc1 $v0, $f1
    at = 0x5f << 16;                                            // 0x005ce308: lui $at, 0x5f
    a0 = g_005ebde0;  // Global at 0x005ebde0                   // 0x005ce30c: lh $a0, -0x4220($at)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005ce310: mul.s $f0, $f1, $f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005ce314: mtc1 $v1, $f1
    /* nop */                                                   // 0x005ce318: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005ce31c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005ce320: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005ce324: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005ce328: mfc1 $a1, $f0
    func_00545fa0();  // 545fa0                                 // 0x005ce32c: jal 0x545fa0
    s0 = s0 + -0x30;                                            // 0x005ce330: addiu $s0, $s0, -0x30
    s1 = s1 + 1;                                                // 0x005ce334: addiu $s1, $s1, 1
label_0x5ce338:
    v1 = (s1 < 4) ? 1 : 0;                                      // 0x005ce338: slti $v1, $s1, 4
    if (v1 != 0) goto label_0x5ce288;                           // 0x005ce33c: bnez $v1, 0x5ce288
    a0 = sp + 0x80;                                             // 0x005ce340: addiu $a0, $sp, 0x80
    goto label_0x5ce714;                                        // 0x005ce344: b 0x5ce714
    /* nop */                                                   // 0x005ce348: nop 
label_0x5ce34c:
    v0 = s0 << 3;                                               // 0x005ce34c: sll $v0, $s0, 3
label_0x5ce350:
    v0 = v0 - s0;                                               // 0x005ce350: subu $v0, $v0, $s0
    v0 = v0 << 2;                                               // 0x005ce354: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x005ce358: addu $v0, $v0, $s0
    s1 = s4 + v0;                                               // 0x005ce35c: addu $s1, $s4, $v0
    v0 = *(int8_t*)((s1) + 0xfed);                              // 0x005ce360: lb $v0, 0xfed($s1)
    if (v0 == 0) goto label_0x5ce438;                           // 0x005ce364: beqz $v0, 0x5ce438
    a0 = 0x14;                                                  // 0x005ce368: addiu $a0, $zero, 0x14
    func_005460a0();  // 5460a0                                 // 0x005ce36c: jal 0x5460a0
    /* nop */                                                   // 0x005ce370: nop 
    func_00546080();  // 546080                                 // 0x005ce374: jal 0x546080
    a0 = 0x15;                                                  // 0x005ce378: addiu $a0, $zero, 0x15
    at = 0x5f << 16;                                            // 0x005ce37c: lui $at, 0x5f
    s2 = s0 << 5;                                               // 0x005ce380: sll $s2, $s0, 5
    a0 = g_005ebdd8;  // Global at 0x005ebdd8                   // 0x005ce384: lh $a0, -0x4228($at)
    a2 = 0;                                                     // 0x005ce388: move $a2, $zero
    at = 0x5f << 16;                                            // 0x005ce38c: lui $at, 0x5f
    v1 = g_005ebdda;  // Global at 0x005ebdda                   // 0x005ce390: lh $v1, -0x4226($at)
    at = 0x5e << 16;                                            // 0x005ce394: lui $at, 0x5e
    v0 = g_005dcde8;  // Global at 0x005dcde8                   // 0x005ce398: lw $v0, -0x3218($at)
    a3 = *(int32_t*)(v0);                                       // 0x005ce39c: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005ce3a0: jal 0x545fa0
    a1 = v1 + s2;                                               // 0x005ce3a4: addu $a1, $v1, $s2
    func_00546080();  // 546080                                 // 0x005ce3a8: jal 0x546080
    a0 = 0x10;                                                  // 0x005ce3ac: addiu $a0, $zero, 0x10
    at = 0x5f << 16;                                            // 0x005ce3b0: lui $at, 0x5f
    a2 = 0;                                                     // 0x005ce3b4: move $a2, $zero
    v1 = g_005ebdd8;  // Global at 0x005ebdd8                   // 0x005ce3b8: lh $v1, -0x4228($at)
    a3 = s1 + 0xfed;                                            // 0x005ce3bc: addiu $a3, $s1, 0xfed
    at = 0x5f << 16;                                            // 0x005ce3c0: lui $at, 0x5f
    a0 = v1 + 0x28;                                             // 0x005ce3c4: addiu $a0, $v1, 0x28
    v0 = g_005ebdda;  // Global at 0x005ebdda                   // 0x005ce3c8: lh $v0, -0x4226($at)
    func_00545fa0();  // 545fa0                                 // 0x005ce3cc: jal 0x545fa0
    a1 = v0 + s2;                                               // 0x005ce3d0: addu $a1, $v0, $s2
    func_00546080();  // 546080                                 // 0x005ce3d4: jal 0x546080
    a0 = 0x15;                                                  // 0x005ce3d8: addiu $a0, $zero, 0x15
    at = 0x5f << 16;                                            // 0x005ce3dc: lui $at, 0x5f
    a2 = 0;                                                     // 0x005ce3e0: move $a2, $zero
    a0 = g_005ebddc;  // Global at 0x005ebddc                   // 0x005ce3e4: lh $a0, -0x4224($at)
    at = 0x5f << 16;                                            // 0x005ce3e8: lui $at, 0x5f
    v1 = g_005ebdde;  // Global at 0x005ebdde                   // 0x005ce3ec: lh $v1, -0x4222($at)
    at = 0x5e << 16;                                            // 0x005ce3f0: lui $at, 0x5e
    v0 = g_005dcdec;  // Global at 0x005dcdec                   // 0x005ce3f4: lw $v0, -0x3214($at)
    a3 = *(int32_t*)(v0);                                       // 0x005ce3f8: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005ce3fc: jal 0x545fa0
    a1 = v1 + s2;                                               // 0x005ce400: addu $a1, $v1, $s2
    func_00546080();  // 546080                                 // 0x005ce404: jal 0x546080
    a0 = 0xd;                                                   // 0x005ce408: addiu $a0, $zero, 0xd
    func_0010ae00();  // 10ae00                                 // 0x005ce40c: jal 0x10ae00
    a0 = s1 + 0xff5;                                            // 0x005ce410: addiu $a0, $s1, 0xff5
    at = 0x5f << 16;                                            // 0x005ce414: lui $at, 0x5f
    a3 = s1 + 0xff5;                                            // 0x005ce418: addiu $a3, $s1, 0xff5
    v1 = g_005ebddc;  // Global at 0x005ebddc                   // 0x005ce41c: lh $v1, -0x4224($at)
    a2 = 0;                                                     // 0x005ce420: move $a2, $zero
    at = 0x5f << 16;                                            // 0x005ce424: lui $at, 0x5f
    a0 = v1 + 0x28;                                             // 0x005ce428: addiu $a0, $v1, 0x28
    v0 = g_005ebdde;  // Global at 0x005ebdde                   // 0x005ce42c: lh $v0, -0x4222($at)
    func_00545fa0();  // 545fa0                                 // 0x005ce430: jal 0x545fa0
    a1 = v0 + s2;                                               // 0x005ce434: addu $a1, $v0, $s2
label_0x5ce438:
    s0 = s0 + 1;                                                // 0x005ce438: addiu $s0, $s0, 1
    v0 = (s0 < 3) ? 1 : 0;                                      // 0x005ce43c: slti $v0, $s0, 3
    if (v0 != 0) goto label_0x5ce350;                           // 0x005ce440: bnez $v0, 0x5ce350
    v0 = s0 << 3;                                               // 0x005ce444: sll $v0, $s0, 3
    v1 = *(int8_t*)((s5) + 3);                                  // 0x005ce448: lb $v1, 3($s5)
    v0 = 2;                                                     // 0x005ce44c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5ce57c;                          // 0x005ce450: bne $v1, $v0, 0x5ce57c
    a1 = 0x60 << 16;                                            // 0x005ce454: lui $a1, 0x60
    func_005460a0();  // 5460a0                                 // 0x005ce458: jal 0x5460a0
    a0 = 0x14;                                                  // 0x005ce45c: addiu $a0, $zero, 0x14
    func_00546080();  // 546080                                 // 0x005ce460: jal 0x546080
    a0 = 0;                                                     // 0x005ce464: move $a0, $zero
    func_0010ae00();  // 10ae00                                 // 0x005ce468: jal 0x10ae00
    a0 = s4 + 0xf6c;                                            // 0x005ce46c: addiu $a0, $s4, 0xf6c
    s0 = v0;                                                    // 0x005ce470: move $s0, $v0
    goto label_0x5ce530;                                        // 0x005ce474: b 0x5ce530
    s1 = 0;                                                     // 0x005ce478: move $s1, $zero
label_0x5ce47c:
    a1 = 0;                                                     // 0x005ce47c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005ce480: jal 0x107c70
    a2 = 0x80;                                                  // 0x005ce484: addiu $a2, $zero, 0x80
    if (s0 <= 0) goto label_0x5ce53c;                           // 0x005ce488: blez $s0, 0x5ce53c
    /* nop */                                                   // 0x005ce48c: nop 
    at = (s0 < 0x30) ? 1 : 0;                                   // 0x005ce490: slti $at, $s0, 0x30
    if (at == 0) goto label_0x5ce4c4;                           // 0x005ce494: beqz $at, 0x5ce4c4
    v0 = s1 << 1;                                               // 0x005ce498: sll $v0, $s1, 1
    v0 = s1 << 1;                                               // 0x005ce49c: sll $v0, $s1, 1
    a0 = sp + 0x80;                                             // 0x005ce4a0: addiu $a0, $sp, 0x80
    v0 = v0 + s1;                                               // 0x005ce4a4: addu $v0, $v0, $s1
    a2 = s0;                                                    // 0x005ce4a8: move $a2, $s0
    v0 = v0 << 4;                                               // 0x005ce4ac: sll $v0, $v0, 4
    v0 = s4 + v0;                                               // 0x005ce4b0: addu $v0, $s4, $v0
    func_0010b2a0();  // 10b2a0                                 // 0x005ce4b4: jal 0x10b2a0
    a1 = v0 + 0xf6c;                                            // 0x005ce4b8: addiu $a1, $v0, 0xf6c
    goto label_0x5ce4e0;                                        // 0x005ce4bc: b 0x5ce4e0
    /* nop */                                                   // 0x005ce4c0: nop 
label_0x5ce4c4:
    a0 = sp + 0x80;                                             // 0x005ce4c4: addiu $a0, $sp, 0x80
    v0 = v0 + s1;                                               // 0x005ce4c8: addu $v0, $v0, $s1
    a2 = 0x30;                                                  // 0x005ce4cc: addiu $a2, $zero, 0x30
    v0 = v0 << 4;                                               // 0x005ce4d0: sll $v0, $v0, 4
    v0 = s4 + v0;                                               // 0x005ce4d4: addu $v0, $s4, $v0
    func_0010b2a0();  // 10b2a0                                 // 0x005ce4d8: jal 0x10b2a0
    a1 = v0 + 0xf6c;                                            // 0x005ce4dc: addiu $a1, $v0, 0xf6c
label_0x5ce4e0:
    FPU_F0 = s1;  // move to FPU (bit copy)                     // 0x005ce4e0: mtc1 $s1, $f0
    v0 = 0x41b0 << 16;                                          // 0x005ce4e4: lui $v0, 0x41b0
    at = 0x5f << 16;                                            // 0x005ce4e8: lui $at, 0x5f
    a2 = 0;                                                     // 0x005ce4ec: move $a2, $zero
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ce4f0: cvt.s.w $f0, $f0
    v1 = g_005ebde2;  // Global at 0x005ebde2                   // 0x005ce4f4: lh $v1, -0x421e($at)
    a3 = sp + 0x80;                                             // 0x005ce4f8: addiu $a3, $sp, 0x80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ce4fc: mtc1 $v0, $f1
    at = 0x5f << 16;                                            // 0x005ce500: lui $at, 0x5f
    a0 = g_005ebde0;  // Global at 0x005ebde0                   // 0x005ce504: lh $a0, -0x4220($at)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005ce508: mul.s $f0, $f1, $f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005ce50c: mtc1 $v1, $f1
    /* nop */                                                   // 0x005ce510: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005ce514: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005ce518: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005ce51c: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005ce520: mfc1 $a1, $f0
    func_00545fa0();  // 545fa0                                 // 0x005ce524: jal 0x545fa0
    s0 = s0 + -0x30;                                            // 0x005ce528: addiu $s0, $s0, -0x30
    s1 = s1 + 1;                                                // 0x005ce52c: addiu $s1, $s1, 1
label_0x5ce530:
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x005ce530: slti $v0, $s1, 4
    if (v0 != 0) goto label_0x5ce47c;                           // 0x005ce534: bnez $v0, 0x5ce47c
    a0 = sp + 0x80;                                             // 0x005ce538: addiu $a0, $sp, 0x80
label_0x5ce53c:
    a1 = 0x60 << 16;                                            // 0x005ce53c: lui $a1, 0x60
    a0 = sp + 0x80;                                             // 0x005ce540: addiu $a0, $sp, 0x80
    func_0010a4d8();  // 10a4d8                                 // 0x005ce544: jal 0x10a4d8
    a1 = 0x005fd100;  // a1 + -0x2f00                           // 0x005ce548: addiu $a1, $a1, -0x2f00
    v1 = *(int16_t*)((s3) + 0xa);                               // 0x005ce54c: lh $v1, 0xa($s3)
    v0 = 4;                                                     // 0x005ce550: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x5ce56c;                          // 0x005ce554: bne $v1, $v0, 0x5ce56c
    a0 = 0;                                                     // 0x005ce558: move $a0, $zero
    func_00546080();  // 546080                                 // 0x005ce55c: jal 0x546080
    a0 = 0xf;                                                   // 0x005ce560: addiu $a0, $zero, 0xf
    goto label_0x5ce5b4;                                        // 0x005ce564: b 0x5ce5b4
    a0 = 0x12;                                                  // 0x005ce568: addiu $a0, $zero, 0x12
label_0x5ce56c:
    func_00546080();  // 546080                                 // 0x005ce56c: jal 0x546080
    /* nop */                                                   // 0x005ce570: nop 
    goto label_0x5ce5b0;                                        // 0x005ce574: b 0x5ce5b0
    /* nop */                                                   // 0x005ce578: nop 
label_0x5ce57c:
    a0 = sp + 0x80;                                             // 0x005ce57c: addiu $a0, $sp, 0x80
    func_0010a4d8();  // 10a4d8                                 // 0x005ce580: jal 0x10a4d8
    a1 = 0x005fd108;  // a1 + -0x2ef8                           // 0x005ce584: addiu $a1, $a1, -0x2ef8
    v1 = *(int16_t*)((s3) + 0xa);                               // 0x005ce588: lh $v1, 0xa($s3)
    v0 = 3;                                                     // 0x005ce58c: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5ce5a8;                          // 0x005ce590: bne $v1, $v0, 0x5ce5a8
    a0 = 0;                                                     // 0x005ce594: move $a0, $zero
    func_00546080();  // 546080                                 // 0x005ce598: jal 0x546080
    a0 = 0xf;                                                   // 0x005ce59c: addiu $a0, $zero, 0xf
    goto label_0x5ce5b0;                                        // 0x005ce5a0: b 0x5ce5b0
    /* nop */                                                   // 0x005ce5a4: nop 
label_0x5ce5a8:
    func_00546080();  // 546080                                 // 0x005ce5a8: jal 0x546080
    /* nop */                                                   // 0x005ce5ac: nop 
label_0x5ce5b0:
    a0 = 0x12;                                                  // 0x005ce5b0: addiu $a0, $zero, 0x12
label_0x5ce5b4:
    func_005460a0();  // 5460a0                                 // 0x005ce5b4: jal 0x5460a0
    /* nop */                                                   // 0x005ce5b8: nop 
    a0 = 0x124;                                                 // 0x005ce5bc: addiu $a0, $zero, 0x124
    a1 = 0x168;                                                 // 0x005ce5c0: addiu $a1, $zero, 0x168
    a2 = 0;                                                     // 0x005ce5c4: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005ce5c8: jal 0x545fa0
    a3 = sp + 0x80;                                             // 0x005ce5cc: addiu $a3, $sp, 0x80
    goto label_0x5ce714;                                        // 0x005ce5d0: b 0x5ce714
    /* nop */                                                   // 0x005ce5d4: nop 
label_0x5ce5d8:
    func_005460a0();  // 5460a0                                 // 0x005ce5d8: jal 0x5460a0
    a0 = 0x14;                                                  // 0x005ce5dc: addiu $a0, $zero, 0x14
    func_00546080();  // 546080                                 // 0x005ce5e0: jal 0x546080
    a0 = 0;                                                     // 0x005ce5e4: move $a0, $zero
    s0 = 0;                                                     // 0x005ce5e8: move $s0, $zero
    s2 = 0;                                                     // 0x005ce5ec: move $s2, $zero
    v1 = s0 << 4;                                               // 0x005ce5f0: sll $v1, $s0, 4
label_0x5ce5f4:
    v1 = v1 + s0;                                               // 0x005ce5f4: addu $v1, $v1, $s0
    v1 = v1 << 2;                                               // 0x005ce5f8: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x005ce5fc: addu $v1, $v1, $s0
    v1 = v1 << 1;                                               // 0x005ce600: sll $v1, $v1, 1
    s1 = s4 + v1;                                               // 0x005ce604: addu $s1, $s4, $v1
    v1 = *(int8_t*)((s1) + 0x125a);                             // 0x005ce608: lb $v1, 0x125a($s1)
    if (v1 == 0) goto label_0x5ce704;                           // 0x005ce60c: beqz $v1, 0x5ce704
    a0 = 0x12;                                                  // 0x005ce610: addiu $a0, $zero, 0x12
    func_005460a0();  // 5460a0                                 // 0x005ce614: jal 0x5460a0
    /* nop */                                                   // 0x005ce618: nop 
    v0 = s0 << 3;                                               // 0x005ce61c: sll $v0, $s0, 3
    v0 = v0 - s0;                                               // 0x005ce620: subu $v0, $v0, $s0
    v0 = v0 << 2;                                               // 0x005ce624: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x005ce628: addu $v0, $v0, $s0
    v1 = s4 + v0;                                               // 0x005ce62c: addu $v1, $s4, $v0
    v0 = *(int8_t*)((v1) + 0xff5);                              // 0x005ce630: lb $v0, 0xff5($v1)
    if (v0 == 0) goto label_0x5ce65c;                           // 0x005ce634: beqz $v0, 0x5ce65c
    a1 = 0x60 << 16;                                            // 0x005ce638: lui $a1, 0x60
    a1 = 0x60 << 16;                                            // 0x005ce63c: lui $a1, 0x60
    a0 = sp + 0x80;                                             // 0x005ce640: addiu $a0, $sp, 0x80
    a1 = 0x005fd110;  // a1 + -0x2ef0                           // 0x005ce644: addiu $a1, $a1, -0x2ef0
    a2 = v1 + 0xfed;                                            // 0x005ce648: addiu $a2, $v1, 0xfed
    func_0010a4d8();  // 10a4d8                                 // 0x005ce64c: jal 0x10a4d8
    a3 = v1 + 0xff5;                                            // 0x005ce650: addiu $a3, $v1, 0xff5
    goto label_0x5ce670;                                        // 0x005ce654: b 0x5ce670
    /* nop */                                                   // 0x005ce658: nop 
label_0x5ce65c:
    a0 = sp + 0x80;                                             // 0x005ce65c: addiu $a0, $sp, 0x80
    a1 = 0x005fd120;  // a1 + -0x2ee0                           // 0x005ce660: addiu $a1, $a1, -0x2ee0
    a2 = v1 + 0xfed;                                            // 0x005ce664: addiu $a2, $v1, 0xfed
    func_0010a4d8();  // 10a4d8                                 // 0x005ce668: jal 0x10a4d8
    a3 = v1 + 0xff5;                                            // 0x005ce66c: addiu $a3, $v1, 0xff5
label_0x5ce670:
    FPU_F0 = s2;  // move to FPU (bit copy)                     // 0x005ce670: mtc1 $s2, $f0
    v0 = 0x41b0 << 16;                                          // 0x005ce674: lui $v0, 0x41b0
    at = 0x5f << 16;                                            // 0x005ce678: lui $at, 0x5f
    a2 = 0;                                                     // 0x005ce67c: move $a2, $zero
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ce680: cvt.s.w $f0, $f0
    v1 = g_005ebde2;  // Global at 0x005ebde2                   // 0x005ce684: lh $v1, -0x421e($at)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ce688: mtc1 $v0, $f1
    at = 0x5f << 16;                                            // 0x005ce68c: lui $at, 0x5f
    a0 = g_005ebde0;  // Global at 0x005ebde0                   // 0x005ce690: lh $a0, -0x4220($at)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005ce694: mul.s $f0, $f1, $f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005ce698: mtc1 $v1, $f1
    /* nop */                                                   // 0x005ce69c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005ce6a0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005ce6a4: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005ce6a8: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005ce6ac: mfc1 $a1, $f0
    func_00545fa0();  // 545fa0                                 // 0x005ce6b0: jal 0x545fa0
    a3 = sp + 0x80;                                             // 0x005ce6b4: addiu $a3, $sp, 0x80
    at = 0x5f << 16;                                            // 0x005ce6b8: lui $at, 0x5f
    v0 = s2 + 1;                                                // 0x005ce6bc: addiu $v0, $s2, 1
    a1 = g_005ebde0;  // Global at 0x005ebde0                   // 0x005ce6c0: lh $a1, -0x4220($at)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ce6c4: mtc1 $v0, $f1
    v1 = 0x41b0 << 16;                                          // 0x005ce6c8: lui $v1, 0x41b0
    a0 = s1 + 0x125a;                                           // 0x005ce6cc: addiu $a0, $s1, 0x125a
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005ce6d0: cvt.s.w $f1, $f1
    at = 0x5f << 16;                                            // 0x005ce6d4: lui $at, 0x5f
    v0 = g_005ebde2;  // Global at 0x005ebde2                   // 0x005ce6d8: lh $v0, -0x421e($at)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ce6dc: mtc1 $v1, $f0
    FPU_F2 = a1;  // move to FPU (bit copy)                     // 0x005ce6e0: mtc1 $a1, $f2
    FPU_F1 = FPU_F0 * FPU_F1;                                   // 0x005ce6e4: mul.s $f1, $f0, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ce6e8: mtc1 $v0, $f0
    FPU_F12 = (float)(int32_t)FPU_F2;  // int -> float          // 0x005ce6ec: cvt.s.w $f12, $f2
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ce6f0: cvt.s.w $f0, $f0
    FPU_F14 = 0;  // move to FPU (bit copy)                     // 0x005ce6f4: mtc1 $zero, $f14
    func_0054f200();  // 54f200                                 // 0x005ce6f8: jal 0x54f200
    FPU_F13 = FPU_F0 + FPU_F1;                                  // 0x005ce6fc: add.s $f13, $f0, $f1
    s2 = s2 + 2;                                                // 0x005ce700: addiu $s2, $s2, 2
label_0x5ce704:
    s0 = s0 + 1;                                                // 0x005ce704: addiu $s0, $s0, 1
    v1 = (s0 < 3) ? 1 : 0;                                      // 0x005ce708: slti $v1, $s0, 3
    if (v1 != 0) goto label_0x5ce5f4;                           // 0x005ce70c: bnez $v1, 0x5ce5f4
    v1 = s0 << 4;                                               // 0x005ce710: sll $v1, $s0, 4
label_0x5ce714:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005ce714: ld $ra, 0x70($sp)
label_0x5ce718:
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005ce718: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005ce71c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005ce720: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005ce724: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ce728: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ce72c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ce730: lq $s0, 0($sp)
    return;                                                     // 0x005ce734: jr $ra
    sp = sp + 0x100;                                            // 0x005ce738: addiu $sp, $sp, 0x100
}