void func_005b0dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005b0dc0: addiu $sp, $sp, -0xa0
    v1 = a2 << 2;                                               // 0x005b0dc4: sll $v1, $a2, 2
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005b0dc8: sd $ra, 0x90($sp)
    v1 = v1 + a2;                                               // 0x005b0dcc: addu $v1, $v1, $a2
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005b0dd0: sq $s7, 0x80($sp)
    v0 = 0x72 << 16;                                            // 0x005b0dd4: lui $v0, 0x72
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005b0dd8: sq $s6, 0x70($sp)
    v1 = v1 << 1;                                               // 0x005b0ddc: sll $v1, $v1, 1
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005b0de0: sq $s5, 0x60($sp)
    s6 = a0;                                                    // 0x005b0de4: move $s6, $a0
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005b0de8: sq $s4, 0x50($sp)
    v0 = 0x00719cf0;  // v0 + -0x6310                           // 0x005b0dec: addiu $v0, $v0, -0x6310
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005b0df0: sq $s3, 0x40($sp)
    s5 = a2;                                                    // 0x005b0df4: move $s5, $a2
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005b0df8: sq $s2, 0x30($sp)
    a0 = 1;                                                     // 0x005b0dfc: addiu $a0, $zero, 1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005b0e00: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005b0e04: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005b0e08: swc1 $f21, 4($sp)
    s0 = v1 + a2;                                               // 0x005b0e0c: addu $s0, $v1, $a2
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005b0e10: swc1 $f20, 0($sp)
    s1 = v0 + s0;                                               // 0x005b0e14: addu $s1, $v0, $s0
    s3 = *(uint8_t*)(s1);                                       // 0x005b0e18: lbu $s3, 0($s1)
    func_001ae5c0();  // 1ae5c0                                 // 0x005b0e1c: jal 0x1ae5c0
    s2 = a1;                                                    // 0x005b0e20: move $s2, $a1
    a0 = v0 & 0xffff;                                           // 0x005b0e24: andi $a0, $v0, 0xffff
    s7 = (int64_t)s2 << 0x30;                                   // 0x005b0e28: dsll32 $s7, $s2, 0x10
    v0 = 0x72 << 16;                                            // 0x005b0e2c: lui $v0, 0x72
    v1 = 0x72 << 16;                                            // 0x005b0e30: lui $v1, 0x72
    v0 = 0x00719cf2;  // v0 + -0x630e                           // 0x005b0e34: addiu $v0, $v0, -0x630e
    v1 = 0x00719cf1;  // v1 + -0x630f                           // 0x005b0e38: addiu $v1, $v1, -0x630f
    v0 = v0 + s0;                                               // 0x005b0e3c: addu $v0, $v0, $s0
    v1 = v1 + s0;                                               // 0x005b0e40: addu $v1, $v1, $s0
    v0 = *(uint8_t*)(v0);                                       // 0x005b0e44: lbu $v0, 0($v0)
    s7 = (int64_t)s7 >> 0x30;                                   // 0x005b0e48: dsra32 $s7, $s7, 0x10
    v1 = *(uint8_t*)(v1);                                       // 0x005b0e4c: lbu $v1, 0($v1)
    s2 = s3 & 0xffff;                                           // 0x005b0e50: andi $s2, $s3, 0xffff
    v0 = a0 & v0;                                               // 0x005b0e54: and $v0, $a0, $v0
    s0 = v1 + v0;                                               // 0x005b0e58: addu $s0, $v1, $v0
label_0x5b0e5c:
    func_00626f40();  // 626f40                                 // 0x005b0e5c: jal 0x626f40
    a0 = s2;                                                    // 0x005b0e60: move $a0, $s2
    if (v0 == 0) goto label_0x5b108c;                           // 0x005b0e64: beqz $v0, 0x5b108c
    s4 = v0;                                                    // 0x005b0e68: move $s4, $v0
    a0 = s4;                                                    // 0x005b0e6c: move $a0, $s4
    a1 = s3;                                                    // 0x005b0e70: move $a1, $s3
    func_006279e0();  // 6279e0                                 // 0x005b0e74: jal 0x6279e0
    a2 = 0;                                                     // 0x005b0e78: move $a2, $zero
    a0 = 1;                                                     // 0x005b0e7c: addiu $a0, $zero, 1
    v0 = 0x56 << 16;                                            // 0x005b0e80: lui $v0, 0x56
    *(uint8_t*)(s4) = a0;                                       // 0x005b0e84: sb $a0, 0($s4)
    v1 = 0x34 << 16;                                            // 0x005b0e88: lui $v1, 0x34
    a1 = 0x19;                                                  // 0x005b0e8c: addiu $a1, $zero, 0x19
    *(uint8_t*)((s4) + 1) = 0;                                  // 0x005b0e90: sb $zero, 1($s4)
    v0 = 0x00563430;  // v0 + 0x3430                            // 0x005b0e94: addiu $v0, $v0, 0x3430
    *(uint8_t*)((s4) + 3) = a1;                                 // 0x005b0e98: sb $a1, 3($s4)
    *(uint32_t*)((s4) + 0x14) = v0;                             // 0x005b0e9c: sw $v0, 0x14($s4)
    v1 = 0x00345030;  // v1 + 0x5030                            // 0x005b0ea0: addiu $v1, $v1, 0x5030
    *(uint32_t*)((s4) + 0x18) = v1;                             // 0x005b0ea4: sw $v1, 0x18($s4)
    a2 = 0x36 << 16;                                            // 0x005b0ea8: lui $a2, 0x36
    *(uint8_t*)((s4) + 3) = a1;                                 // 0x005b0eac: sb $a1, 3($s4)
    a3 = 2;                                                     // 0x005b0eb0: addiu $a3, $zero, 2
    v0 = 0 | 0x8193;                                            // 0x005b0eb4: ori $v0, $zero, 0x8193
    *(uint8_t*)((s4) + 5) = a3;                                 // 0x005b0eb8: sb $a3, 5($s4)
    *(uint32_t*)((s4) + 0x200) = v0;                            // 0x005b0ebc: sw $v0, 0x200($s4)
    a2 = 0x003650d0;  // a2 + 0x50d0                            // 0x005b0ec0: addiu $a2, $a2, 0x50d0
    *(uint32_t*)((s4) + 0x1f4) = a2;                            // 0x005b0ec4: sw $a2, 0x1f4($s4)
    a1 = 0xff;                                                  // 0x005b0ec8: addiu $a1, $zero, 0xff
    FPU_F2 = *(float*)(s6);  // Load float                      // 0x005b0ecc: lwc1 $f2, 0($s6)
    v1 = 0xc0a0 << 16;                                          // 0x005b0ed0: lui $v1, 0xc0a0
    FPU_F1 = *(float*)((s6) + 4);  // Load float                // 0x005b0ed4: lwc1 $f1, 4($s6)
    v0 = 3;                                                     // 0x005b0ed8: addiu $v0, $zero, 3
    FPU_F0 = *(float*)((s6) + 8);  // Load float                // 0x005b0edc: lwc1 $f0, 8($s6)
    *(float*)((s4) + 0xd8) = FPU_F2;  // Store float            // 0x005b0ee0: swc1 $f2, 0xd8($s4)
    *(float*)((s4) + 0xdc) = FPU_F1;  // Store float            // 0x005b0ee4: swc1 $f1, 0xdc($s4)
    *(float*)((s4) + 0xe0) = FPU_F0;  // Store float            // 0x005b0ee8: swc1 $f0, 0xe0($s4)
    *(uint32_t*)((s4) + 0x1f0) = 0;                             // 0x005b0eec: sw $zero, 0x1f0($s4)
    *(uint8_t*)((s4) + 0x32) = a1;                              // 0x005b0ef0: sb $a1, 0x32($s4)
    *(uint32_t*)((s4) + 0x234) = s7;                            // 0x005b0ef4: sw $s7, 0x234($s4)
    *(uint32_t*)((s4) + 0xc0) = 0;                              // 0x005b0ef8: sw $zero, 0xc0($s4)
    if (s5 == v0) goto label_0x5b0fec;                          // 0x005b0efc: beq $s5, $v0, 0x5b0fec
    *(uint32_t*)((s4) + 0xc8) = v1;                             // 0x005b0f00: sw $v1, 0xc8($s4)
    if (s5 == a3) goto label_0x5b0fec;                          // 0x005b0f04: beq $s5, $a3, 0x5b0fec
    /* nop */                                                   // 0x005b0f08: nop 
    if (s5 == a0) goto label_0x5b0f88;                          // 0x005b0f0c: beq $s5, $a0, 0x5b0f88
    /* nop */                                                   // 0x005b0f10: nop 
    if (s5 == 0) goto label_0x5b0f24;                           // 0x005b0f14: beqz $s5, 0x5b0f24
    /* nop */                                                   // 0x005b0f18: nop 
    goto label_0x5b1050;                                        // 0x005b0f1c: b 0x5b1050
    FPU_F0 = *(float*)((s4) + 0xd8);  // Load float             // 0x005b0f20: lwc1 $f0, 0xd8($s4)
label_0x5b0f24:
    func_001ae5c0();  // 1ae5c0                                 // 0x005b0f24: jal 0x1ae5c0
    /* nop */                                                   // 0x005b0f28: nop 
    v1 = v0 & 0xffff;                                           // 0x005b0f2c: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x005b0f30: addiu $a0, $zero, 1
    v0 = 0x15;                                                  // 0x005b0f34: addiu $v0, $zero, 0x15
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005b0f38: div $zero, $v1, $v0
    v0 = 0x4120 << 16;                                          // 0x005b0f3c: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b0f40: mtc1 $v0, $f0
    v0 = hi;                                                    // 0x005b0f44: mfhi $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b0f48: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b0f4c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b0f50: cvt.s.w $f1, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b0f54: jal 0x1ae5c0
    FPU_F20 = FPU_F1 - FPU_F0;                                  // 0x005b0f58: sub.s $f20, $f1, $f0
    v1 = v0 & 0xffff;                                           // 0x005b0f5c: andi $v1, $v0, 0xffff
    v0 = 0xc9;                                                  // 0x005b0f60: addiu $v0, $zero, 0xc9
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005b0f64: div $zero, $v1, $v0
    v0 = 0x42c8 << 16;                                          // 0x005b0f68: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b0f6c: mtc1 $v0, $f0
    v0 = hi;                                                    // 0x005b0f70: mfhi $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b0f74: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b0f78: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b0f7c: cvt.s.w $f1, $f1
    goto label_0x5b104c;                                        // 0x005b0f80: b 0x5b104c
    FPU_F21 = FPU_F1 - FPU_F0;                                  // 0x005b0f84: sub.s $f21, $f1, $f0
label_0x5b0f88:
    func_001ae5c0();  // 1ae5c0                                 // 0x005b0f88: jal 0x1ae5c0
    /* nop */                                                   // 0x005b0f8c: nop 
    v1 = v0 & 0xffff;                                           // 0x005b0f90: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x005b0f94: addiu $a0, $zero, 1
    v0 = 0x15;                                                  // 0x005b0f98: addiu $v0, $zero, 0x15
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005b0f9c: div $zero, $v1, $v0
    v0 = 0x4120 << 16;                                          // 0x005b0fa0: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b0fa4: mtc1 $v0, $f0
    v0 = hi;                                                    // 0x005b0fa8: mfhi $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b0fac: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b0fb0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b0fb4: cvt.s.w $f1, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b0fb8: jal 0x1ae5c0
    FPU_F20 = FPU_F1 - FPU_F0;                                  // 0x005b0fbc: sub.s $f20, $f1, $f0
    v1 = v0 & 0xffff;                                           // 0x005b0fc0: andi $v1, $v0, 0xffff
    v0 = 0x65;                                                  // 0x005b0fc4: addiu $v0, $zero, 0x65
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005b0fc8: div $zero, $v1, $v0
    v0 = 0x4248 << 16;                                          // 0x005b0fcc: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b0fd0: mtc1 $v0, $f0
    v0 = hi;                                                    // 0x005b0fd4: mfhi $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b0fd8: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b0fdc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b0fe0: cvt.s.w $f1, $f1
    goto label_0x5b104c;                                        // 0x005b0fe4: b 0x5b104c
    FPU_F21 = FPU_F1 - FPU_F0;                                  // 0x005b0fe8: sub.s $f21, $f1, $f0
label_0x5b0fec:
    func_001ae5c0();  // 1ae5c0                                 // 0x005b0fec: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005b0ff0: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x005b0ff4: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x005b0ff8: addiu $a0, $zero, 1
    v0 = 0xa1;                                                  // 0x005b0ffc: addiu $v0, $zero, 0xa1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005b1000: div $zero, $v1, $v0
    v0 = 0x42a0 << 16;                                          // 0x005b1004: lui $v0, 0x42a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b1008: mtc1 $v0, $f0
    v0 = hi;                                                    // 0x005b100c: mfhi $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b1010: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b1014: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b1018: cvt.s.w $f1, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b101c: jal 0x1ae5c0
    FPU_F20 = FPU_F1 - FPU_F0;                                  // 0x005b1020: sub.s $f20, $f1, $f0
    v1 = v0 & 0xffff;                                           // 0x005b1024: andi $v1, $v0, 0xffff
    v0 = 0x65;                                                  // 0x005b1028: addiu $v0, $zero, 0x65
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005b102c: div $zero, $v1, $v0
    v0 = 0x4248 << 16;                                          // 0x005b1030: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b1034: mtc1 $v0, $f0
    v0 = hi;                                                    // 0x005b1038: mfhi $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b103c: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b1040: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b1044: cvt.s.w $f1, $f1
    FPU_F21 = FPU_F1 - FPU_F0;                                  // 0x005b1048: sub.s $f21, $f1, $f0
label_0x5b104c:
    FPU_F0 = *(float*)((s4) + 0xd8);  // Load float             // 0x005b104c: lwc1 $f0, 0xd8($s4)
label_0x5b1050:
    a0 = 1;                                                     // 0x005b1050: addiu $a0, $zero, 1
    FPU_F0 = FPU_F0 + FPU_F21;                                  // 0x005b1054: add.s $f0, $f0, $f21
    *(float*)((s4) + 0x38) = FPU_F0;  // Store float            // 0x005b1058: swc1 $f0, 0x38($s4)
    FPU_F0 = *(float*)((s4) + 0xdc);  // Load float             // 0x005b105c: lwc1 $f0, 0xdc($s4)
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x005b1060: add.s $f0, $f0, $f20
    *(float*)((s4) + 0x3c) = FPU_F0;  // Store float            // 0x005b1064: swc1 $f0, 0x3c($s4)
    FPU_F0 = *(float*)((s4) + 0xe0);  // Load float             // 0x005b1068: lwc1 $f0, 0xe0($s4)
    func_001ae5c0();  // 1ae5c0                                 // 0x005b106c: jal 0x1ae5c0
    *(float*)((s4) + 0x40) = FPU_F0;  // Store float            // 0x005b1070: swc1 $f0, 0x40($s4)
    v1 = v0 & 0xffff;                                           // 0x005b1074: andi $v1, $v0, 0xffff
    v1 = v1 & 7;                                                // 0x005b1078: andi $v1, $v1, 7
    v1 = s1 + v1;                                               // 0x005b107c: addu $v1, $s1, $v1
    v1 = *(uint8_t*)((v1) + 3);                                 // 0x005b1080: lbu $v1, 3($v1)
    *(uint8_t*)((s4) + 4) = v1;                                 // 0x005b1084: sb $v1, 4($s4)
    *(uint8_t*)((s4) + 0x30) = v1;                              // 0x005b1088: sb $v1, 0x30($s4)
label_0x5b108c:
    s0 = s0 + -1;                                               // 0x005b108c: addiu $s0, $s0, -1
    if (s0 != 0) goto label_0x5b0e5c;                           // 0x005b1090: bnez $s0, 0x5b0e5c
    /* nop */                                                   // 0x005b1094: nop 
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005b1098: ld $ra, 0x90($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005b109c: lwc1 $f21, 4($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x005b10a0: lq $s7, 0x80($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005b10a4: lwc1 $f20, 0($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x005b10a8: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005b10ac: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005b10b0: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005b10b4: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005b10b8: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005b10bc: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005b10c0: lq $s0, 0x10($sp)
    return;                                                     // 0x005b10c4: jr $ra
    sp = sp + 0xa0;                                             // 0x005b10c8: addiu $sp, $sp, 0xa0
}