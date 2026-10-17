void func_006bb140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006bb140: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bb144: sd $s2, 0x20($sp)
    s2 = 0x70 << 16;                                            // 0x006bb148: lui $s2, 0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006bb14c: sd $ra, 0x60($sp)
    v0 = g_00704200;  // Global at 0x00704200                   // 0x006bb150: lw $v0, 0x4200($s2)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006bb154: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006bb158: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006bb15c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006bb160: sd $s1, 0x10($sp)
    if (v0 == 0) goto label_0x6bb1e8;                           // 0x006bb164: beqz $v0, 0x6bb1e8
    *(uint64_t*)(sp) = s0;                                      // 0x006bb168: sd $s0, 0($sp)
    s1 = 0x70 << 16;                                            // 0x006bb16c: lui $s1, 0x70
    v0 = g_0070421c;  // Global at 0x0070421c                   // 0x006bb170: lw $v0, 0x421c($s1)
    if (v0 <= 0) goto label_0x6bb1c8;                           // 0x006bb174: blez $v0, 0x6bb1c8
    s0 = 0;                                                     // 0x006bb178: move $s0, $zero
    s3 = 0x71 << 16;                                            // 0x006bb17c: lui $s3, 0x71
    s4 = 0x70 << 16;                                            // 0x006bb180: lui $s4, 0x70
    s5 = 0x70 << 16;                                            // 0x006bb184: lui $s5, 0x70
    v1 = g_00704200;  // Global at 0x00704200                   // 0x006bb188: lw $v1, 0x4200($s2)
    /* nop */                                                   // 0x006bb18c: nop 
label_0x6bb190:
    v0 = s0 << 2;                                               // 0x006bb190: sll $v0, $s0, 2
    v0 = v0 + v1;                                               // 0x006bb194: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x006bb198: lw $a0, 0($v0)
    if (a0 == 0) goto label_0x6bb1b0;                           // 0x006bb19c: beqz $a0, 0x6bb1b0
    v0 = *(int32_t*)((s1) + 0x421c);                            // 0x006bb1a0: lw $v0, 0x421c($s1)
    func_007017a0();  // 7017a0                                 // 0x006bb1a4: jal 0x7017a0
    /* nop */                                                   // 0x006bb1a8: nop 
    v0 = *(int32_t*)((s1) + 0x421c);                            // 0x006bb1ac: lw $v0, 0x421c($s1)
label_0x6bb1b0:
    s0 = s0 + 1;                                                // 0x006bb1b0: addiu $s0, $s0, 1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006bb1b4: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x6bb190;                           // 0x006bb1b8: bnez $v0, 0x6bb190
    v1 = *(int32_t*)((s2) + 0x4200);                            // 0x006bb1bc: lw $v1, 0x4200($s2)
    goto label_0x6bb1d8;                                        // 0x006bb1c0: b 0x6bb1d8
    v0 = *(int32_t*)((s3) + -0x1318);                           // 0x006bb1c4: lw $v0, -0x1318($s3)
label_0x6bb1c8:
    s3 = 0x71 << 16;                                            // 0x006bb1c8: lui $s3, 0x71
    s4 = 0x70 << 16;                                            // 0x006bb1cc: lui $s4, 0x70
    s5 = 0x70 << 16;                                            // 0x006bb1d0: lui $s5, 0x70
    v0 = g_0070ece8;  // Global at 0x0070ece8                   // 0x006bb1d4: lw $v0, -0x1318($s3)
label_0x6bb1d8:
    /* call function at address in v0 */                        // 0x006bb1d8: jalr $v0
    a0 = *(int32_t*)((s2) + 0x4200);                            // 0x006bb1dc: lw $a0, 0x4200($s2)
    goto label_0x6bb1f0;                                        // 0x006bb1e0: b 0x6bb1f0
    *(uint32_t*)((s2) + 0x4200) = 0;                            // 0x006bb1e4: sw $zero, 0x4200($s2)
label_0x6bb1e8:
    s4 = 0x70 << 16;                                            // 0x006bb1e8: lui $s4, 0x70
    s5 = 0x70 << 16;                                            // 0x006bb1ec: lui $s5, 0x70
label_0x6bb1f0:
    a0 = *(int32_t*)((s4) + 0x4228);                            // 0x006bb1f0: lw $a0, 0x4228($s4)
    if (a0 == 0) { a0 = *(int32_t*)((s5) + 0x422c); goto label_0x6bb20c; }  // 0x006bb1f4: beqzl $a0, 0x6bb20c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb1f8: lw $a0, 0x422c($s5)
    func_007017a0();  // 7017a0                                 // 0x006bb1fc: jal 0x7017a0
    /* nop */                                                   // 0x006bb200: nop 
    *(uint32_t*)((s4) + 0x4228) = 0;                            // 0x006bb204: sw $zero, 0x4228($s4)
    a0 = *(int32_t*)((s5) + 0x422c);                            // 0x006bb208: lw $a0, 0x422c($s5)
label_0x6bb20c:
    if (a0 == 0) goto label_0x6bb220;                           // 0x006bb20c: beqz $a0, 0x6bb220
    /* nop */                                                   // 0x006bb210: nop 
    func_006da638();  // 6da638                                 // 0x006bb214: jal 0x6da638
    /* nop */                                                   // 0x006bb218: nop 
    *(uint32_t*)((s5) + 0x422c) = 0;                            // 0x006bb21c: sw $zero, 0x422c($s5)
label_0x6bb220:
    func_006eb7e8();  // 6eb7e8                                 // 0x006bb220: jal 0x6eb7e8
    /* nop */                                                   // 0x006bb224: nop 
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006bb228: ld $ra, 0x60($sp)
    v0 = 0;                                                     // 0x006bb22c: move $v0, $zero
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006bb230: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006bb234: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006bb238: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bb23c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bb240: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bb244: ld $s0, 0($sp)
    return;                                                     // 0x006bb248: jr $ra
    sp = sp + 0x70;                                             // 0x006bb24c: addiu $sp, $sp, 0x70
}