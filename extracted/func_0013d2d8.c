void func_0013d2d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0013d2d8: addiu $sp, $sp, -0x30
    v1 = 0x20 << 16;                                            // 0x0013d2dc: lui $v1, 0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0013d2e0: sd $s0, 0($sp)
    v1 = 0x00204708;  // v1 + 0x4708                            // 0x0013d2e4: addiu $v1, $v1, 0x4708
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0013d2e8: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0013d2ec: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0013d2f0: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0013d2f4: sd $ra, 0x20($sp)
    v0 = g_00204708;  // Global at 0x00204708                   // 0x0013d2f8: lw $v0, 0($v1)
    v0 = v0 + -1;                                               // 0x0013d2fc: addiu $v0, $v0, -1
    if (v0 != 0) goto label_0x13d378;                           // 0x0013d300: bnez $v0, 0x13d378
    g_00204708 = v0;  // Global at 0x00204708                   // 0x0013d304: sw $v0, 0($v1)
    s3 = 0x20 << 16;                                            // 0x0013d308: lui $s3, 0x20
    s2 = 1;                                                     // 0x0013d30c: addiu $s2, $zero, 1
    s0 = 0x00204710;  // s3 + 0x4710                            // 0x0013d310: addiu $s0, $s3, 0x4710
    s1 = 0xf;                                                   // 0x0013d314: addiu $s1, $zero, 0xf
label_0x13d318:
    v0 = *(int8_t*)(s0);                                        // 0x0013d318: lb $v0, 0($s0)
    if (v0 != s2) { s1 = s1 + -1; goto label_0x13d330; }        // 0x0013d31c: bnel $v0, $s2, 0x13d330
    /* (delay slot executed only when the branch above is taken) */  // 0x0013d320: addiu $s1, $s1, -1
    func_0013c978();  // 13c978                                 // 0x0013d324: jal 0x13c978
    a0 = s0;                                                    // 0x0013d328: move $a0, $s0
    s1 = s1 + -1;                                               // 0x0013d32c: addiu $s1, $s1, -1
label_0x13d330:
    if (s1 >= 0) goto label_0x13d318;                           // 0x0013d330: bgez $s1, 0x13d318
    s0 = s0 + 0x238;                                            // 0x0013d334: addiu $s0, $s0, 0x238
    a0 = s3 + 0x4710;                                           // 0x0013d338: addiu $a0, $s3, 0x4710
    a1 = 0;                                                     // 0x0013d33c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0013d340: jal 0x107c70
    a2 = 0x2380;                                                // 0x0013d344: addiu $a2, $zero, 0x2380
    func_0013d250();  // 13d250                                 // 0x0013d348: jal 0x13d250
    /* nop */                                                   // 0x0013d34c: nop 
    s0 = *(int64_t*)(sp);                                       // 0x0013d350: ld $s0, 0($sp)
    a0 = 0;                                                     // 0x0013d354: move $a0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0013d358: ld $s1, 8($sp)
    a1 = 0;                                                     // 0x0013d35c: move $a1, $zero
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0013d360: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0013d364: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0013d368: ld $ra, 0x20($sp)
    return func_0013d190();  // Tail call                       // 0x0013d36c: j 0x13d190
    sp = sp + 0x30;                                             // 0x0013d370: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x0013d374: nop 
label_0x13d378:
    s0 = *(int64_t*)(sp);                                       // 0x0013d378: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0013d37c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0013d380: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0013d384: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0013d388: ld $ra, 0x20($sp)
    return;                                                     // 0x0013d38c: jr $ra
    sp = sp + 0x30;                                             // 0x0013d390: addiu $sp, $sp, 0x30
}