void func_0071a610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0071a610: addiu $sp, $sp, -0x70
    v1 = 0x75 << 16;                                            // 0x0071a614: lui $v1, 0x75
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0071a618: sd $s0, 0x40($sp)
    s0 = 0x75 << 16;                                            // 0x0071a61c: lui $s0, 0x75
    t0 = sp + 0x10;                                             // 0x0071a620: addiu $t0, $sp, 0x10
    v0 = 0x75 << 16;                                            // 0x0071a624: lui $v0, 0x75
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x0071a628: sd $s1, 0x48($sp)
    s0 = 0x0074ad18;  // s0 + -0x52e8                           // 0x0071a62c: addiu $s0, $s0, -0x52e8
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x0071a630: sd $s2, 0x50($sp)
    s2 = sp + 0x20;                                             // 0x0071a634: addiu $s2, $sp, 0x20
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x0071a638: sd $s3, 0x58($sp)
    s3 = a0;                                                    // 0x0071a63c: move $s3, $a0
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x0071a640: sd $s4, 0x60($sp)
    s4 = a1;                                                    // 0x0071a644: move $s4, $a1
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x0071a648: sd $ra, 0x68($sp)
    a2 = 0x75 << 16;                                            // 0x0071a64c: lui $a2, 0x75
    t4 = 0x0074fe60;  // v0 + -0x1a0                            // 0x0071a650: addiu $t4, $v0, -0x1a0
    /* ldl $t1, 7($t4) */                                       // 0x0071a654: ldl $t1, 7($t4)
    /* ldr $t1, 0($t4) */                                       // 0x0071a658: ldr $t1, 0($t4)
    t2 = g_0074fe68;  // Global at 0x0074fe68                   // 0x0071a65c: lw $t2, 8($t4)
    /* sdl $t1, 7($sp) */                                       // 0x0071a660: sdl $t1, 7($sp)
    /* sdr $t1, 0($sp) */                                       // 0x0071a664: sdr $t1, 0($sp)
    *(uint32_t*)((sp) + 8) = t2;                                // 0x0071a668: sw $t2, 8($sp)
    a1 = t0;                                                    // 0x0071a66c: move $a1, $t0
    t3 = 0x0074fe70;  // v1 + -0x190                            // 0x0071a670: addiu $t3, $v1, -0x190
    /* ldl $v0, 7($t3) */                                       // 0x0071a674: ldl $v0, 7($t3)
    /* ldr $v0, 0($t3) */                                       // 0x0071a678: ldr $v0, 0($t3)
    /* sdl $v0, 7($t0) */                                       // 0x0071a67c: sdl $v0, 7($t0)
    /* sdr $v0, 0($t0) */                                       // 0x0071a680: sdr $v0, 0($t0)
    a3 = 8;                                                     // 0x0071a684: addiu $a3, $zero, 8
    a0 = s0;                                                    // 0x0071a688: move $a0, $s0
    t0 = 0x0074fe78;  // a2 + -0x188                            // 0x0071a68c: addiu $t0, $a2, -0x188
    /* ldl $t4, 7($t0) */                                       // 0x0071a690: ldl $t4, 7($t0)
    /* ldr $t4, 0($t0) */                                       // 0x0071a694: ldr $t4, 0($t0)
    /* sdl $t4, 7($s2) */                                       // 0x0071a698: sdl $t4, 7($s2)
    /* sdr $t4, 0($s2) */                                       // 0x0071a69c: sdr $t4, 0($s2)
    func_0071a480();  // 71a480                                 // 0x0071a6a0: jal 0x71a480
    *(uint32_t*)((sp) + 0x30) = a3;                             // 0x0071a6a4: sw $a3, 0x30($sp)
    a0 = s0;                                                    // 0x0071a6a8: move $a0, $s0
    a1 = s2;                                                    // 0x0071a6ac: move $a1, $s2
    func_0071a480();  // 71a480                                 // 0x0071a6b0: jal 0x71a480
    s1 = v0;                                                    // 0x0071a6b4: move $s1, $v0
    t1 = 0x71 << 16;                                            // 0x0071a6b8: lui $t1, 0x71
    a3 = v0;                                                    // 0x0071a6bc: move $a3, $v0
    a0 = s3;                                                    // 0x0071a6c0: move $a0, $s3
    a2 = s1;                                                    // 0x0071a6c4: move $a2, $s1
    t2 = s4;                                                    // 0x0071a6c8: move $t2, $s4
    t1 = 0x00712908;  // t1 + 0x2908                            // 0x0071a6cc: addiu $t1, $t1, 0x2908
    a1 = sp;                                                    // 0x0071a6d0: move $a1, $sp
    func_0071a4c0();  // 71a4c0                                 // 0x0071a6d4: jal 0x71a4c0
    t0 = sp + 0x30;                                             // 0x0071a6d8: addiu $t0, $sp, 0x30
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0071a6dc: ld $s0, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x0071a6e0: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x0071a6e4: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x0071a6e8: ld $s3, 0x58($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x0071a6ec: ld $s4, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x0071a6f0: ld $ra, 0x68($sp)
    return;                                                     // 0x0071a6f4: jr $ra
    sp = sp + 0x70;                                             // 0x0071a6f8: addiu $sp, $sp, 0x70
}