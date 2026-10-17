void func_006d3ff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006d3ff0: addiu $sp, $sp, -0xe0
    v0 = a0;                                                    // 0x006d3ff4: move $v0, $a0
    *(uint64_t*)((sp) + 0xc0) = fp;                             // 0x006d3ff8: sd $fp, 0xc0($sp)
    v1 = a3;                                                    // 0x006d3ffc: move $v1, $a3
    *(uint64_t*)((sp) + 0xb0) = s7;                             // 0x006d4000: sd $s7, 0xb0($sp)
    fp = a1;                                                    // 0x006d4004: move $fp, $a1
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x006d4008: sd $s6, 0xa0($sp)
    s7 = t1;                                                    // 0x006d400c: move $s7, $t1
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006d4010: sd $s5, 0x90($sp)
    s6 = t2;                                                    // 0x006d4014: move $s6, $t2
    *(uint64_t*)((sp) + 0xd0) = ra;                             // 0x006d4018: sd $ra, 0xd0($sp)
    s5 = t3;                                                    // 0x006d401c: move $s5, $t3
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006d4020: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006d4024: sd $s3, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006d4028: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006d402c: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006d4030: sd $s0, 0x40($sp)
    *(uint32_t*)((sp) + 0x24) = a0;                             // 0x006d4034: sw $a0, 0x24($sp)
    *(uint32_t*)((sp) + 0x28) = a2;                             // 0x006d4038: sw $a2, 0x28($sp)
    *(uint32_t*)((sp) + 0x2c) = a3;                             // 0x006d403c: sw $a3, 0x2c($sp)
    *(uint32_t*)((sp) + 0x30) = t0;                             // 0x006d4040: sw $t0, 0x30($sp)
    *(uint32_t*)((sp) + 0x34) = 0;                              // 0x006d4044: sw $zero, 0x34($sp)
    *(uint32_t*)((sp) + 0x20) = 0;                              // 0x006d4048: sw $zero, 0x20($sp)
    s3 = *(int32_t*)((v0) + 8);                                 // 0x006d404c: lw $s3, 8($v0)
    if (v1 != 0) goto label_0x6d4060;                           // 0x006d4050: bnez $v1, 0x6d4060
    s4 = *(int32_t*)((v0) + 0xc);                               // 0x006d4054: lw $s4, 0xc($v0)
    goto label_0x6d41f8;                                        // 0x006d4058: b 0x6d41f8
    v0 = s3;                                                    // 0x006d405c: move $v0, $s3
label_0x6d4060:
    func_006d4458();  // 6d4458                                 // 0x006d4060: jal 0x6d4458
    /* nop */                                                   // 0x006d4064: nop 
    s1 = v0;                                                    // 0x006d4068: move $s1, $v0
    if (s1 != 0) goto label_0x6d4090;                           // 0x006d406c: bnez $s1, 0x6d4090
    a0 = s1;                                                    // 0x006d4070: move $a0, $s1
    goto label_0x6d41f8;                                        // 0x006d4074: b 0x6d41f8
    v0 = 0;                                                     // 0x006d4078: move $v0, $zero
label_0x6d407c:
    func_006d44d0();  // 6d44d0                                 // 0x006d407c: jal 0x6d44d0
    a0 = s1;                                                    // 0x006d4080: move $a0, $s1
    goto label_0x6d41f8;                                        // 0x006d4084: b 0x6d41f8
    v0 = 0;                                                     // 0x006d4088: move $v0, $zero
    /* nop */                                                   // 0x006d408c: nop 
label_0x6d4090:
    func_006d1a68();  // 6d1a68                                 // 0x006d4090: jal 0x6d1a68
    a1 = fp;                                                    // 0x006d4094: move $a1, $fp
    if (v0 == 0) goto label_0x6d407c;                           // 0x006d4098: beqz $v0, 0x6d407c
    v0 = *(int32_t*)((sp) + 0x34);                              // 0x006d409c: lw $v0, 0x34($sp)
    v0 = v0 + 1;                                                // 0x006d40a0: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x006d40a4: sw $v0, 0x34($sp)
    v0 = 1;                                                     // 0x006d40a8: addiu $v0, $zero, 1
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006d40ac: lw $v1, 0x34($sp)
    if (v1 == v0) goto label_0x6d40c4;                          // 0x006d40b0: beq $v1, $v0, 0x6d40c4
    a2 = *(int32_t*)((sp) + 0x20);                              // 0x006d40b4: lw $a2, 0x20($sp)
    a0 = s1;                                                    // 0x006d40b8: move $a0, $s1
    func_006d1b50();  // 6d1b50                                 // 0x006d40bc: jal 0x6d1b50
    a1 = sp;                                                    // 0x006d40c0: move $a1, $sp
label_0x6d40c4:
    a1 = *(int32_t*)((sp) + 0x2c);                              // 0x006d40c4: lw $a1, 0x2c($sp)
    a0 = s1;                                                    // 0x006d40c8: move $a0, $s1
    func_006d1b50();  // 6d1b50                                 // 0x006d40cc: jal 0x6d1b50
    a2 = *(int32_t*)((sp) + 0x30);                              // 0x006d40d0: lw $a2, 0x30($sp)
    v0 = *(int32_t*)((sp) + 0x28);                              // 0x006d40d4: lw $v0, 0x28($sp)
    if (v0 == 0) goto label_0x6d40ec;                           // 0x006d40d8: beqz $v0, 0x6d40ec
    a0 = s1;                                                    // 0x006d40dc: move $a0, $s1
    a1 = v0;                                                    // 0x006d40e0: move $a1, $v0
    func_006d1b50();  // 6d1b50                                 // 0x006d40e4: jal 0x6d1b50
    a2 = 8;                                                     // 0x006d40e8: addiu $a2, $zero, 8
label_0x6d40ec:
    s2 = sp + 0x20;                                             // 0x006d40ec: addiu $s2, $sp, 0x20
    a0 = s1;                                                    // 0x006d40f0: move $a0, $s1
    a1 = sp;                                                    // 0x006d40f4: move $a1, $sp
    func_006d1b80();  // 6d1b80                                 // 0x006d40f8: jal 0x6d1b80
    a2 = s2;                                                    // 0x006d40fc: move $a2, $s2
    s0 = 1;                                                     // 0x006d4100: addiu $s0, $zero, 1
    v0 = ((unsigned)s0 < (unsigned)s7) ? 1 : 0;                 // 0x006d4104: sltu $v0, $s0, $s7
    if (v0 == 0) goto label_0x6d4150;                           // 0x006d4108: beqz $v0, 0x6d4150
    /* nop */                                                   // 0x006d410c: nop 
    a0 = s1;                                                    // 0x006d4110: move $a0, $s1
    /* nop */                                                   // 0x006d4114: nop 
label_0x6d4118:
    func_006d1a68();  // 6d1a68                                 // 0x006d4118: jal 0x6d1a68
    a1 = fp;                                                    // 0x006d411c: move $a1, $fp
    s0 = s0 + 1;                                                // 0x006d4120: addiu $s0, $s0, 1
    a2 = *(int32_t*)((sp) + 0x20);                              // 0x006d4124: lw $a2, 0x20($sp)
    a0 = s1;                                                    // 0x006d4128: move $a0, $s1
    func_006d1b50();  // 6d1b50                                 // 0x006d412c: jal 0x6d1b50
    a1 = sp;                                                    // 0x006d4130: move $a1, $sp
    a0 = s1;                                                    // 0x006d4134: move $a0, $s1
    a1 = sp;                                                    // 0x006d4138: move $a1, $sp
    func_006d1b80();  // 6d1b80                                 // 0x006d413c: jal 0x6d1b80
    a2 = s2;                                                    // 0x006d4140: move $a2, $s2
    v0 = ((unsigned)s0 < (unsigned)s7) ? 1 : 0;                 // 0x006d4144: sltu $v0, $s0, $s7
    if (v0 != 0) goto label_0x6d4118;                           // 0x006d4148: bnez $v0, 0x6d4118
    a0 = s1;                                                    // 0x006d414c: move $a0, $s1
label_0x6d4150:
    if (s3 == 0) goto label_0x6d4190;                           // 0x006d4150: beqz $s3, 0x6d4190
    s0 = 0;                                                     // 0x006d4154: move $s0, $zero
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006d4158: lw $v0, 0x20($sp)
    if (v0 == 0) goto label_0x6d4190;                           // 0x006d415c: beqz $v0, 0x6d4190
    /* nop */                                                   // 0x006d4160: nop 
    a0 = v0;                                                    // 0x006d4164: move $a0, $v0
label_0x6d4168:
    if (s6 == 0) goto label_0x6d417c;                           // 0x006d4168: beqz $s6, 0x6d417c
    v0 = sp + s0;                                               // 0x006d416c: addu $v0, $sp, $s0
    v1 = *(uint8_t*)(v0);                                       // 0x006d4170: lbu $v1, 0($v0)
    *(uint8_t*)(s6) = v1;                                       // 0x006d4174: sb $v1, 0($s6)
    s6 = s6 + 1;                                                // 0x006d4178: addiu $s6, $s6, 1
label_0x6d417c:
    s3 = s3 + -1;                                               // 0x006d417c: addiu $s3, $s3, -1
    if (s3 == 0) goto label_0x6d4190;                           // 0x006d4180: beqz $s3, 0x6d4190
    s0 = s0 + 1;                                                // 0x006d4184: addiu $s0, $s0, 1
    if (s0 != a0) goto label_0x6d4168;                          // 0x006d4188: bne $s0, $a0, 0x6d4168
    /* nop */                                                   // 0x006d418c: nop 
label_0x6d4190:
    if (s4 == 0) goto label_0x6d41c8;                           // 0x006d4190: beqz $s4, 0x6d41c8
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006d4194: lw $v0, 0x20($sp)
    if (s0 == v0) goto label_0x6d41c8;                          // 0x006d4198: beq $s0, $v0, 0x6d41c8
    a0 = v0;                                                    // 0x006d419c: move $a0, $v0
label_0x6d41a0:
    if (s5 == 0) goto label_0x6d41b4;                           // 0x006d41a0: beqz $s5, 0x6d41b4
    v0 = sp + s0;                                               // 0x006d41a4: addu $v0, $sp, $s0
    v1 = *(uint8_t*)(v0);                                       // 0x006d41a8: lbu $v1, 0($v0)
    *(uint8_t*)(s5) = v1;                                       // 0x006d41ac: sb $v1, 0($s5)
    s5 = s5 + 1;                                                // 0x006d41b0: addiu $s5, $s5, 1
label_0x6d41b4:
    s4 = s4 + -1;                                               // 0x006d41b4: addiu $s4, $s4, -1
    if (s4 == 0) goto label_0x6d41c8;                           // 0x006d41b8: beqz $s4, 0x6d41c8
    s0 = s0 + 1;                                                // 0x006d41bc: addiu $s0, $s0, 1
    if (s0 != a0) goto label_0x6d41a0;                          // 0x006d41c0: bne $s0, $a0, 0x6d41a0
    /* nop */                                                   // 0x006d41c4: nop 
label_0x6d41c8:
    if (s3 != 0) goto label_0x6d4090;                           // 0x006d41c8: bnez $s3, 0x6d4090
    a0 = s1;                                                    // 0x006d41cc: move $a0, $s1
    if (s4 != 0) goto label_0x6d4090;                           // 0x006d41d0: bnez $s4, 0x6d4090
    /* nop */                                                   // 0x006d41d4: nop 
    func_006d44d0();  // 6d44d0                                 // 0x006d41d8: jal 0x6d44d0
    a0 = s1;                                                    // 0x006d41dc: move $a0, $s1
    a0 = sp;                                                    // 0x006d41e0: move $a0, $sp
    a1 = 0;                                                     // 0x006d41e4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d41e8: jal 0x107c70
    a2 = 0x14;                                                  // 0x006d41ec: addiu $a2, $zero, 0x14
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006d41f0: lw $v1, 0x24($sp)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006d41f4: lw $v0, 8($v1)
label_0x6d41f8:
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x006d41f8: ld $ra, 0xd0($sp)
    fp = *(int64_t*)((sp) + 0xc0);                              // 0x006d41fc: ld $fp, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xb0);                              // 0x006d4200: ld $s7, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x006d4204: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006d4208: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006d420c: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006d4210: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006d4214: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006d4218: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006d421c: ld $s0, 0x40($sp)
    return;                                                     // 0x006d4220: jr $ra
    sp = sp + 0xe0;                                             // 0x006d4224: addiu $sp, $sp, 0xe0
}