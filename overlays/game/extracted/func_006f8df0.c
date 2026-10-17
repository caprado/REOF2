void func_006f8df0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006f8df0: addiu $sp, $sp, -0x60
    at = 0x49 << 16;                                            // 0x006f8df4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006f8df8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006f8dfc: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006f8e00: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006f8e04: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006f8e08: swc1 $f20, 0($sp)
    v1 = g_0048fe80;  // Global at 0x0048fe80                   // 0x006f8e0c: lw $v1, -0x180($at)
    v0 = v1 & 0x10;                                             // 0x006f8e10: andi $v0, $v1, 0x10
    if (v0 != 0) goto label_0x6f8e5c;                           // 0x006f8e14: bnez $v0, 0x6f8e5c
    s2 = a0;                                                    // 0x006f8e18: move $s2, $a0
    v0 = 0x189c;                                                // 0x006f8e1c: addiu $v0, $zero, 0x189c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f8e20: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x006f8e24: lwc1 $f1, 0x40($s2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f8e28: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006f8e2c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6f8e40;                          // 0x006f8e30: bc1t 0x6f8e40
    v0 = v1 | 0x10;                                             // 0x006f8e34: ori $v0, $v1, 0x10
    at = 0x49 << 16;                                            // 0x006f8e38: lui $at, 0x49
    g_0048fe80 = v0;  // Global at 0x0048fe80                   // 0x006f8e3c: sw $v0, -0x180($at)
label_0x6f8e40:
    v1 = *(int32_t*)((s2) + 0xbb8);                             // 0x006f8e40: lw $v1, 0xbb8($s2)
    v0 = 0x800 << 16;                                           // 0x006f8e44: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x006f8e48: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6f8e90;                           // 0x006f8e4c: beqz $v0, 0x6f8e90
    /* nop */                                                   // 0x006f8e50: nop 
    goto label_0x6f8e90;                                        // 0x006f8e54: b 0x6f8e90
    *(uint8_t*)((s2) + 0xfd3) = 0;                              // 0x006f8e58: sb $zero, 0xfd3($s2)
label_0x6f8e5c:
    v1 = *(int32_t*)((s2) + 0xbb8);                             // 0x006f8e5c: lw $v1, 0xbb8($s2)
    v0 = 0x800 << 16;                                           // 0x006f8e60: lui $v0, 0x800
    v1 = v1 | 0x4000;                                           // 0x006f8e64: ori $v1, $v1, 0x4000
    *(uint32_t*)((s2) + 0xbb8) = v1;                            // 0x006f8e68: sw $v1, 0xbb8($s2)
    v1 = *(int32_t*)((s2) + 0xbb8);                             // 0x006f8e6c: lw $v1, 0xbb8($s2)
    v0 = v1 & v0;                                               // 0x006f8e70: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6f8e90;                           // 0x006f8e74: beqz $v0, 0x6f8e90
    v1 = 1;                                                     // 0x006f8e78: addiu $v1, $zero, 1
    v0 = 0xad;                                                  // 0x006f8e7c: addiu $v0, $zero, 0xad
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x006f8e80: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x006f8e84: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x006f8e88: sb $zero, 0xa($s2)
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x006f8e8c: sb $zero, 0xb($s2)
label_0x6f8e90:
    v1 = *(int32_t*)((s2) + 0xbb8);                             // 0x006f8e90: lw $v1, 0xbb8($s2)
    v0 = 0x800 << 16;                                           // 0x006f8e94: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x006f8e98: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6f8ed0;                           // 0x006f8e9c: bnez $v0, 0x6f8ed0
    /* nop */                                                   // 0x006f8ea0: nop 
    v1 = *(uint8_t*)((s2) + 0xfd3);                             // 0x006f8ea4: lbu $v1, 0xfd3($s2)
    v0 = 1;                                                     // 0x006f8ea8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6f8ec8;                          // 0x006f8eac: beq $v1, $v0, 0x6f8ec8
    v0 = 1;                                                     // 0x006f8eb0: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 8) = 0;                                  // 0x006f8eb4: sb $zero, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x006f8eb8: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x006f8ebc: sb $zero, 0xa($s2)
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x006f8ec0: sb $zero, 0xb($s2)
    *(uint8_t*)((s2) + 0xfd4) = 0;                              // 0x006f8ec4: sb $zero, 0xfd4($s2)
label_0x6f8ec8:
    *(uint8_t*)((s2) + 0xfd3) = v0;                             // 0x006f8ec8: sb $v0, 0xfd3($s2)
    *(uint8_t*)((s2) + 1) = v0;                                 // 0x006f8ecc: sb $v0, 1($s2)
label_0x6f8ed0:
    v0 = *(int16_t*)((s2) + 0xfd8);                             // 0x006f8ed0: lh $v0, 0xfd8($s2)
    if (v0 != 0) goto label_0x6f919c;                           // 0x006f8ed4: bnez $v0, 0x6f919c
    /* nop */                                                   // 0x006f8ed8: nop 
    t1 = *(uint8_t*)((s2) + 0x103e);                            // 0x006f8edc: lbu $t1, 0x103e($s2)
    v0 = 4 << 16;                                               // 0x006f8ee0: lui $v0, 4
    a2 = 0x0004ffff;  // v0 | 0xffff                            // 0x006f8ee4: ori $a2, $v0, 0xffff
    v1 = 0x75 << 16;                                            // 0x006f8ee8: lui $v1, 0x75
    v1 = 0x0074ed50;  // v1 + -0x12b0                           // 0x006f8eec: addiu $v1, $v1, -0x12b0
    a1 = s2 + 0xffc;                                            // 0x006f8ef0: addiu $a1, $s2, 0xffc
    a0 = s2 + 0x38;                                             // 0x006f8ef4: addiu $a0, $s2, 0x38
    a3 = 0;                                                     // 0x006f8ef8: move $a3, $zero
    t0 = sp + 0x5c;                                             // 0x006f8efc: addiu $t0, $sp, 0x5c
    v0 = t1 << 1;                                               // 0x006f8f00: sll $v0, $t1, 1
    v0 = v0 + t1;                                               // 0x006f8f04: addu $v0, $v0, $t1
    v0 = v0 << 2;                                               // 0x006f8f08: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x006f8f0c: addu $v0, $v1, $v0
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x006f8f10: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x006f8f14: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x006f8f18: lwc1 $f0, 8($v0)
    *(float*)((s2) + 0xffc) = FPU_F2;  // Store float           // 0x006f8f1c: swc1 $f2, 0xffc($s2)
    *(float*)((s2) + 0x1000) = FPU_F1;  // Store float          // 0x006f8f20: swc1 $f1, 0x1000($s2)
    func_00549a00();  // 549a00                                 // 0x006f8f24: jal 0x549a00
    *(float*)((s2) + 0x1004) = FPU_F0;  // Store float          // 0x006f8f28: swc1 $f0, 0x1004($s2)
    v1 = 1;                                                     // 0x006f8f2c: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x6f8f48;                          // 0x006f8f30: beq $v0, $v1, 0x6f8f48
    /* nop */                                                   // 0x006f8f34: nop 
    v0 = *(uint8_t*)((s2) + 0x16c);                             // 0x006f8f38: lbu $v0, 0x16c($s2)
    v0 = v0 & 1;                                                // 0x006f8f3c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6f8ff0;                           // 0x006f8f40: beqz $v0, 0x6f8ff0
    a0 = s2;                                                    // 0x006f8f44: move $a0, $s2
label_0x6f8f48:
    v0 = *(uint8_t*)((s2) + 0x103e);                            // 0x006f8f48: lbu $v0, 0x103e($s2)
    at = (v0 < 2) ? 1 : 0;                                      // 0x006f8f4c: slti $at, $v0, 2
    if (at != 0) goto label_0x6f8fec;                           // 0x006f8f50: bnez $at, 0x6f8fec
    v0 = 0x2710;                                                // 0x006f8f54: addiu $v0, $zero, 0x2710
    s0 = 0;                                                     // 0x006f8f58: move $s0, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f8f5c: mtc1 $v0, $f0
    s1 = 0;                                                     // 0x006f8f60: move $s1, $zero
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006f8f64: cvt.s.w $f20, $f0
    v1 = s1 << 1;                                               // 0x006f8f68: sll $v1, $s1, 1
label_0x6f8f6c:
    v0 = 0x75 << 16;                                            // 0x006f8f6c: lui $v0, 0x75
    v1 = v1 + s1;                                               // 0x006f8f70: addu $v1, $v1, $s1
    v0 = 0x0074ed50;  // v0 + -0x12b0                           // 0x006f8f74: addiu $v0, $v0, -0x12b0
    v1 = v1 << 2;                                               // 0x006f8f78: sll $v1, $v1, 2
    a0 = s2;                                                    // 0x006f8f7c: move $a0, $s2
    func_00639af0();  // 639af0                                 // 0x006f8f80: jal 0x639af0
    a1 = v0 + v1;                                               // 0x006f8f84: addu $a1, $v0, $v1
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006f8f88: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x6f8f9c;                          // 0x006f8f8c: bc1t 0x6f8f9c
    /* nop */                                                   // 0x006f8f90: nop 
    FPU_F20 = FPU_F0;                                           // 0x006f8f94: mov.s $f20, $f0
    s0 = s1;                                                    // 0x006f8f98: move $s0, $s1
label_0x6f8f9c:
    s1 = s1 + 1;                                                // 0x006f8f9c: addiu $s1, $s1, 1
    v1 = (s1 < 6) ? 1 : 0;                                      // 0x006f8fa0: slti $v1, $s1, 6
    if (v1 != 0) goto label_0x6f8f6c;                           // 0x006f8fa4: bnez $v1, 0x6f8f6c
    v1 = s1 << 1;                                               // 0x006f8fa8: sll $v1, $s1, 1
    v1 = s0 << 1;                                               // 0x006f8fac: sll $v1, $s0, 1
    a0 = 0x75 << 16;                                            // 0x006f8fb0: lui $a0, 0x75
    a1 = v1 + s0;                                               // 0x006f8fb4: addu $a1, $v1, $s0
    a0 = 0x0074ed50;  // a0 + -0x12b0                           // 0x006f8fb8: addiu $a0, $a0, -0x12b0
    a1 = a1 << 2;                                               // 0x006f8fbc: sll $a1, $a1, 2
    v1 = 0x3c;                                                  // 0x006f8fc0: addiu $v1, $zero, 0x3c
    a0 = a0 + a1;                                               // 0x006f8fc4: addu $a0, $a0, $a1
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x006f8fc8: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x006f8fcc: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x006f8fd0: lwc1 $f0, 8($a0)
    *(float*)((s2) + 0xffc) = FPU_F2;  // Store float           // 0x006f8fd4: swc1 $f2, 0xffc($s2)
    *(float*)((s2) + 0x1000) = FPU_F1;  // Store float          // 0x006f8fd8: swc1 $f1, 0x1000($s2)
    *(float*)((s2) + 0x1004) = FPU_F0;  // Store float          // 0x006f8fdc: swc1 $f0, 0x1004($s2)
    *(uint16_t*)((s2) + 0xfd8) = v1;                            // 0x006f8fe0: sh $v1, 0xfd8($s2)
    goto label_0x6f91cc;                                        // 0x006f8fe4: b 0x6f91cc
    *(uint8_t*)((s2) + 0x103e) = s0;                            // 0x006f8fe8: sb $s0, 0x103e($s2)
label_0x6f8fec:
    a0 = s2;                                                    // 0x006f8fec: move $a0, $s2
label_0x6f8ff0:
    func_00639af0();  // 639af0                                 // 0x006f8ff0: jal 0x639af0
    a1 = s2 + 0xffc;                                            // 0x006f8ff4: addiu $a1, $s2, 0xffc
    v0 = 0x41a0 << 16;                                          // 0x006f8ff8: lui $v0, 0x41a0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006f8ffc: mtc1 $v0, $f1
    /* nop */                                                   // 0x006f9000: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006f9004: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6f9100;                         // 0x006f9008: bc1f 0x6f9100
    a0 = s2;                                                    // 0x006f900c: move $a0, $s2
    v0 = *(uint8_t*)((s2) + 0x103e);                            // 0x006f9010: lbu $v0, 0x103e($s2)
    v0 = v0 + 1;                                                // 0x006f9014: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0x103e) = v0;                            // 0x006f9018: sb $v0, 0x103e($s2)
    a0 = *(uint8_t*)((s2) + 0x103e);                            // 0x006f901c: lbu $a0, 0x103e($s2)
    at = (a0 < 6) ? 1 : 0;                                      // 0x006f9020: slti $at, $a0, 6
    if (at != 0) goto label_0x6f904c;                           // 0x006f9024: bnez $at, 0x6f904c
    v1 = a0 << 1;                                               // 0x006f9028: sll $v1, $a0, 1
    func_006f8730();  // 6f8730                                 // 0x006f902c: jal 0x6f8730
    a0 = s2;                                                    // 0x006f9030: move $a0, $s2
    v0 = 0xc;                                                   // 0x006f9034: addiu $v0, $zero, 0xc
    a1 = 1;                                                     // 0x006f9038: addiu $a1, $zero, 1
    func_00663d10();  // 663d10                                 // 0x006f903c: jal 0x663d10
    *(uint32_t*)((s2) + 0x1168) = v0;                           // 0x006f9040: sw $v0, 0x1168($s2)
    goto label_0x6f91d0;                                        // 0x006f9044: b 0x6f91d0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f9048: ld $ra, 0x40($sp)
label_0x6f904c:
    v0 = 0x75 << 16;                                            // 0x006f904c: lui $v0, 0x75
    v1 = v1 + a0;                                               // 0x006f9050: addu $v1, $v1, $a0
    v0 = 0x0074ed50;  // v0 + -0x12b0                           // 0x006f9054: addiu $v0, $v0, -0x12b0
    v1 = v1 << 2;                                               // 0x006f9058: sll $v1, $v1, 2
    a0 = s2 + 0x38;                                             // 0x006f905c: addiu $a0, $s2, 0x38
    func_00343140();  // 343140                                 // 0x006f9060: jal 0x343140
    a1 = v0 + v1;                                               // 0x006f9064: addu $a1, $v0, $v1
    *(uint16_t*)((s2) + 0x1014) = v0;                           // 0x006f9068: sh $v0, 0x1014($s2)
    v1 = *(uint16_t*)((s2) + 0x1014);                           // 0x006f906c: lhu $v1, 0x1014($s2)
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x006f9070: lh $v0, 0x92($s2)
    v0 = v1 - v0;                                               // 0x006f9074: subu $v0, $v1, $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f9078: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x006f907c: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006f9080: cvt.s.w $f12, $f0
    v1 = 0x4480 << 16;                                          // 0x006f9084: lui $v1, 0x4480
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006f9088: mtc1 $v1, $f1
    /* nop */                                                   // 0x006f908c: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006f9090: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6f91cc;                         // 0x006f9094: bc1f 0x6f91cc
    v1 = 1;                                                     // 0x006f9098: addiu $v1, $zero, 1
    v0 = 0x800 << 16;                                           // 0x006f909c: lui $v0, 0x800
    *(uint8_t*)((s2) + 0xfe8) = v1;                             // 0x006f90a0: sb $v1, 0xfe8($s2)
    v1 = *(int32_t*)((s2) + 0xbb8);                             // 0x006f90a4: lw $v1, 0xbb8($s2)
    v0 = v1 & v0;                                               // 0x006f90a8: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6f90e8;                           // 0x006f90ac: bnez $v0, 0x6f90e8
    a0 = s2;                                                    // 0x006f90b0: move $a0, $s2
    v1 = *(uint8_t*)((s2) + 0xfd3);                             // 0x006f90b4: lbu $v1, 0xfd3($s2)
    v0 = 0xd;                                                   // 0x006f90b8: addiu $v0, $zero, 0xd
    if (v1 == v0) goto label_0x6f90d8;                          // 0x006f90bc: beq $v1, $v0, 0x6f90d8
    v1 = 0xd;                                                   // 0x006f90c0: addiu $v1, $zero, 0xd
    *(uint8_t*)((s2) + 8) = 0;                                  // 0x006f90c4: sb $zero, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x006f90c8: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x006f90cc: sb $zero, 0xa($s2)
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x006f90d0: sb $zero, 0xb($s2)
    *(uint8_t*)((s2) + 0xfd4) = 0;                              // 0x006f90d4: sb $zero, 0xfd4($s2)
label_0x6f90d8:
    v0 = 1;                                                     // 0x006f90d8: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 0xfd3) = v1;                             // 0x006f90dc: sb $v1, 0xfd3($s2)
    *(uint8_t*)((s2) + 1) = v0;                                 // 0x006f90e0: sb $v0, 1($s2)
    a0 = s2;                                                    // 0x006f90e4: move $a0, $s2
label_0x6f90e8:
    func_006f8730();  // 6f8730                                 // 0x006f90e8: jal 0x6f8730
    /* nop */                                                   // 0x006f90ec: nop 
    func_00663d10();  // 663d10                                 // 0x006f90f0: jal 0x663d10
    a1 = 1;                                                     // 0x006f90f4: addiu $a1, $zero, 1
    goto label_0x6f91cc;                                        // 0x006f90f8: b 0x6f91cc
    /* nop */                                                   // 0x006f90fc: nop 
label_0x6f9100:
    func_00639af0();  // 639af0                                 // 0x006f9100: jal 0x639af0
    a1 = s2 + 0xffc;                                            // 0x006f9104: addiu $a1, $s2, 0xffc
    FPU_F20 = FPU_F0;                                           // 0x006f9108: mov.s $f20, $f0
    s1 = 0;                                                     // 0x006f910c: move $s1, $zero
    s0 = 0;                                                     // 0x006f9110: move $s0, $zero
    v1 = s0 << 1;                                               // 0x006f9114: sll $v1, $s0, 1
label_0x6f9118:
    v0 = 0x75 << 16;                                            // 0x006f9118: lui $v0, 0x75
    v1 = v1 + s0;                                               // 0x006f911c: addu $v1, $v1, $s0
    v0 = 0x0074ed50;  // v0 + -0x12b0                           // 0x006f9120: addiu $v0, $v0, -0x12b0
    v1 = v1 << 2;                                               // 0x006f9124: sll $v1, $v1, 2
    a0 = s2;                                                    // 0x006f9128: move $a0, $s2
    func_00639af0();  // 639af0                                 // 0x006f912c: jal 0x639af0
    a1 = v0 + v1;                                               // 0x006f9130: addu $a1, $v0, $v1
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006f9134: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x6f9148;                          // 0x006f9138: bc1t 0x6f9148
    /* nop */                                                   // 0x006f913c: nop 
    FPU_F20 = FPU_F0;                                           // 0x006f9140: mov.s $f20, $f0
    s1 = s0;                                                    // 0x006f9144: move $s1, $s0
label_0x6f9148:
    s0 = s0 + 1;                                                // 0x006f9148: addiu $s0, $s0, 1
    v1 = (s0 < 6) ? 1 : 0;                                      // 0x006f914c: slti $v1, $s0, 6
    if (v1 != 0) goto label_0x6f9118;                           // 0x006f9150: bnez $v1, 0x6f9118
    v1 = s0 << 1;                                               // 0x006f9154: sll $v1, $s0, 1
    v1 = *(uint8_t*)((s2) + 0x103e);                            // 0x006f9158: lbu $v1, 0x103e($s2)
    at = (v1 < s1) ? 1 : 0;                                     // 0x006f915c: slt $at, $v1, $s1
    if (at == 0) goto label_0x6f91cc;                           // 0x006f9160: beqz $at, 0x6f91cc
    a0 = s1 << 1;                                               // 0x006f9164: sll $a0, $s1, 1
    v1 = 0x75 << 16;                                            // 0x006f9168: lui $v1, 0x75
    a0 = a0 + s1;                                               // 0x006f916c: addu $a0, $a0, $s1
    v1 = 0x0074ed50;  // v1 + -0x12b0                           // 0x006f9170: addiu $v1, $v1, -0x12b0
    a0 = a0 << 2;                                               // 0x006f9174: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x006f9178: addu $v1, $v1, $a0
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x006f917c: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x006f9180: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006f9184: lwc1 $f0, 8($v1)
    *(float*)((s2) + 0xffc) = FPU_F2;  // Store float           // 0x006f9188: swc1 $f2, 0xffc($s2)
    *(float*)((s2) + 0x1000) = FPU_F1;  // Store float          // 0x006f918c: swc1 $f1, 0x1000($s2)
    *(float*)((s2) + 0x1004) = FPU_F0;  // Store float          // 0x006f9190: swc1 $f0, 0x1004($s2)
    goto label_0x6f91cc;                                        // 0x006f9194: b 0x6f91cc
    *(uint8_t*)((s2) + 0x103e) = s1;                            // 0x006f9198: sb $s1, 0x103e($s2)
label_0x6f919c:
    v0 = v0 + -1;                                               // 0x006f919c: addiu $v0, $v0, -1
    a0 = s2;                                                    // 0x006f91a0: move $a0, $s2
    *(uint16_t*)((s2) + 0xfd8) = v0;                            // 0x006f91a4: sh $v0, 0xfd8($s2)
    func_00639af0();  // 639af0                                 // 0x006f91a8: jal 0x639af0
    a1 = s2 + 0xffc;                                            // 0x006f91ac: addiu $a1, $s2, 0xffc
    v1 = 0x41a0 << 16;                                          // 0x006f91b0: lui $v1, 0x41a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006f91b4: mtc1 $v1, $f1
    /* nop */                                                   // 0x006f91b8: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006f91bc: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6f91cc;                         // 0x006f91c0: bc1f 0x6f91cc
    /* nop */                                                   // 0x006f91c4: nop 
    *(uint16_t*)((s2) + 0xfd8) = 0;                             // 0x006f91c8: sh $zero, 0xfd8($s2)
label_0x6f91cc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f91cc: ld $ra, 0x40($sp)
label_0x6f91d0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006f91d0: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006f91d4: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006f91d8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006f91dc: lq $s0, 0x10($sp)
    return;                                                     // 0x006f91e0: jr $ra
    sp = sp + 0x60;                                             // 0x006f91e4: addiu $sp, $sp, 0x60
}