void func_006b3f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006b3f90: addiu $sp, $sp, -0x70
    a1 = 0x71 << 16;                                            // 0x006b3f94: lui $a1, 0x71
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006b3f98: sd $s3, 0x50($sp)
    a1 = 0x00709438;  // a1 + -0x6bc8                           // 0x006b3f9c: addiu $a1, $a1, -0x6bc8
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006b3fa0: sd $s1, 0x30($sp)
    s3 = 0;                                                     // 0x006b3fa4: move $s3, $zero
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006b3fa8: sd $ra, 0x60($sp)
    s1 = a0;                                                    // 0x006b3fac: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006b3fb0: sd $s2, 0x40($sp)
    a0 = sp;                                                    // 0x006b3fb4: move $a0, $sp
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006b3fb8: sd $s0, 0x20($sp)
    s0 = *(int32_t*)((s1) + 0xb8);                              // 0x006b3fbc: lw $s0, 0xb8($s1)
    func_0010a4d8();  // 10a4d8                                 // 0x006b3fc0: jal 0x10a4d8
    a2 = *(uint16_t*)((s0) + 0x10);                             // 0x006b3fc4: lhu $a2, 0x10($s0)
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006b3fc8: lw $a2, 0xc($s0)
    a1 = 0x71 << 16;                                            // 0x006b3fcc: lui $a1, 0x71
    a3 = 0x71 << 16;                                            // 0x006b3fd0: lui $a3, 0x71
    t1 = 0x71 << 16;                                            // 0x006b3fd4: lui $t1, 0x71
    a1 = 0x00709440;  // a1 + -0x6bc0                           // 0x006b3fd8: addiu $a1, $a1, -0x6bc0
    a3 = 0x00709450;  // a3 + -0x6bb0                           // 0x006b3fdc: addiu $a3, $a3, -0x6bb0
    t1 = 0x00709458;  // t1 + -0x6ba8                           // 0x006b3fe0: addiu $t1, $t1, -0x6ba8
    a0 = 0;                                                     // 0x006b3fe4: move $a0, $zero
    t0 = sp;                                                    // 0x006b3fe8: move $t0, $sp
    func_006b3ac0();  // 6b3ac0                                 // 0x006b3fec: jal 0x6b3ac0
    t2 = 0;                                                     // 0x006b3ff0: move $t2, $zero
    s0 = v0;                                                    // 0x006b3ff4: move $s0, $v0
    if (s0 == 0) goto label_0x6b40f8;                           // 0x006b3ff8: beqz $s0, 0x6b40f8
    v0 = -0x3ea;                                                // 0x006b3ffc: addiu $v0, $zero, -0x3ea
    func_0010ae00();  // 10ae00                                 // 0x006b4000: jal 0x10ae00
    a0 = s0;                                                    // 0x006b4004: move $a0, $s0
    a2 = v0;                                                    // 0x006b4008: move $a2, $v0
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006b400c: sw $v0, 0x10($sp)
    a0 = s1;                                                    // 0x006b4010: move $a0, $s1
    a1 = s0;                                                    // 0x006b4014: move $a1, $s0
    a3 = -1;                                                    // 0x006b4018: addiu $a3, $zero, -1
    func_006b5198();  // 6b5198                                 // 0x006b401c: jal 0x6b5198
    t0 = 0;                                                     // 0x006b4020: move $t0, $zero
    s2 = v0;                                                    // 0x006b4024: move $s2, $v0
    func_006b97f8();  // 6b97f8                                 // 0x006b4028: jal 0x6b97f8
    a0 = s0;                                                    // 0x006b402c: move $a0, $s0
    if (s2 < 0) goto label_0x6b40fc;                            // 0x006b4030: bltz $s2, 0x6b40fc
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006b4034: lw $v0, 0x10($sp)
    if (s2 == v0) { s0 = sp + 0x10; goto label_0x6b4058; }      // 0x006b4038: beql $s2, $v0, 0x6b4058
    /* (delay slot executed only when the branch above is taken) */  // 0x006b403c: addiu $s0, $sp, 0x10
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006b4040: lw $v0, 0x20($s1)
    if (v0 != 0) goto label_0x6b40fc;                           // 0x006b4044: bnez $v0, 0x6b40fc
    v0 = -0x3eb;                                                // 0x006b4048: addiu $v0, $zero, -0x3eb
    goto label_0x6b40fc;                                        // 0x006b404c: b 0x6b40fc
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006b4050: sw $v0, 0x20($s1)
    /* nop */                                                   // 0x006b4054: nop 
label_0x6b4058:
    a0 = s1;                                                    // 0x006b4058: move $a0, $s1
    func_006b3e30();  // 6b3e30                                 // 0x006b405c: jal 0x6b3e30
    a1 = s0;                                                    // 0x006b4060: move $a1, $s0
    s3 = v0;                                                    // 0x006b4064: move $s3, $v0
    if (s3 == 0) goto label_0x6b410c;                           // 0x006b4068: beqz $s3, 0x6b410c
    a1 = 0x71 << 16;                                            // 0x006b406c: lui $a1, 0x71
    a0 = s3;                                                    // 0x006b4070: move $a0, $s3
    func_006b3bf8();  // 6b3bf8                                 // 0x006b4074: jal 0x6b3bf8
    a1 = 0x00709468;  // a1 + -0x6b98                           // 0x006b4078: addiu $a1, $a1, -0x6b98
    if (v0 != 0) goto label_0x6b40f8;                           // 0x006b407c: bnez $v0, 0x6b40f8
    v0 = -0x3f4;                                                // 0x006b4080: addiu $v0, $zero, -0x3f4
    a0 = s3;                                                    // 0x006b4084: move $a0, $s3
    func_0010a990();  // 10a990                                 // 0x006b4088: jal 0x10a990
    a1 = 0x20;                                                  // 0x006b408c: addiu $a1, $zero, 0x20
    if (v0 == 0) goto label_0x6b40f0;                           // 0x006b4090: beqz $v0, 0x6b40f0
    a1 = 0x71 << 16;                                            // 0x006b4094: lui $a1, 0x71
    a0 = v0 + 1;                                                // 0x006b4098: addiu $a0, $v0, 1
    a1 = 0x00709470;  // a1 + -0x6b90                           // 0x006b409c: addiu $a1, $a1, -0x6b90
    func_0010b0e8();  // 10b0e8                                 // 0x006b40a0: jal 0x10b0e8
    a2 = 4;                                                     // 0x006b40a4: addiu $a2, $zero, 4
    if (v0 != 0) goto label_0x6b40f8;                           // 0x006b40a8: bnez $v0, 0x6b40f8
    v0 = -0x3f4;                                                // 0x006b40ac: addiu $v0, $zero, -0x3f4
    func_006b97f8();  // 6b97f8                                 // 0x006b40b0: jal 0x6b97f8
    a0 = s3;                                                    // 0x006b40b4: move $a0, $s3
    a0 = s1;                                                    // 0x006b40b8: move $a0, $s1
    /* nop */                                                   // 0x006b40bc: nop 
label_0x6b40c0:
    func_006b3e30();  // 6b3e30                                 // 0x006b40c0: jal 0x6b3e30
    a1 = s0;                                                    // 0x006b40c4: move $a1, $s0
    s3 = v0;                                                    // 0x006b40c8: move $s3, $v0
    if (s3 == 0) goto label_0x6b4138;                           // 0x006b40cc: beqz $s3, 0x6b4138
    v0 = 0;                                                     // 0x006b40d0: move $v0, $zero
    func_006b97f8();  // 6b97f8                                 // 0x006b40d4: jal 0x6b97f8
    a0 = s3;                                                    // 0x006b40d8: move $a0, $s3
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006b40dc: lw $v0, 0x10($sp)
    if (v0 > 0) { a0 = s1; goto label_0x6b40c0; }               // 0x006b40e0: bgtzl $v0, 0x6b40c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b40e4: move $a0, $s1
    goto label_0x6b4138;                                        // 0x006b40e8: b 0x6b4138
    v0 = 0;                                                     // 0x006b40ec: move $v0, $zero
label_0x6b40f0:
    v0 = -0x3f4;                                                // 0x006b40f0: addiu $v0, $zero, -0x3f4
    /* nop */                                                   // 0x006b40f4: nop 
label_0x6b40f8:
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006b40f8: sw $v0, 0x20($s1)
label_0x6b40fc:
    if (s3 == 0) goto label_0x6b4110;                           // 0x006b40fc: beqz $s3, 0x6b4110
    v0 = 5;                                                     // 0x006b4100: addiu $v0, $zero, 5
    func_006b97f8();  // 6b97f8                                 // 0x006b4104: jal 0x6b97f8
    a0 = s3;                                                    // 0x006b4108: move $a0, $s3
label_0x6b410c:
    v0 = 5;                                                     // 0x006b410c: addiu $v0, $zero, 5
label_0x6b4110:
    a0 = *(int32_t*)((s1) + 0x13c);                             // 0x006b4110: lw $a0, 0x13c($s1)
    *(uint32_t*)((s1) + 0x1c) = v0;                             // 0x006b4114: sw $v0, 0x1c($s1)
    func_001cb020();  // 1cb020                                 // 0x006b4118: jal 0x1cb020
    a1 = 2;                                                     // 0x006b411c: addiu $a1, $zero, 2
    func_001cb140();  // 1cb140                                 // 0x006b4120: jal 0x1cb140
    a0 = 0;                                                     // 0x006b4124: move $a0, $zero
    v0 = -1;                                                    // 0x006b4128: addiu $v0, $zero, -1
    v1 = 1;                                                     // 0x006b412c: addiu $v1, $zero, 1
    *(uint32_t*)((s1) + 0x13c) = v0;                            // 0x006b4130: sw $v0, 0x13c($s1)
    *(uint32_t*)((s1) + 0x1c) = v1;                             // 0x006b4134: sw $v1, 0x1c($s1)
label_0x6b4138:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006b4138: ld $ra, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006b413c: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006b4140: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006b4144: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006b4148: ld $s0, 0x20($sp)
    return;                                                     // 0x006b414c: jr $ra
    sp = sp + 0x70;                                             // 0x006b4150: addiu $sp, $sp, 0x70
}