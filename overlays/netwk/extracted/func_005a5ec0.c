void func_005a5ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005a5ec0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a5ec4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a5ec8: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005a5ecc: move $s1, $a0
    func_005a2cb0();  // 5a2cb0                                 // 0x005a5ed0: jal 0x5a2cb0
    *(vec128_t*)(sp) = s0;                                      // 0x005a5ed4: sq $s0, 0($sp)
    func_005a2d10();  // 5a2d10                                 // 0x005a5ed8: jal 0x5a2d10
    /* nop */                                                   // 0x005a5edc: nop 
    if (v0 != 0) goto label_0x5a6150;                           // 0x005a5ee0: bnez $v0, 0x5a6150
    /* nop */                                                   // 0x005a5ee4: nop 
    v0 = 1;                                                     // 0x005a5ee8: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x005a5eec: lui $at, 0x63
    *(uint8_t*)((s1) + 0x98a) = v0;                             // 0x005a5ef0: sb $v0, 0x98a($s1)
    s0 = g_0062d87e;  // Global at 0x0062d87e                   // 0x005a5ef4: lhu $s0, -0x2782($at)
    at = (s0 < 7) ? 1 : 0;                                      // 0x005a5ef8: slti $at, $s0, 7
    if (at != 0) goto label_0x5a5f08;                           // 0x005a5efc: bnez $at, 0x5a5f08
    a0 = 0x20;                                                  // 0x005a5f00: addiu $a0, $zero, 0x20
    s0 = 6;                                                     // 0x005a5f04: addiu $s0, $zero, 6
label_0x5a5f08:
    func_00548290();  // 548290                                 // 0x005a5f08: jal 0x548290
    /* nop */                                                   // 0x005a5f0c: nop 
    if (v0 == 0) goto label_0x5a5f7c;                           // 0x005a5f10: beqz $v0, 0x5a5f7c
    a0 = 0x10;                                                  // 0x005a5f14: addiu $a0, $zero, 0x10
    a0 = *(int8_t*)((s1) + 0x8ff);                              // 0x005a5f18: lb $a0, 0x8ff($s1)
    if (a0 <= 0) goto label_0x5a5f60;                           // 0x005a5f1c: blez $a0, 0x5a5f60
    v0 = 2;                                                     // 0x005a5f20: addiu $v0, $zero, 2
    at = (a0 < s0) ? 1 : 0;                                     // 0x005a5f24: slt $at, $a0, $s0
    if (at == 0) goto label_0x5a5f5c;                           // 0x005a5f28: beqz $at, 0x5a5f5c
    v1 = 0x0024b480;  // gp-0x5c70                              // 0x005a5f2c: addiu $v1, $gp, -0x5c70
    v0 = 0xff;                                                  // 0x005a5f30: addiu $v0, $zero, 0xff
    v1 = v1 + a0;                                               // 0x005a5f34: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005a5f38: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x5a5f4c;                          // 0x005a5f3c: beq $v1, $v0, 0x5a5f4c
    /* nop */                                                   // 0x005a5f40: nop 
    if (v1 != 0) goto label_0x5a5f5c;                           // 0x005a5f44: bnez $v1, 0x5a5f5c
    /* nop */                                                   // 0x005a5f48: nop 
label_0x5a5f4c:
    func_001b8010();  // 1b8010                                 // 0x005a5f4c: jal 0x1b8010
    a0 = 5;                                                     // 0x005a5f50: addiu $a0, $zero, 5
    goto label_0x5a6154;                                        // 0x005a5f54: b 0x5a6154
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a5f58: ld $ra, 0x20($sp)
label_0x5a5f5c:
    v0 = 2;                                                     // 0x005a5f5c: addiu $v0, $zero, 2
label_0x5a5f60:
    a0 = 1;                                                     // 0x005a5f60: addiu $a0, $zero, 1
    *(uint8_t*)((s1) + 0xe) = v0;                               // 0x005a5f64: sb $v0, 0xe($s1)
    *(uint8_t*)((s1) + 0xf) = 0;                                // 0x005a5f68: sb $zero, 0xf($s1)
    func_001b8010();  // 1b8010                                 // 0x005a5f6c: jal 0x1b8010
    *(uint8_t*)((s1) + 0x98a) = 0;                              // 0x005a5f70: sb $zero, 0x98a($s1)
    goto label_0x5a6150;                                        // 0x005a5f74: b 0x5a6150
    /* nop */                                                   // 0x005a5f78: nop 
label_0x5a5f7c:
    func_00548290();  // 548290                                 // 0x005a5f7c: jal 0x548290
    /* nop */                                                   // 0x005a5f80: nop 
    if (v0 == 0) goto label_0x5a5fa8;                           // 0x005a5f84: beqz $v0, 0x5a5fa8
    a0 = 2;                                                     // 0x005a5f88: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x005a5f8c: jal 0x1b8010
    /* nop */                                                   // 0x005a5f90: nop 
    a0 = s1;                                                    // 0x005a5f94: move $a0, $s1
    func_005a5930();  // 5a5930                                 // 0x005a5f98: jal 0x5a5930
    a1 = 0;                                                     // 0x005a5f9c: move $a1, $zero
    goto label_0x5a6150;                                        // 0x005a5fa0: b 0x5a6150
    /* nop */                                                   // 0x005a5fa4: nop 
label_0x5a5fa8:
    v1 = *(int8_t*)((s1) + 0x8ff);                              // 0x005a5fa8: lb $v1, 0x8ff($s1)
    if (v1 < 0) goto label_0x5a6030;                            // 0x005a5fac: bltz $v1, 0x5a6030
    v0 = s0 + 1;                                                // 0x005a5fb0: addiu $v0, $s0, 1
    at = (v1 < s0) ? 1 : 0;                                     // 0x005a5fb4: slt $at, $v1, $s0
    if (at == 0) goto label_0x5a6030;                           // 0x005a5fb8: beqz $at, 0x5a6030
    /* nop */                                                   // 0x005a5fbc: nop 
    v0 = 4 << 16;                                               // 0x005a5fc0: lui $v0, 4
    func_00548290();  // 548290                                 // 0x005a5fc4: jal 0x548290
    a0 = 0x00040004;  // v0 | 4                                 // 0x005a5fc8: ori $a0, $v0, 4
    if (v0 == 0) goto label_0x5a6000;                           // 0x005a5fcc: beqz $v0, 0x5a6000
    /* nop */                                                   // 0x005a5fd0: nop 
    v1 = *(int8_t*)((s1) + 0x8ff);                              // 0x005a5fd4: lb $v1, 0x8ff($s1)
    if (v1 != 0) goto label_0x5a5fe8;                           // 0x005a5fd8: bnez $v1, 0x5a5fe8
    /* nop */                                                   // 0x005a5fdc: nop 
    goto label_0x5a6150;                                        // 0x005a5fe0: b 0x5a6150
    *(uint8_t*)((s1) + 0x8ff) = 0;                              // 0x005a5fe4: sb $zero, 0x8ff($s1)
label_0x5a5fe8:
    v0 = v1 + -1;                                               // 0x005a5fe8: addiu $v0, $v1, -1
    a0 = 0;                                                     // 0x005a5fec: move $a0, $zero
    func_001b8010();  // 1b8010                                 // 0x005a5ff0: jal 0x1b8010
    *(uint8_t*)((s1) + 0x8ff) = v0;                             // 0x005a5ff4: sb $v0, 0x8ff($s1)
    goto label_0x5a6150;                                        // 0x005a5ff8: b 0x5a6150
    /* nop */                                                   // 0x005a5ffc: nop 
label_0x5a6000:
    v0 = 8 << 16;                                               // 0x005a6000: lui $v0, 8
    func_00548290();  // 548290                                 // 0x005a6004: jal 0x548290
    a0 = 0x00080008;  // v0 | 8                                 // 0x005a6008: ori $a0, $v0, 8
    if (v0 == 0) goto label_0x5a6150;                           // 0x005a600c: beqz $v0, 0x5a6150
    /* nop */                                                   // 0x005a6010: nop 
    v0 = *(int8_t*)((s1) + 0x8ff);                              // 0x005a6014: lb $v0, 0x8ff($s1)
    a0 = 0;                                                     // 0x005a6018: move $a0, $zero
    v0 = v0 + 1;                                                // 0x005a601c: addiu $v0, $v0, 1
    func_001b8010();  // 1b8010                                 // 0x005a6020: jal 0x1b8010
    *(uint8_t*)((s1) + 0x8ff) = v0;                             // 0x005a6024: sb $v0, 0x8ff($s1)
    goto label_0x5a6150;                                        // 0x005a6028: b 0x5a6150
    /* nop */                                                   // 0x005a602c: nop 
label_0x5a6030:
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005a6030: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x5a60c0;                           // 0x005a6034: bnez $v0, 0x5a60c0
    /* nop */                                                   // 0x005a6038: nop 
    v0 = s0 + 5;                                                // 0x005a603c: addiu $v0, $s0, 5
    at = (v0 < v1) ? 1 : 0;                                     // 0x005a6040: slt $at, $v0, $v1
    if (at != 0) goto label_0x5a60c4;                           // 0x005a6044: bnez $at, 0x5a60c4
    v0 = 4 << 16;                                               // 0x005a6048: lui $v0, 4
    v0 = 1 << 16;                                               // 0x005a604c: lui $v0, 1
    func_00548290();  // 548290                                 // 0x005a6050: jal 0x548290
    a0 = 0x00010001;  // v0 | 1                                 // 0x005a6054: ori $a0, $v0, 1
    if (v0 == 0) goto label_0x5a6090;                           // 0x005a6058: beqz $v0, 0x5a6090
    /* nop */                                                   // 0x005a605c: nop 
    a0 = *(int8_t*)((s1) + 0x8ff);                              // 0x005a6060: lb $a0, 0x8ff($s1)
    v1 = s0 + 5;                                                // 0x005a6064: addiu $v1, $s0, 5
    if (a0 != v1) goto label_0x5a6078;                          // 0x005a6068: bne $a0, $v1, 0x5a6078
    /* nop */                                                   // 0x005a606c: nop 
    goto label_0x5a6150;                                        // 0x005a6070: b 0x5a6150
    *(uint8_t*)((s1) + 0x8ff) = v1;                             // 0x005a6074: sb $v1, 0x8ff($s1)
label_0x5a6078:
    v0 = a0 + 1;                                                // 0x005a6078: addiu $v0, $a0, 1
    a0 = 0;                                                     // 0x005a607c: move $a0, $zero
    func_001b8010();  // 1b8010                                 // 0x005a6080: jal 0x1b8010
    *(uint8_t*)((s1) + 0x8ff) = v0;                             // 0x005a6084: sb $v0, 0x8ff($s1)
    goto label_0x5a6150;                                        // 0x005a6088: b 0x5a6150
    /* nop */                                                   // 0x005a608c: nop 
label_0x5a6090:
    v0 = 2 << 16;                                               // 0x005a6090: lui $v0, 2
    func_00548290();  // 548290                                 // 0x005a6094: jal 0x548290
    a0 = 0x00020002;  // v0 | 2                                 // 0x005a6098: ori $a0, $v0, 2
    if (v0 == 0) goto label_0x5a6150;                           // 0x005a609c: beqz $v0, 0x5a6150
    /* nop */                                                   // 0x005a60a0: nop 
    v0 = *(int8_t*)((s1) + 0x8ff);                              // 0x005a60a4: lb $v0, 0x8ff($s1)
    a0 = 0;                                                     // 0x005a60a8: move $a0, $zero
    v0 = v0 + -1;                                               // 0x005a60ac: addiu $v0, $v0, -1
    func_001b8010();  // 1b8010                                 // 0x005a60b0: jal 0x1b8010
    *(uint8_t*)((s1) + 0x8ff) = v0;                             // 0x005a60b4: sb $v0, 0x8ff($s1)
    goto label_0x5a6150;                                        // 0x005a60b8: b 0x5a6150
    /* nop */                                                   // 0x005a60bc: nop 
label_0x5a60c0:
    v0 = 4 << 16;                                               // 0x005a60c0: lui $v0, 4
label_0x5a60c4:
    func_00548290();  // 548290                                 // 0x005a60c4: jal 0x548290
    a0 = 0x00040004;  // v0 | 4                                 // 0x005a60c8: ori $a0, $v0, 4
    if (v0 == 0) goto label_0x5a60f0;                           // 0x005a60cc: beqz $v0, 0x5a60f0
    /* nop */                                                   // 0x005a60d0: nop 
    v0 = *(int8_t*)((s1) + 0x8ff);                              // 0x005a60d4: lb $v0, 0x8ff($s1)
    a0 = 0;                                                     // 0x005a60d8: move $a0, $zero
    v0 = v0 + -1;                                               // 0x005a60dc: addiu $v0, $v0, -1
    func_001b8010();  // 1b8010                                 // 0x005a60e0: jal 0x1b8010
    *(uint8_t*)((s1) + 0x8ff) = v0;                             // 0x005a60e4: sb $v0, 0x8ff($s1)
    goto label_0x5a6150;                                        // 0x005a60e8: b 0x5a6150
    /* nop */                                                   // 0x005a60ec: nop 
label_0x5a60f0:
    v0 = 8 << 16;                                               // 0x005a60f0: lui $v0, 8
    func_00548290();  // 548290                                 // 0x005a60f4: jal 0x548290
    a0 = 0x00080008;  // v0 | 8                                 // 0x005a60f8: ori $a0, $v0, 8
    if (v0 == 0) goto label_0x5a610c;                           // 0x005a60fc: beqz $v0, 0x5a610c
    /* nop */                                                   // 0x005a6100: nop 
    goto label_0x5a6150;                                        // 0x005a6104: b 0x5a6150
    *(uint8_t*)((s1) + 0x8ff) = s0;                             // 0x005a6108: sb $s0, 0x8ff($s1)
label_0x5a610c:
    v0 = 1 << 16;                                               // 0x005a610c: lui $v0, 1
    func_00548290();  // 548290                                 // 0x005a6110: jal 0x548290
    a0 = 0x00010001;  // v0 | 1                                 // 0x005a6114: ori $a0, $v0, 1
    if (v0 == 0) goto label_0x5a6138;                           // 0x005a6118: beqz $v0, 0x5a6138
    /* nop */                                                   // 0x005a611c: nop 
    v0 = s0 + 1;                                                // 0x005a6120: addiu $v0, $s0, 1
    a0 = 0;                                                     // 0x005a6124: move $a0, $zero
    func_001b8010();  // 1b8010                                 // 0x005a6128: jal 0x1b8010
    *(uint8_t*)((s1) + 0x8ff) = v0;                             // 0x005a612c: sb $v0, 0x8ff($s1)
    goto label_0x5a6150;                                        // 0x005a6130: b 0x5a6150
    /* nop */                                                   // 0x005a6134: nop 
label_0x5a6138:
    v0 = 2 << 16;                                               // 0x005a6138: lui $v0, 2
    func_00548290();  // 548290                                 // 0x005a613c: jal 0x548290
    a0 = 0x00020002;  // v0 | 2                                 // 0x005a6140: ori $a0, $v0, 2
    if (v0 == 0) goto label_0x5a6150;                           // 0x005a6144: beqz $v0, 0x5a6150
    /* nop */                                                   // 0x005a6148: nop 
    *(uint8_t*)((s1) + 0x8ff) = s0;                             // 0x005a614c: sb $s0, 0x8ff($s1)
label_0x5a6150:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a6150: ld $ra, 0x20($sp)
label_0x5a6154:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a6154: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a6158: lq $s0, 0($sp)
    return;                                                     // 0x005a615c: jr $ra
    sp = sp + 0x30;                                             // 0x005a6160: addiu $sp, $sp, 0x30
}