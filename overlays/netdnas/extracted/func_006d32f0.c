void func_006d32f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1d0;                                           // 0x006d32f0: addiu $sp, $sp, -0x1d0
    *(uint64_t*)((sp) + 0x190) = s0;                            // 0x006d32f4: sd $s0, 0x190($sp)
    *(uint64_t*)((sp) + 0x1a0) = s1;                            // 0x006d32f8: sd $s1, 0x1a0($sp)
    s0 = a0;                                                    // 0x006d32fc: move $s0, $a0
    *(uint64_t*)((sp) + 0x1c0) = ra;                            // 0x006d3300: sd $ra, 0x1c0($sp)
    func_006ccda0();  // 6ccda0                                 // 0x006d3304: jal 0x6ccda0
    *(uint64_t*)((sp) + 0x1b0) = s2;                            // 0x006d3308: sd $s2, 0x1b0($sp)
    s1 = v0;                                                    // 0x006d330c: move $s1, $v0
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006d3310: lw $v0, 8($s1)
    if (v0 == 0) goto label_0x6d33a4;                           // 0x006d3314: beqz $v0, 0x6d33a4
    ra = *(int64_t*)((sp) + 0x1c0);                             // 0x006d3318: ld $ra, 0x1c0($sp)
    if (s0 != 0) goto label_0x6d3334;                           // 0x006d331c: bnez $s0, 0x6d3334
    v0 = 0x75 << 16;                                            // 0x006d3320: lui $v0, 0x75
    func_006dff40();  // 6dff40                                 // 0x006d3324: jal 0x6dff40
    /* nop */                                                   // 0x006d3328: nop 
    s0 = v0;                                                    // 0x006d332c: move $s0, $v0
    v0 = 0x75 << 16;                                            // 0x006d3330: lui $v0, 0x75
label_0x6d3334:
    *(uint64_t*)(sp) = s0;                                      // 0x006d3334: sd $s0, 0($sp)
    s2 = 0x0074c360;  // v0 + -0x3ca0                           // 0x006d3338: addiu $s2, $v0, -0x3ca0
    a0 = 9;                                                     // 0x006d333c: addiu $a0, $zero, 9
    a1 = 1;                                                     // 0x006d3340: addiu $a1, $zero, 1
    a2 = s2;                                                    // 0x006d3344: move $a2, $s2
    func_006dfe38();  // 6dfe38                                 // 0x006d3348: jal 0x6dfe38
    a3 = 0x27c;                                                 // 0x006d334c: addiu $a3, $zero, 0x27c
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006d3350: lw $a0, 8($s1)
    func_006d59e8();  // 6d59e8                                 // 0x006d3354: jal 0x6d59e8
    a1 = sp;                                                    // 0x006d3358: move $a1, $sp
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006d335c: lw $a0, 8($s1)
    s0 = v0;                                                    // 0x006d3360: move $s0, $v0
    v0 = *(int64_t*)((a0) + 0x30);                              // 0x006d3364: ld $v0, 0x30($a0)
    if (v0 != 0) goto label_0x6d3380;                           // 0x006d3368: bnez $v0, 0x6d3380
    a2 = s2;                                                    // 0x006d336c: move $a2, $s2
    func_006d5870();  // 6d5870                                 // 0x006d3370: jal 0x6d5870
    /* nop */                                                   // 0x006d3374: nop 
    *(uint32_t*)((s1) + 8) = 0;                                 // 0x006d3378: sw $zero, 8($s1)
    a2 = s2;                                                    // 0x006d337c: move $a2, $s2
label_0x6d3380:
    a0 = 0xa;                                                   // 0x006d3380: addiu $a0, $zero, 0xa
    a1 = 1;                                                     // 0x006d3384: addiu $a1, $zero, 1
    func_006dfe38();  // 6dfe38                                 // 0x006d3388: jal 0x6dfe38
    a3 = 0x28e;                                                 // 0x006d338c: addiu $a3, $zero, 0x28e
    if (s0 == 0) goto label_0x6d33a4;                           // 0x006d3390: beqz $s0, 0x6d33a4
    ra = *(int64_t*)((sp) + 0x1c0);                             // 0x006d3394: ld $ra, 0x1c0($sp)
    func_006d2e80();  // 6d2e80                                 // 0x006d3398: jal 0x6d2e80
    a0 = s0;                                                    // 0x006d339c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x1c0);                             // 0x006d33a0: ld $ra, 0x1c0($sp)
label_0x6d33a4:
    s2 = *(int64_t*)((sp) + 0x1b0);                             // 0x006d33a4: ld $s2, 0x1b0($sp)
    s1 = *(int64_t*)((sp) + 0x1a0);                             // 0x006d33a8: ld $s1, 0x1a0($sp)
    s0 = *(int64_t*)((sp) + 0x190);                             // 0x006d33ac: ld $s0, 0x190($sp)
    return;                                                     // 0x006d33b0: jr $ra
    sp = sp + 0x1d0;                                            // 0x006d33b4: addiu $sp, $sp, 0x1d0
}