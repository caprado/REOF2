void func_0012e258() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0012e258: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0012e25c: sd $s1, 0x28($sp)
    s1 = 0;                                                     // 0x0012e260: move $s1, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0012e264: sd $s2, 0x30($sp)
    s2 = a2;                                                    // 0x0012e268: move $s2, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x0012e26c: sd $s4, 0x40($sp)
    s4 = 0;                                                     // 0x0012e270: move $s4, $zero
    *(uint64_t*)((sp) + 0x58) = s7;                             // 0x0012e274: sd $s7, 0x58($sp)
    s7 = a0;                                                    // 0x0012e278: move $s7, $a0
    *(uint64_t*)((sp) + 0x60) = fp;                             // 0x0012e27c: sd $fp, 0x60($sp)
    fp = s7 + 4;                                                // 0x0012e280: addiu $fp, $s7, 4
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0012e284: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x0012e288: sd $s3, 0x38($sp)
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x0012e28c: sd $s5, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = s6;                             // 0x0012e290: sd $s6, 0x50($sp)
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x0012e294: sd $ra, 0x68($sp)
    v1 = *(int32_t*)((s7) + 0x58);                              // 0x0012e298: lw $v1, 0x58($s7)
    if (v1 <= 0) goto label_0x12e2e8;                           // 0x0012e29c: blez $v1, 0x12e2e8
    *(uint32_t*)((sp) + 0x10) = a3;                             // 0x0012e2a0: sw $a3, 0x10($sp)
    s0 = fp;                                                    // 0x0012e2a4: move $s0, $fp
    a0 = *(int32_t*)(s0);                                       // 0x0012e2a8: lw $a0, 0($s0)
    /* nop */                                                   // 0x0012e2ac: nop 
label_0x12e2b0:
    s0 = s0 + 4;                                                // 0x0012e2b0: addiu $s0, $s0, 4
    v1 = *(int32_t*)(a0);                                       // 0x0012e2b4: lw $v1, 0($a0)
    v0 = *(int32_t*)((v1) + 0x24);                              // 0x0012e2b8: lw $v0, 0x24($v1)
    /* call function at address in v0 */                        // 0x0012e2bc: jalr $v0
    a1 = 1;                                                     // 0x0012e2c0: addiu $a1, $zero, 1
    s1 = (unsigned)v0 >> 1;                                     // 0x0012e2c4: srl $s1, $v0, 1
    v1 = (s1 < s2) ? 1 : 0;                                     // 0x0012e2c8: slt $v1, $s1, $s2
    if (v1 != 0) goto label_0x12e394;                           // 0x0012e2cc: bnez $v1, 0x12e394
    v0 = 0;                                                     // 0x0012e2d0: move $v0, $zero
    v1 = *(int32_t*)((s7) + 0x58);                              // 0x0012e2d4: lw $v1, 0x58($s7)
    s4 = s4 + 1;                                                // 0x0012e2d8: addiu $s4, $s4, 1
    v0 = (s4 < v1) ? 1 : 0;                                     // 0x0012e2dc: slt $v0, $s4, $v1
    if (v0 != 0) { a0 = *(int32_t*)(s0); goto label_0x12e2b0; } // 0x0012e2e0: bnezl $v0, 0x12e2b0
    /* (delay slot executed only when the branch above is taken) */  // 0x0012e2e4: lw $a0, 0($s0)
label_0x12e2e8:
    if (v1 <= 0) goto label_0x12e390;                           // 0x0012e2e8: blez $v1, 0x12e390
    s4 = 0;                                                     // 0x0012e2ec: move $s4, $zero
    s5 = 0;                                                     // 0x0012e2f0: move $s5, $zero
    /* nop */                                                   // 0x0012e2f4: nop 
label_0x12e2f8:
    if (s2 <= 0) goto label_0x12e380;                           // 0x0012e2f8: blez $s2, 0x12e380
    s1 = 0;                                                     // 0x0012e2fc: move $s1, $zero
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x0012e300: lw $v0, 0x10($sp)
    s6 = s2 << 1;                                               // 0x0012e304: sll $s6, $s2, 1
    s0 = s5 + fp;                                               // 0x0012e308: addu $s0, $s5, $fp
    s3 = s5 + v0;                                               // 0x0012e30c: addu $s3, $s5, $v0
    a0 = *(int32_t*)(s0);                                       // 0x0012e310: lw $a0, 0($s0)
    /* nop */                                                   // 0x0012e314: nop 
label_0x12e318:
    a3 = sp;                                                    // 0x0012e318: move $a3, $sp
    a1 = 1;                                                     // 0x0012e31c: addiu $a1, $zero, 1
    v1 = *(int32_t*)(a0);                                       // 0x0012e320: lw $v1, 0($a0)
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x0012e324: lw $v0, 0x18($v1)
    /* call function at address in v0 */                        // 0x0012e328: jalr $v0
    a2 = s6;                                                    // 0x0012e32c: move $a2, $s6
    v1 = *(int32_t*)(s3);                                       // 0x0012e330: lw $v1, 0($s3)
    a1 = *(int32_t*)(sp);                                       // 0x0012e334: lw $a1, 0($sp)
    a0 = s1 << 1;                                               // 0x0012e338: sll $a0, $s1, 1
    a2 = *(int32_t*)((sp) + 4);                                 // 0x0012e33c: lw $a2, 4($sp)
    func_00107ab8();  // 107ab8                                 // 0x0012e340: jal 0x107ab8
    a0 = a0 + v1;                                               // 0x0012e344: addu $a0, $a0, $v1
    a0 = *(int32_t*)(s0);                                       // 0x0012e348: lw $a0, 0($s0)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x0012e34c: lw $v0, 4($sp)
    a1 = 0;                                                     // 0x0012e350: move $a1, $zero
    a3 = *(int32_t*)(a0);                                       // 0x0012e354: lw $a3, 0($a0)
    a2 = sp;                                                    // 0x0012e358: move $a2, $sp
    v0 = v0 << 0xf;                                             // 0x0012e35c: sll $v0, $v0, 0xf
    v0 = v0 >> 0x10;                                            // 0x0012e360: sra $v0, $v0, 0x10
    v1 = *(int32_t*)((a3) + 0x20);                              // 0x0012e364: lw $v1, 0x20($a3)
    /* call function at address in v1 */                        // 0x0012e368: jalr $v1
    s1 = s1 + v0;                                               // 0x0012e36c: addu $s1, $s1, $v0
    v0 = (s1 < s2) ? 1 : 0;                                     // 0x0012e370: slt $v0, $s1, $s2
    if (v0 != 0) { a0 = *(int32_t*)(s0); goto label_0x12e318; } // 0x0012e374: bnezl $v0, 0x12e318
    /* (delay slot executed only when the branch above is taken) */  // 0x0012e378: lw $a0, 0($s0)
    v1 = *(int32_t*)((s7) + 0x58);                              // 0x0012e37c: lw $v1, 0x58($s7)
label_0x12e380:
    s4 = s4 + 1;                                                // 0x0012e380: addiu $s4, $s4, 1
    v0 = (s4 < v1) ? 1 : 0;                                     // 0x0012e384: slt $v0, $s4, $v1
    if (v0 != 0) goto label_0x12e2f8;                           // 0x0012e388: bnez $v0, 0x12e2f8
    s5 = s5 + 4;                                                // 0x0012e38c: addiu $s5, $s5, 4
label_0x12e390:
    v0 = s1;                                                    // 0x0012e390: move $v0, $s1
label_0x12e394:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0012e394: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x0012e398: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0012e39c: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x0012e3a0: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x0012e3a4: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x0012e3a8: ld $s5, 0x48($sp)
    s6 = *(int64_t*)((sp) + 0x50);                              // 0x0012e3ac: ld $s6, 0x50($sp)
    s7 = *(int64_t*)((sp) + 0x58);                              // 0x0012e3b0: ld $s7, 0x58($sp)
    fp = *(int64_t*)((sp) + 0x60);                              // 0x0012e3b4: ld $fp, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x0012e3b8: ld $ra, 0x68($sp)
    return;                                                     // 0x0012e3bc: jr $ra
    sp = sp + 0x70;                                             // 0x0012e3c0: addiu $sp, $sp, 0x70
}