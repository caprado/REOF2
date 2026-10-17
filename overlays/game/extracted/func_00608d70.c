void func_00608d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00608d70: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00608d74: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00608d78: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00608d7c: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x00608d80: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00608d84: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00608d88: sq $s0, 0x10($sp)
    func_0063a820();  // 63a820                                 // 0x00608d8c: jal 0x63a820
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00608d90: swc1 $f20, 0($sp)
    s0 = v0;                                                    // 0x00608d94: move $s0, $v0
    a0 = s3;                                                    // 0x00608d98: move $a0, $s3
    v0 = *(uint16_t*)((s3) + 0x546);                            // 0x00608d9c: lhu $v0, 0x546($s3)
    v0 = v0 | 0x1c;                                             // 0x00608da0: ori $v0, $v0, 0x1c
    func_0063b190();  // 63b190                                 // 0x00608da4: jal 0x63b190
    *(uint16_t*)((s3) + 0x546) = v0;                            // 0x00608da8: sh $v0, 0x546($s3)
    v1 = v0 & 0xff;                                             // 0x00608dac: andi $v1, $v0, 0xff
    a2 = 1;                                                     // 0x00608db0: addiu $a2, $zero, 1
    if (v1 == a2) goto label_0x608e54;                          // 0x00608db4: beq $v1, $a2, 0x608e54
    /* nop */                                                   // 0x00608db8: nop 
    v0 = 2;                                                     // 0x00608dbc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x608dd0;                          // 0x00608dc0: beq $v1, $v0, 0x608dd0
    /* nop */                                                   // 0x00608dc4: nop 
    goto label_0x608e58;                                        // 0x00608dc8: b 0x608e58
    /* nop */                                                   // 0x00608dcc: nop 
label_0x608dd0:
    if (s0 == 0) goto label_0x608e54;                           // 0x00608dd0: beqz $s0, 0x608e54
    /* nop */                                                   // 0x00608dd4: nop 
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00608dd8: lbu $v0, 2($s0)
    if (v0 != a2) goto label_0x608e54;                          // 0x00608ddc: bne $v0, $a2, 0x608e54
    /* nop */                                                   // 0x00608de0: nop 
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x00608de4: lw $v1, 0xbb8($s3)
    v0 = 0xf7ff << 16;                                          // 0x00608de8: lui $v0, 0xf7ff
    a1 = 0xf7ffffff;  // v0 | 0xffff                            // 0x00608dec: ori $a1, $v0, 0xffff
    a0 = s3;                                                    // 0x00608df0: move $a0, $s3
    v0 = -2;                                                    // 0x00608df4: addiu $v0, $zero, -2
    v1 = v1 & a1;                                               // 0x00608df8: and $v1, $v1, $a1
    *(uint32_t*)((s3) + 0xbb8) = v1;                            // 0x00608dfc: sw $v1, 0xbb8($s3)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00608e00: lw $v1, 0xbb8($s0)
    v1 = v1 & a1;                                               // 0x00608e04: and $v1, $v1, $a1
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x00608e08: sw $v1, 0xbb8($s0)
    *(uint8_t*)((s3) + 0x54b) = 0;                              // 0x00608e0c: sb $zero, 0x54b($s3)
    v1 = *(int16_t*)((s3) + 0x544);                             // 0x00608e10: lh $v1, 0x544($s3)
    v0 = v1 & v0;                                               // 0x00608e14: and $v0, $v1, $v0
    *(uint16_t*)((s3) + 0x544) = v0;                            // 0x00608e18: sh $v0, 0x544($s3)
    *(uint8_t*)((s3) + 8) = a2;                                 // 0x00608e1c: sb $a2, 8($s3)
    *(uint8_t*)((s3) + 9) = 0;                                  // 0x00608e20: sb $zero, 9($s3)
    *(uint8_t*)((s3) + 0xa) = a2;                               // 0x00608e24: sb $a2, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x00608e28: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x00608e2c: sb $zero, 0xb($s3)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00608e30: mtc1 $zero, $f12
    a0 = s3;                                                    // 0x00608e34: move $a0, $s3
    a1 = 0x2050;                                                // 0x00608e38: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x00608e3c: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x00608e40: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x00608e44: jal 0x55efb0
    a0 = s3;                                                    // 0x00608e48: move $a0, $s3
    goto label_0x6094f8;                                        // 0x00608e4c: b 0x6094f8
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00608e50: ld $ra, 0x50($sp)
label_0x608e54:
    *(uint8_t*)((s3) + 0xa) = 0;                                // 0x00608e54: sb $zero, 0xa($s3)
label_0x608e58:
    if (s0 != 0) goto label_0x608ec8;                           // 0x00608e58: bnez $s0, 0x608ec8
    /* nop */                                                   // 0x00608e5c: nop 
    a2 = *(int32_t*)((s3) + 0xbb8);                             // 0x00608e60: lw $a2, 0xbb8($s3)
    v0 = 0xf7ff << 16;                                          // 0x00608e64: lui $v0, 0xf7ff
    a1 = 0xf7ffffff;  // v0 | 0xffff                            // 0x00608e68: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x00608e6c: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x00608e70: addiu $v0, $zero, 1
    a0 = s3;                                                    // 0x00608e74: move $a0, $s3
    a1 = a2 & a1;                                               // 0x00608e78: and $a1, $a2, $a1
    *(uint32_t*)((s3) + 0xbb8) = a1;                            // 0x00608e7c: sw $a1, 0xbb8($s3)
    *(uint8_t*)((s3) + 0x54b) = 0;                              // 0x00608e80: sb $zero, 0x54b($s3)
    a1 = *(int16_t*)((s3) + 0x544);                             // 0x00608e84: lh $a1, 0x544($s3)
    v1 = a1 & v1;                                               // 0x00608e88: and $v1, $a1, $v1
    *(uint16_t*)((s3) + 0x544) = v1;                            // 0x00608e8c: sh $v1, 0x544($s3)
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x00608e90: sb $v0, 8($s3)
    *(uint8_t*)((s3) + 9) = 0;                                  // 0x00608e94: sb $zero, 9($s3)
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x00608e98: sb $v0, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x00608e9c: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x00608ea0: sb $zero, 0xb($s3)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00608ea4: mtc1 $zero, $f12
    a0 = s3;                                                    // 0x00608ea8: move $a0, $s3
    a1 = 0x2050;                                                // 0x00608eac: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x00608eb0: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x00608eb4: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x00608eb8: jal 0x55efb0
    a0 = s3;                                                    // 0x00608ebc: move $a0, $s3
    goto label_0x6094f4;                                        // 0x00608ec0: b 0x6094f4
    /* nop */                                                   // 0x00608ec4: nop 
label_0x608ec8:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00608ec8: lbu $v0, 2($s0)
    a2 = 1;                                                     // 0x00608ecc: addiu $a2, $zero, 1
    if (v0 == a2) goto label_0x609044;                          // 0x00608ed0: beq $v0, $a2, 0x609044
    /* nop */                                                   // 0x00608ed4: nop 
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x00608ed8: lbu $v0, 8($s0)
    a2 = 1;                                                     // 0x00608edc: addiu $a2, $zero, 1
    if (v0 == a2) goto label_0x608f50;                          // 0x00608ee0: beq $v0, $a2, 0x608f50
    /* nop */                                                   // 0x00608ee4: nop 
    a1 = *(int32_t*)((s3) + 0xbb8);                             // 0x00608ee8: lw $a1, 0xbb8($s3)
    v0 = 0xf7ff << 16;                                          // 0x00608eec: lui $v0, 0xf7ff
    v1 = 0xf7ffffff;  // v0 | 0xffff                            // 0x00608ef0: ori $v1, $v0, 0xffff
    a0 = s3;                                                    // 0x00608ef4: move $a0, $s3
    v0 = -2;                                                    // 0x00608ef8: addiu $v0, $zero, -2
    v1 = a1 & v1;                                               // 0x00608efc: and $v1, $a1, $v1
    *(uint32_t*)((s3) + 0xbb8) = v1;                            // 0x00608f00: sw $v1, 0xbb8($s3)
    *(uint8_t*)((s3) + 0x54b) = 0;                              // 0x00608f04: sb $zero, 0x54b($s3)
    v1 = *(int16_t*)((s3) + 0x544);                             // 0x00608f08: lh $v1, 0x544($s3)
    v0 = v1 & v0;                                               // 0x00608f0c: and $v0, $v1, $v0
    *(uint16_t*)((s3) + 0x544) = v0;                            // 0x00608f10: sh $v0, 0x544($s3)
    *(uint8_t*)((s3) + 8) = a2;                                 // 0x00608f14: sb $a2, 8($s3)
    *(uint8_t*)((s3) + 9) = 0;                                  // 0x00608f18: sb $zero, 9($s3)
    *(uint8_t*)((s3) + 0xa) = a2;                               // 0x00608f1c: sb $a2, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x00608f20: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x00608f24: sb $zero, 0xb($s3)
    v0 = 0x4120 << 16;                                          // 0x00608f28: lui $v0, 0x4120
    a0 = s3;                                                    // 0x00608f2c: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00608f30: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00608f34: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00608f38: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00608f3c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00608f40: jal 0x55efb0
    a0 = s3;                                                    // 0x00608f44: move $a0, $s3
    goto label_0x6094f4;                                        // 0x00608f48: b 0x6094f4
    /* nop */                                                   // 0x00608f4c: nop 
label_0x608f50:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x00608f50: lbu $v0, 9($s0)
    v0 = v0 + -0xa3;                                            // 0x00608f54: addi $v0, $v0, -0xa3
    at = ((unsigned)v0 < (unsigned)0xb) ? 1 : 0;                // 0x00608f58: sltiu $at, $v0, 0xb
    if (at == 0) goto label_0x608fd8;                           // 0x00608f5c: beqz $at, 0x608fd8
    /* nop */                                                   // 0x00608f60: nop 
    v1 = 0x75 << 16;                                            // 0x00608f64: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x00608f68: sll $v0, $v0, 2
    v1 = 0x00752da0;  // v1 + 0x2da0                            // 0x00608f6c: addiu $v1, $v1, 0x2da0
    v0 = v0 + v1;                                               // 0x00608f70: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00608f74: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00608f78: jr $v0
    /* nop */                                                   // 0x00608f7c: nop 
label_0x608f80:
    at = 0x49 << 16;                                            // 0x00608f80: lui $at, 0x49
    v0 = *(uint8_t*)((s3) + 3);                                 // 0x00608f84: lbu $v0, 3($s3)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00608f88: lbu $v1, 0x12bd($at)
    if (v0 == v1) goto label_0x608fb0;                          // 0x00608f8c: beq $v0, $v1, 0x608fb0
    /* nop */                                                   // 0x00608f90: nop 
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x00608f94: lbu $v0, 3($s0)
    if (v0 == v1) goto label_0x608fb0;                          // 0x00608f98: beq $v0, $v1, 0x608fb0
    /* nop */                                                   // 0x00608f9c: nop 
    v1 = *(uint8_t*)((s3) + 9);                                 // 0x00608fa0: lbu $v1, 9($s3)
    v0 = 0x98;                                                  // 0x00608fa4: addiu $v0, $zero, 0x98
    if (v1 == v0) goto label_0x609248;                          // 0x00608fa8: beq $v1, $v0, 0x609248
    /* nop */                                                   // 0x00608fac: nop 
label_0x608fb0:
    v1 = 1;                                                     // 0x00608fb0: addiu $v1, $zero, 1
    v0 = 0xa2;                                                  // 0x00608fb4: addiu $v0, $zero, 0xa2
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x00608fb8: sb $v1, 8($s3)
    a0 = s3;                                                    // 0x00608fbc: move $a0, $s3
    *(uint8_t*)((s3) + 9) = v0;                                 // 0x00608fc0: sb $v0, 9($s3)
    *(uint8_t*)((s3) + 0xa) = 0;                                // 0x00608fc4: sb $zero, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x00608fc8: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x00608fcc: sb $zero, 0xb($s3)
    goto label_0x6094f4;                                        // 0x00608fd0: b 0x6094f4
    /* nop */                                                   // 0x00608fd4: nop 
label_0x608fd8:
    a2 = *(int32_t*)((s3) + 0xbb8);                             // 0x00608fd8: lw $a2, 0xbb8($s3)
    v0 = 0xf7ff << 16;                                          // 0x00608fdc: lui $v0, 0xf7ff
    a1 = 0xf7ffffff;  // v0 | 0xffff                            // 0x00608fe0: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x00608fe4: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x00608fe8: addiu $v0, $zero, 1
    a0 = s3;                                                    // 0x00608fec: move $a0, $s3
    a1 = a2 & a1;                                               // 0x00608ff0: and $a1, $a2, $a1
    *(uint32_t*)((s3) + 0xbb8) = a1;                            // 0x00608ff4: sw $a1, 0xbb8($s3)
    *(uint8_t*)((s3) + 0x54b) = 0;                              // 0x00608ff8: sb $zero, 0x54b($s3)
    a1 = *(int16_t*)((s3) + 0x544);                             // 0x00608ffc: lh $a1, 0x544($s3)
    v1 = a1 & v1;                                               // 0x00609000: and $v1, $a1, $v1
    *(uint16_t*)((s3) + 0x544) = v1;                            // 0x00609004: sh $v1, 0x544($s3)
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x00609008: sb $v0, 8($s3)
    *(uint8_t*)((s3) + 9) = 0;                                  // 0x0060900c: sb $zero, 9($s3)
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x00609010: sb $v0, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x00609014: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x00609018: sb $zero, 0xb($s3)
    v0 = 0x4120 << 16;                                          // 0x0060901c: lui $v0, 0x4120
    a0 = s3;                                                    // 0x00609020: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00609024: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00609028: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060902c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00609030: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00609034: jal 0x55efb0
    a0 = s3;                                                    // 0x00609038: move $a0, $s3
    goto label_0x6094f4;                                        // 0x0060903c: b 0x6094f4
    /* nop */                                                   // 0x00609040: nop 
label_0x609044:
    at = 0x49 << 16;                                            // 0x00609044: lui $at, 0x49
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x00609048: lbu $v1, 3($s3)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0060904c: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x609108;                          // 0x00609050: bne $v1, $v0, 0x609108
    /* nop */                                                   // 0x00609054: nop 
    v0 = *(int8_t*)((s0) + 0xfeb);                              // 0x00609058: lb $v0, 0xfeb($s0)
    v0 = v0 + -1;                                               // 0x0060905c: addiu $v0, $v0, -1
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x00609060: sltiu $at, $v0, 2
    if (at != 0) goto label_0x609108;                           // 0x00609064: bnez $at, 0x609108
    /* nop */                                                   // 0x00609068: nop 
    a1 = *(int32_t*)((s3) + 0xbb8);                             // 0x0060906c: lw $a1, 0xbb8($s3)
    v0 = 0xf7ff << 16;                                          // 0x00609070: lui $v0, 0xf7ff
    v1 = 0xf7ffffff;  // v0 | 0xffff                            // 0x00609074: ori $v1, $v0, 0xffff
    a0 = s3;                                                    // 0x00609078: move $a0, $s3
    v0 = a1 & v1;                                               // 0x0060907c: and $v0, $a1, $v1
    *(uint32_t*)((s3) + 0xbb8) = v0;                            // 0x00609080: sw $v0, 0xbb8($s3)
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00609084: lw $v0, 0xbb8($s0)
    v0 = v0 & v1;                                               // 0x00609088: and $v0, $v0, $v1
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0060908c: sw $v0, 0xbb8($s0)
    *(uint8_t*)((s3) + 8) = a2;                                 // 0x00609090: sb $a2, 8($s3)
    *(uint8_t*)((s3) + 9) = 0;                                  // 0x00609094: sb $zero, 9($s3)
    *(uint8_t*)((s3) + 0xa) = 0;                                // 0x00609098: sb $zero, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x0060909c: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x006090a0: sb $zero, 0xb($s3)
    a0 = s3;                                                    // 0x006090a4: move $a0, $s3
    func_0065d140();  // 65d140                                 // 0x006090a8: jal 0x65d140
    a1 = 1;                                                     // 0x006090ac: addiu $a1, $zero, 1
    *(uint8_t*)((s3) + 0x54b) = 0;                              // 0x006090b0: sb $zero, 0x54b($s3)
    v1 = -2;                                                    // 0x006090b4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s3) + 0x544);                             // 0x006090b8: lh $a1, 0x544($s3)
    v0 = 1;                                                     // 0x006090bc: addiu $v0, $zero, 1
    a0 = s3;                                                    // 0x006090c0: move $a0, $s3
    v1 = a1 & v1;                                               // 0x006090c4: and $v1, $a1, $v1
    *(uint16_t*)((s3) + 0x544) = v1;                            // 0x006090c8: sh $v1, 0x544($s3)
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x006090cc: sb $v0, 8($s3)
    *(uint8_t*)((s3) + 9) = 0;                                  // 0x006090d0: sb $zero, 9($s3)
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x006090d4: sb $v0, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x006090d8: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x006090dc: sb $zero, 0xb($s3)
    v0 = 0x4120 << 16;                                          // 0x006090e0: lui $v0, 0x4120
    a0 = s3;                                                    // 0x006090e4: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006090e8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006090ec: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006090f0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006090f4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006090f8: jal 0x55efb0
    a0 = s3;                                                    // 0x006090fc: move $a0, $s3
    goto label_0x6094f4;                                        // 0x00609100: b 0x6094f4
    /* nop */                                                   // 0x00609104: nop 
label_0x609108:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00609108: lh $v0, 0x540($s0)
    if (v0 != 0) goto label_0x60918c;                           // 0x0060910c: bnez $v0, 0x60918c
    /* nop */                                                   // 0x00609110: nop 
    a1 = *(int32_t*)((s3) + 0xbb8);                             // 0x00609114: lw $a1, 0xbb8($s3)
    v0 = 0xf7ff << 16;                                          // 0x00609118: lui $v0, 0xf7ff
    a2 = 0xf7ffffff;  // v0 | 0xffff                            // 0x0060911c: ori $a2, $v0, 0xffff
    v1 = -2;                                                    // 0x00609120: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x00609124: addiu $v0, $zero, 1
    a0 = s3;                                                    // 0x00609128: move $a0, $s3
    a1 = a1 & a2;                                               // 0x0060912c: and $a1, $a1, $a2
    *(uint32_t*)((s3) + 0xbb8) = a1;                            // 0x00609130: sw $a1, 0xbb8($s3)
    a1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00609134: lw $a1, 0xbb8($s0)
    a1 = a1 & a2;                                               // 0x00609138: and $a1, $a1, $a2
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x0060913c: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s3) + 0x54b) = 0;                              // 0x00609140: sb $zero, 0x54b($s3)
    a1 = *(int16_t*)((s3) + 0x544);                             // 0x00609144: lh $a1, 0x544($s3)
    v1 = a1 & v1;                                               // 0x00609148: and $v1, $a1, $v1
    *(uint16_t*)((s3) + 0x544) = v1;                            // 0x0060914c: sh $v1, 0x544($s3)
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x00609150: sb $v0, 8($s3)
    *(uint8_t*)((s3) + 9) = 0;                                  // 0x00609154: sb $zero, 9($s3)
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x00609158: sb $v0, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x0060915c: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x00609160: sb $zero, 0xb($s3)
    v0 = 0x4120 << 16;                                          // 0x00609164: lui $v0, 0x4120
    a0 = s3;                                                    // 0x00609168: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060916c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00609170: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00609174: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00609178: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060917c: jal 0x55efb0
    a0 = s3;                                                    // 0x00609180: move $a0, $s3
    goto label_0x6094f4;                                        // 0x00609184: b 0x6094f4
    /* nop */                                                   // 0x00609188: nop 
label_0x60918c:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0060918c: lbu $v1, 8($s0)
    v0 = 1;                                                     // 0x00609190: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6091cc;                          // 0x00609194: bne $v1, $v0, 0x6091cc
    /* nop */                                                   // 0x00609198: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0060919c: lbu $v1, 9($s0)
    v0 = 0xad;                                                  // 0x006091a0: addiu $v0, $zero, 0xad
    if (v1 == v0) goto label_0x6091c0;                          // 0x006091a4: beq $v1, $v0, 0x6091c0
    v0 = 0xa3;                                                  // 0x006091a8: addiu $v0, $zero, 0xa3
    if (v1 == 0) goto label_0x6091bc;                           // 0x006091ac: beqz $v1, 0x6091bc
    /* nop */                                                   // 0x006091b0: nop 
    goto label_0x6091d0;                                        // 0x006091b4: b 0x6091d0
    v1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006091b8: lhu $v1, 0x1e2($s0)
label_0x6091bc:
    v0 = 0xa3;                                                  // 0x006091bc: addiu $v0, $zero, 0xa3
label_0x6091c0:
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006091c0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006091c4: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006091c8: sb $zero, 0xb($s0)
label_0x6091cc:
    v1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006091cc: lhu $v1, 0x1e2($s0)
label_0x6091d0:
    v0 = *(uint16_t*)((s3) + 0x1e2);                            // 0x006091d0: lhu $v0, 0x1e2($s3)
    if (v1 == v0) goto label_0x609248;                          // 0x006091d4: beq $v1, $v0, 0x609248
    /* nop */                                                   // 0x006091d8: nop 
    a2 = *(int32_t*)((s3) + 0xbb8);                             // 0x006091dc: lw $a2, 0xbb8($s3)
    v0 = 0xf7ff << 16;                                          // 0x006091e0: lui $v0, 0xf7ff
    a1 = 0xf7ffffff;  // v0 | 0xffff                            // 0x006091e4: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x006091e8: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x006091ec: addiu $v0, $zero, 1
    a0 = s3;                                                    // 0x006091f0: move $a0, $s3
    a1 = a2 & a1;                                               // 0x006091f4: and $a1, $a2, $a1
    *(uint32_t*)((s3) + 0xbb8) = a1;                            // 0x006091f8: sw $a1, 0xbb8($s3)
    *(uint8_t*)((s3) + 0x54b) = 0;                              // 0x006091fc: sb $zero, 0x54b($s3)
    a1 = *(int16_t*)((s3) + 0x544);                             // 0x00609200: lh $a1, 0x544($s3)
    v1 = a1 & v1;                                               // 0x00609204: and $v1, $a1, $v1
    *(uint16_t*)((s3) + 0x544) = v1;                            // 0x00609208: sh $v1, 0x544($s3)
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x0060920c: sb $v0, 8($s3)
    *(uint8_t*)((s3) + 9) = 0;                                  // 0x00609210: sb $zero, 9($s3)
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x00609214: sb $v0, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x00609218: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x0060921c: sb $zero, 0xb($s3)
    v0 = 0x4120 << 16;                                          // 0x00609220: lui $v0, 0x4120
    a0 = s3;                                                    // 0x00609224: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00609228: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060922c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00609230: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00609234: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00609238: jal 0x55efb0
    a0 = s3;                                                    // 0x0060923c: move $a0, $s3
    goto label_0x6094f4;                                        // 0x00609240: b 0x6094f4
    /* nop */                                                   // 0x00609244: nop 
label_0x609248:
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x00609248: lw $v1, 0xbb8($s3)
    a0 = 0x800 << 16;                                           // 0x0060924c: lui $a0, 0x800
    v0 = 2;                                                     // 0x00609250: addiu $v0, $zero, 2
    v1 = v1 | a0;                                               // 0x00609254: or $v1, $v1, $a0
    *(uint32_t*)((s3) + 0xbb8) = v1;                            // 0x00609258: sw $v1, 0xbb8($s3)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060925c: lw $v1, 0xbb8($s0)
    v1 = v1 | a0;                                               // 0x00609260: or $v1, $v1, $a0
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x00609264: sw $v1, 0xbb8($s0)
    v1 = *(uint8_t*)((s3) + 0xa);                               // 0x00609268: lbu $v1, 0xa($s3)
    if (v1 == v0) goto label_0x6093ec;                          // 0x0060926c: beq $v1, $v0, 0x6093ec
    /* nop */                                                   // 0x00609270: nop 
    a1 = 1;                                                     // 0x00609274: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x6092b8;                          // 0x00609278: beq $v1, $a1, 0x6092b8
    /* nop */                                                   // 0x0060927c: nop 
    if (v1 == 0) goto label_0x609290;                           // 0x00609280: beqz $v1, 0x609290
    /* nop */                                                   // 0x00609284: nop 
    goto label_0x6094a8;                                        // 0x00609288: b 0x6094a8
    v1 = *(uint8_t*)((s3) + 9);                                 // 0x0060928c: lbu $v1, 9($s3)
label_0x609290:
    v1 = 0x16;                                                  // 0x00609290: addiu $v1, $zero, 0x16
    v0 = 0x3b;                                                  // 0x00609294: addiu $v0, $zero, 0x3b
    *(uint8_t*)((s3) + 0x54b) = v1;                             // 0x00609298: sb $v1, 0x54b($s3)
    a0 = s3;                                                    // 0x0060929c: move $a0, $s3
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x006092a0: sb $v0, 0x54b($s0)
    func_0063b170();  // 63b170                                 // 0x006092a4: jal 0x63b170
    *(uint8_t*)((s3) + 0xd14) = a1;                             // 0x006092a8: sb $a1, 0xd14($s3)
    v0 = *(uint8_t*)((s3) + 0xa);                               // 0x006092ac: lbu $v0, 0xa($s3)
    v0 = v0 + 1;                                                // 0x006092b0: addiu $v0, $v0, 1
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x006092b4: sb $v0, 0xa($s3)
label_0x6092b8:
    v0 = *(uint8_t*)((s3) + 0xa);                               // 0x006092b8: lbu $v0, 0xa($s3)
    v0 = v0 + 1;                                                // 0x006092bc: addiu $v0, $v0, 1
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x006092c0: sb $v0, 0xa($s3)
    v0 = *(uint8_t*)((s3) + 9);                                 // 0x006092c4: lbu $v0, 9($s3)
    v0 = v0 + -0x98;                                            // 0x006092c8: addi $v0, $v0, -0x98
    at = ((unsigned)v0 < (unsigned)9) ? 1 : 0;                  // 0x006092cc: sltiu $at, $v0, 9
    if (at == 0) goto label_0x60935c;                           // 0x006092d0: beqz $at, 0x60935c
    /* nop */                                                   // 0x006092d4: nop 
    v1 = 0x75 << 16;                                            // 0x006092d8: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x006092dc: sll $v0, $v0, 2
    v1 = 0x00752d70;  // v1 + 0x2d70                            // 0x006092e0: addiu $v1, $v1, 0x2d70
    v0 = v0 + v1;                                               // 0x006092e4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006092e8: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006092ec: jr $v0
    /* nop */                                                   // 0x006092f0: nop 
label_0x6092f4:
    s2 = 0;                                                     // 0x006092f4: move $s2, $zero
    goto label_0x60935c;                                        // 0x006092f8: b 0x60935c
    s1 = 0;                                                     // 0x006092fc: move $s1, $zero
label_0x609300:
    s2 = 4;                                                     // 0x00609300: daddiu $s2, $zero, 4
    goto label_0x60935c;                                        // 0x00609304: b 0x60935c
    s1 = s2;                                                    // 0x00609308: move $s1, $s2
label_0x60930c:
    s2 = 5;                                                     // 0x0060930c: daddiu $s2, $zero, 5
    goto label_0x60935c;                                        // 0x00609310: b 0x60935c
    s1 = s2;                                                    // 0x00609314: move $s1, $s2
label_0x609318:
    s2 = 2;                                                     // 0x00609318: daddiu $s2, $zero, 2
    goto label_0x60935c;                                        // 0x0060931c: b 0x60935c
    s1 = s2;                                                    // 0x00609320: move $s1, $s2
label_0x609324:
    s2 = 2;                                                     // 0x00609324: daddiu $s2, $zero, 2
    goto label_0x60935c;                                        // 0x00609328: b 0x60935c
    s1 = s2;                                                    // 0x0060932c: move $s1, $s2
label_0x609330:
    s2 = 2;                                                     // 0x00609330: daddiu $s2, $zero, 2
    goto label_0x60935c;                                        // 0x00609334: b 0x60935c
    s1 = s2;                                                    // 0x00609338: move $s1, $s2
label_0x60933c:
    s2 = 3;                                                     // 0x0060933c: daddiu $s2, $zero, 3
    goto label_0x60935c;                                        // 0x00609340: b 0x60935c
    s1 = s2;                                                    // 0x00609344: move $s1, $s2
label_0x609348:
    s2 = 3;                                                     // 0x00609348: daddiu $s2, $zero, 3
    goto label_0x60935c;                                        // 0x0060934c: b 0x60935c
    s1 = s2;                                                    // 0x00609350: move $s1, $s2
label_0x609354:
    s2 = 3;                                                     // 0x00609354: daddiu $s2, $zero, 3
    s1 = s2;                                                    // 0x00609358: move $s1, $s2
label_0x60935c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060935c: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x00609360: jal 0x55eb00
    a0 = s3;                                                    // 0x00609364: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00609368: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060936c: jal 0x55eb00
    a0 = s0;                                                    // 0x00609370: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x00609374: jal 0x55eff0
    a0 = s3;                                                    // 0x00609378: move $a0, $s3
    func_0055eff0();  // 55eff0                                 // 0x0060937c: jal 0x55eff0
    a0 = s0;                                                    // 0x00609380: move $a0, $s0
    v1 = 0x4120 << 16;                                          // 0x00609384: lui $v1, 0x4120
    v0 = s2 & 0xffff;                                           // 0x00609388: andi $v0, $s2, 0xffff
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x0060938c: mtc1 $v1, $f13
    a0 = s3;                                                    // 0x00609390: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00609394: mtc1 $zero, $f12
    v1 = v0 << 3;                                               // 0x00609398: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x0060939c: lui $v0, 0x72
    v0 = 0x0071de00;  // v0 + -0x2200                           // 0x006093a0: addiu $v0, $v0, -0x2200
    func_005a4ff0();  // 5a4ff0                                 // 0x006093a4: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x006093a8: addu $a1, $v0, $v1
    v1 = 0x4120 << 16;                                          // 0x006093ac: lui $v1, 0x4120
    v0 = s1 & 0xffff;                                           // 0x006093b0: andi $v0, $s1, 0xffff
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x006093b4: mtc1 $v1, $f13
    a0 = s0;                                                    // 0x006093b8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006093bc: mtc1 $zero, $f12
    v1 = v0 << 3;                                               // 0x006093c0: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x006093c4: lui $v0, 0x72
    v0 = 0x0071de40;  // v0 + -0x21c0                           // 0x006093c8: addiu $v0, $v0, -0x21c0
    func_005a4ff0();  // 5a4ff0                                 // 0x006093cc: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x006093d0: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x006093d4: jal 0x55efb0
    a0 = s3;                                                    // 0x006093d8: move $a0, $s3
    func_0055efb0();  // 55efb0                                 // 0x006093dc: jal 0x55efb0
    a0 = s0;                                                    // 0x006093e0: move $a0, $s0
    goto label_0x6094a4;                                        // 0x006093e4: b 0x6094a4
    /* nop */                                                   // 0x006093e8: nop 
label_0x6093ec:
    v0 = *(uint8_t*)((s3) + 9);                                 // 0x006093ec: lbu $v0, 9($s3)
    v0 = v0 + -0x98;                                            // 0x006093f0: addi $v0, $v0, -0x98
    at = ((unsigned)v0 < (unsigned)9) ? 1 : 0;                  // 0x006093f4: sltiu $at, $v0, 9
    if (at == 0) goto label_0x609490;                           // 0x006093f8: beqz $at, 0x609490
    a0 = s0;                                                    // 0x006093fc: move $a0, $s0
    v1 = 0x75 << 16;                                            // 0x00609400: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x00609404: sll $v0, $v0, 2
    v1 = 0x00752d40;  // v1 + 0x2d40                            // 0x00609408: addiu $v1, $v1, 0x2d40
    v0 = v0 + v1;                                               // 0x0060940c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00609410: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00609414: jr $v0
    /* nop */                                                   // 0x00609418: nop 
label_0x60941c:
    v0 = 0x3f80 << 16;                                          // 0x0060941c: lui $v0, 0x3f80
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00609420: mtc1 $v0, $f20
    goto label_0x60948c;                                        // 0x00609424: b 0x60948c
    /* nop */                                                   // 0x00609428: nop 
label_0x60942c:
    v0 = 0x3f80 << 16;                                          // 0x0060942c: lui $v0, 0x3f80
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00609430: mtc1 $v0, $f20
    goto label_0x60948c;                                        // 0x00609434: b 0x60948c
    /* nop */                                                   // 0x00609438: nop 
label_0x60943c:
    v0 = 0x3f80 << 16;                                          // 0x0060943c: lui $v0, 0x3f80
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00609440: mtc1 $v0, $f20
    goto label_0x60948c;                                        // 0x00609444: b 0x60948c
    /* nop */                                                   // 0x00609448: nop 
label_0x60944c:
    goto label_0x60948c;                                        // 0x0060944c: b 0x60948c
    FPU_F20 = *(float*)((gp) + -0x7ec8);  // Load float         // 0x00609450: lwc1 $f20, -0x7ec8($gp)
label_0x609454:
    goto label_0x60948c;                                        // 0x00609454: b 0x60948c
    FPU_F20 = *(float*)((gp) + -0x7ec8);  // Load float         // 0x00609458: lwc1 $f20, -0x7ec8($gp)
label_0x60945c:
    goto label_0x60948c;                                        // 0x0060945c: b 0x60948c
    FPU_F20 = *(float*)((gp) + -0x7ec8);  // Load float         // 0x00609460: lwc1 $f20, -0x7ec8($gp)
label_0x609464:
    v0 = 0x3f80 << 16;                                          // 0x00609464: lui $v0, 0x3f80
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00609468: mtc1 $v0, $f20
    goto label_0x60948c;                                        // 0x0060946c: b 0x60948c
    /* nop */                                                   // 0x00609470: nop 
label_0x609474:
    v0 = 0x3f80 << 16;                                          // 0x00609474: lui $v0, 0x3f80
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00609478: mtc1 $v0, $f20
    goto label_0x60948c;                                        // 0x0060947c: b 0x60948c
    /* nop */                                                   // 0x00609480: nop 
label_0x609484:
    v0 = 0x3f80 << 16;                                          // 0x00609484: lui $v0, 0x3f80
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00609488: mtc1 $v0, $f20
label_0x60948c:
    a0 = s0;                                                    // 0x0060948c: move $a0, $s0
label_0x609490:
    func_0055eb00();  // 55eb00                                 // 0x00609490: jal 0x55eb00
    FPU_F12 = FPU_F20;                                          // 0x00609494: mov.s $f12, $f20
    FPU_F12 = FPU_F20;                                          // 0x00609498: mov.s $f12, $f20
    func_0055eb00();  // 55eb00                                 // 0x0060949c: jal 0x55eb00
    a0 = s3;                                                    // 0x006094a0: move $a0, $s3
label_0x6094a4:
    v1 = *(uint8_t*)((s3) + 9);                                 // 0x006094a4: lbu $v1, 9($s3)
label_0x6094a8:
    v0 = 0x9a;                                                  // 0x006094a8: addiu $v0, $zero, 0x9a
    if (v1 == v0) goto label_0x6094c8;                          // 0x006094ac: beq $v1, $v0, 0x6094c8
    /* nop */                                                   // 0x006094b0: nop 
    v0 = 0x99;                                                  // 0x006094b4: addiu $v0, $zero, 0x99
    if (v1 == v0) goto label_0x6094c8;                          // 0x006094b8: beq $v1, $v0, 0x6094c8
    /* nop */                                                   // 0x006094bc: nop 
    goto label_0x6094e4;                                        // 0x006094c0: b 0x6094e4
    a0 = s3;                                                    // 0x006094c4: move $a0, $s3
label_0x6094c8:
    *(uint32_t*)((s3) + 0x4e4) = 0;                             // 0x006094c8: sw $zero, 0x4e4($s3)
    *(uint32_t*)((s3) + 0x4e8) = 0;                             // 0x006094cc: sw $zero, 0x4e8($s3)
    *(uint32_t*)((s3) + 0x4ec) = 0;                             // 0x006094d0: sw $zero, 0x4ec($s3)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006094d4: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006094d8: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006094dc: sw $zero, 0x4ec($s0)
    a0 = s3;                                                    // 0x006094e0: move $a0, $s3
label_0x6094e4:
    func_0060f300();  // 60f300                                 // 0x006094e4: jal 0x60f300
    /* nop */                                                   // 0x006094e8: nop 
    func_0060f090();  // 60f090                                 // 0x006094ec: jal 0x60f090
    a0 = s3;                                                    // 0x006094f0: move $a0, $s3
label_0x6094f4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006094f4: ld $ra, 0x50($sp)
label_0x6094f8:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006094f8: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x006094fc: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00609500: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00609504: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00609508: lq $s0, 0x10($sp)
    return;                                                     // 0x0060950c: jr $ra
    sp = sp + 0x60;                                             // 0x00609510: addiu $sp, $sp, 0x60
}