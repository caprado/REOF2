void func_006c44b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c44b0: addiu $sp, $sp, -0x10
    at = 0x76 << 16;                                            // 0x006c44b4: lui $at, 0x76
    *(uint64_t*)(sp) = ra;                                      // 0x006c44b8: sd $ra, 0($sp)
    v1 = g_007671f1;  // Global at 0x007671f1                   // 0x006c44bc: lbu $v1, 0x71f1($at)
    if (v1 != 0) goto label_0x6c44f8;                           // 0x006c44c0: bnez $v1, 0x6c44f8
    at = 0x49 << 16;                                            // 0x006c44c4: lui $at, 0x49
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x006c44c8: lbu $a0, 3($a0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006c44cc: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x6c44f8;                          // 0x006c44d0: bne $a0, $v1, 0x6c44f8
    /* nop */                                                   // 0x006c44d4: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c44d8: lw $v0, -0x5ec4($gp)
    a0 = 0;                                                     // 0x006c44dc: move $a0, $zero
    a1 = g_0024a220;  // Global at 0x0024a220 (gp-0x6ed0)       // 0x006c44e0: lh $a1, -0x6ed0($gp)
    t0 = 0;                                                     // 0x006c44e4: move $t0, $zero
    a2 = g_0024a222;  // Global at 0x0024a222 (gp-0x6ece)       // 0x006c44e8: lh $a2, -0x6ece($gp)
    t1 = 1;                                                     // 0x006c44ec: addiu $t1, $zero, 1
    func_006c3f80();  // 6c3f80                                 // 0x006c44f0: jal 0x6c3f80
    a3 = v0 + 0x1d38;                                           // 0x006c44f4: addiu $a3, $v0, 0x1d38
label_0x6c44f8:
    ra = *(int64_t*)(sp);                                       // 0x006c44f8: ld $ra, 0($sp)
    return;                                                     // 0x006c44fc: jr $ra
    sp = sp + 0x10;                                             // 0x006c4500: addiu $sp, $sp, 0x10
}