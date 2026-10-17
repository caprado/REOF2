void func_006eb280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006eb280: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006eb284: sd $s4, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006eb288: sd $s2, 0x50($sp)
    s4 = t0;                                                    // 0x006eb28c: move $s4, $t0
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006eb290: sd $s1, 0x40($sp)
    s2 = a3;                                                    // 0x006eb294: move $s2, $a3
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006eb298: sd $s0, 0x30($sp)
    s1 = a2;                                                    // 0x006eb29c: move $s1, $a2
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006eb2a0: sd $ra, 0x80($sp)
    s0 = a0;                                                    // 0x006eb2a4: move $s0, $a0
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006eb2a8: sd $s3, 0x60($sp)
    func_006d4518();  // 6d4518                                 // 0x006eb2ac: jal 0x6d4518
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb2b0: lw $a0, 0x128($s0)
    if (v0 == 0) goto label_0x6eb388;                           // 0x006eb2b4: beqz $v0, 0x6eb388
    v0 = 0;                                                     // 0x006eb2b8: move $v0, $zero
    func_006d4248();  // 6d4248                                 // 0x006eb2bc: jal 0x6d4248
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb2c0: lw $a0, 0x128($s0)
    v1 = 0x30;                                                  // 0x006eb2c4: addiu $v1, $zero, 0x30
    if (v0 == 0) { /* break (trap) */ goto label_0x6eb2d0; }    // 0x006eb2c8: beqzl $v0, 0x6eb2d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb2cc: break 0, 7
label_0x6eb2d0:
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006eb2d0: div $zero, $v1, $v0
    v1 = lo;                                                    // 0x006eb2d4: mflo $v1
    if (s1 == 0) goto label_0x6eb2f0;                           // 0x006eb2d8: beqz $s1, 0x6eb2f0
    s3 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006eb2dc: mult $s3, $v1, $v0
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb2e0: lw $a0, 0x128($s0)
    a1 = s1;                                                    // 0x006eb2e4: move $a1, $s1
    func_006d1b50();  // 6d1b50                                 // 0x006eb2e8: jal 0x6d1b50
    a2 = s2;                                                    // 0x006eb2ec: move $a2, $s2
label_0x6eb2f0:
    a1 = *(int32_t*)((s0) + 0xb0);                              // 0x006eb2f0: lw $a1, 0xb0($s0)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb2f4: lw $a0, 0x128($s0)
    a2 = *(int32_t*)((a1) + 0x10);                              // 0x006eb2f8: lw $a2, 0x10($a1)
    func_006d1b50();  // 6d1b50                                 // 0x006eb2fc: jal 0x6d1b50
    a1 = a1 + 0x14;                                             // 0x006eb300: addiu $a1, $a1, 0x14
    a1 = 0x74 << 16;                                            // 0x006eb304: lui $a1, 0x74
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb308: lw $a0, 0x128($s0)
    a1 = 0x007440d0;  // a1 + 0x40d0                            // 0x006eb30c: addiu $a1, $a1, 0x40d0
    func_006d1b50();  // 6d1b50                                 // 0x006eb310: jal 0x6d1b50
    a2 = s3;                                                    // 0x006eb314: move $a2, $s3
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb318: lw $a0, 0x128($s0)
    a1 = sp;                                                    // 0x006eb31c: move $a1, $sp
    func_006d1b80();  // 6d1b80                                 // 0x006eb320: jal 0x6d1b80
    a2 = sp + 0x20;                                             // 0x006eb324: addiu $a2, $sp, 0x20
    func_006d4258();  // 6d4258                                 // 0x006eb328: jal 0x6d4258
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb32c: lw $a0, 0x128($s0)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb330: lw $a0, 0x128($s0)
    func_006d1a68();  // 6d1a68                                 // 0x006eb334: jal 0x6d1a68
    a1 = v0;                                                    // 0x006eb338: move $a1, $v0
    a1 = *(int32_t*)((s0) + 0xb0);                              // 0x006eb33c: lw $a1, 0xb0($s0)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb340: lw $a0, 0x128($s0)
    a2 = *(int32_t*)((a1) + 0x10);                              // 0x006eb344: lw $a2, 0x10($a1)
    func_006d1b50();  // 6d1b50                                 // 0x006eb348: jal 0x6d1b50
    a1 = a1 + 0x14;                                             // 0x006eb34c: addiu $a1, $a1, 0x14
    a1 = 0x74 << 16;                                            // 0x006eb350: lui $a1, 0x74
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb354: lw $a0, 0x128($s0)
    a1 = 0x00744100;  // a1 + 0x4100                            // 0x006eb358: addiu $a1, $a1, 0x4100
    func_006d1b50();  // 6d1b50                                 // 0x006eb35c: jal 0x6d1b50
    a2 = s3;                                                    // 0x006eb360: move $a2, $s3
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb364: lw $a0, 0x128($s0)
    a1 = sp;                                                    // 0x006eb368: move $a1, $sp
    func_006d1b50();  // 6d1b50                                 // 0x006eb36c: jal 0x6d1b50
    a2 = *(int32_t*)((sp) + 0x20);                              // 0x006eb370: lw $a2, 0x20($sp)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb374: lw $a0, 0x128($s0)
    a1 = s4;                                                    // 0x006eb378: move $a1, $s4
    func_006d1b80();  // 6d1b80                                 // 0x006eb37c: jal 0x6d1b80
    a2 = sp + 0x24;                                             // 0x006eb380: addiu $a2, $sp, 0x24
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x006eb384: lw $v0, 0x24($sp)
label_0x6eb388:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006eb388: ld $ra, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006eb38c: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006eb390: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006eb394: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006eb398: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006eb39c: ld $s0, 0x30($sp)
    return;                                                     // 0x006eb3a0: jr $ra
    sp = sp + 0x90;                                             // 0x006eb3a4: addiu $sp, $sp, 0x90
}