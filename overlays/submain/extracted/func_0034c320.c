void func_0034c320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0034c320: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x0034c324: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x0034c328: sd $ra, 0($sp)
    v1 = g_003137f5;  // Global at 0x003137f5                   // 0x0034c32c: lbu $v1, 0x37f5($at)
    if (v1 == 0) goto label_0x34c384;                           // 0x0034c330: beqz $v1, 0x34c384
    /* nop */                                                   // 0x0034c334: nop 
    func_0018d4c0();  // 18d4c0                                 // 0x0034c338: jal 0x18d4c0
    /* nop */                                                   // 0x0034c33c: nop 
    func_001ba2a0();  // 1ba2a0                                 // 0x0034c340: jal 0x1ba2a0
    a0 = 3;                                                     // 0x0034c344: addiu $a0, $zero, 3
    at = 0x31 << 16;                                            // 0x0034c348: lui $at, 0x31
    func_0019c700();  // 19c700                                 // 0x0034c34c: jal 0x19c700
    a0 = g_00313806;  // Global at 0x00313806                   // 0x0034c350: lhu $a0, 0x3806($at)
    at = 0x31 << 16;                                            // 0x0034c354: lui $at, 0x31
    g_003137f5 = 0;  // Global at 0x003137f5                    // 0x0034c358: sb $zero, 0x37f5($at)
    at = 0x31 << 16;                                            // 0x0034c35c: lui $at, 0x31
    g_00313806 = 0;  // Global at 0x00313806                    // 0x0034c360: sh $zero, 0x3806($at)
    at = 0x31 << 16;                                            // 0x0034c364: lui $at, 0x31
    g_00313808 = 0;  // Global at 0x00313808                    // 0x0034c368: sw $zero, 0x3808($at)
    at = 0x31 << 16;                                            // 0x0034c36c: lui $at, 0x31
    v1 = g_003137a0;  // Global at 0x003137a0                   // 0x0034c370: lbu $v1, 0x37a0($at)
    if (v1 == 0) goto label_0x34c384;                           // 0x0034c374: beqz $v1, 0x34c384
    /* nop */                                                   // 0x0034c378: nop 
    func_0034ac40();  // 34ac40                                 // 0x0034c37c: jal 0x34ac40
    /* nop */                                                   // 0x0034c380: nop 
label_0x34c384:
    ra = *(int64_t*)(sp);                                       // 0x0034c384: ld $ra, 0($sp)
    return;                                                     // 0x0034c388: jr $ra
    sp = sp + 0x10;                                             // 0x0034c38c: addiu $sp, $sp, 0x10
}