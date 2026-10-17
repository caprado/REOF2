void func_005945d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005945d0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005945d4: sd $ra, 0($sp)
    func_001bbab0();  // 1bbab0                                 // 0x005945d8: jal 0x1bbab0
    /* nop */                                                   // 0x005945dc: nop 
    a0 = 0x31 << 16;                                            // 0x005945e0: lui $a0, 0x31
    a1 = 0;                                                     // 0x005945e4: move $a1, $zero
    a0 = 0x00308070;  // a0 + -0x7f90                           // 0x005945e8: addiu $a0, $a0, -0x7f90
    func_00107c70();  // 107c70                                 // 0x005945ec: jal 0x107c70
    a2 = 0x36;                                                  // 0x005945f0: addiu $a2, $zero, 0x36
    func_00544ce0();  // 544ce0                                 // 0x005945f4: jal 0x544ce0
    /* nop */                                                   // 0x005945f8: nop 
    at = 0x31 << 16;                                            // 0x005945fc: lui $at, 0x31
    func_00544ce0();  // 544ce0                                 // 0x00594600: jal 0x544ce0
    g_00308076 = v0;  // Global at 0x00308076                   // 0x00594604: sb $v0, -0x7f8a($at)
    func_0034e4f0();  // 34e4f0                                 // 0x00594608: jal 0x34e4f0
    a0 = v0;                                                    // 0x0059460c: move $a0, $v0
    at = 0x31 << 16;                                            // 0x00594610: lui $at, 0x31
    a0 = 0;                                                     // 0x00594614: move $a0, $zero
    func_00544c30();  // 544c30                                 // 0x00594618: jal 0x544c30
    g_00308073 = v0;  // Global at 0x00308073                   // 0x0059461c: sb $v0, -0x7f8d($at)
    at = 0x31 << 16;                                            // 0x00594620: lui $at, 0x31
    a0 = 1;                                                     // 0x00594624: addiu $a0, $zero, 1
    func_00544c30();  // 544c30                                 // 0x00594628: jal 0x544c30
    g_00308078 = v0;  // Global at 0x00308078                   // 0x0059462c: sb $v0, -0x7f88($at)
    at = 0x31 << 16;                                            // 0x00594630: lui $at, 0x31
    a0 = 2;                                                     // 0x00594634: addiu $a0, $zero, 2
    func_00544c30();  // 544c30                                 // 0x00594638: jal 0x544c30
    g_00308080 = v0;  // Global at 0x00308080                   // 0x0059463c: sh $v0, -0x7f80($at)
    at = 0x31 << 16;                                            // 0x00594640: lui $at, 0x31
    func_005b64b0();  // 5b64b0                                 // 0x00594644: jal 0x5b64b0
    g_0030807c = v0;  // Global at 0x0030807c                   // 0x00594648: sb $v0, -0x7f84($at)
    at = 0x31 << 16;                                            // 0x0059464c: lui $at, 0x31
    func_005b64e0();  // 5b64e0                                 // 0x00594650: jal 0x5b64e0
    g_00308072 = v0;  // Global at 0x00308072                   // 0x00594654: sb $v0, -0x7f8e($at)
    func_005b65c0();  // 5b65c0                                 // 0x00594658: jal 0x5b65c0
    /* nop */                                                   // 0x0059465c: nop 
    func_00594590();  // 594590                                 // 0x00594660: jal 0x594590
    /* nop */                                                   // 0x00594664: nop 
    func_001af240();  // 1af240                                 // 0x00594668: jal 0x1af240
    /* nop */                                                   // 0x0059466c: nop 
    v0 = 1;                                                     // 0x00594670: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x00594674: lui $at, 0x31
    g_003137d2 = v0;  // Global at 0x003137d2                   // 0x00594678: sb $v0, 0x37d2($at)
    func_001b7970();  // 1b7970                                 // 0x0059467c: jal 0x1b7970
    g_0024ada8 = 0;  // Global at 0x0024ada8 (gp-0x6348)        // 0x00594680: sh $zero, -0x6348($gp)
    ra = *(int64_t*)(sp);                                       // 0x00594684: ld $ra, 0($sp)
    return;                                                     // 0x00594688: jr $ra
    sp = sp + 0x10;                                             // 0x0059468c: addiu $sp, $sp, 0x10
}