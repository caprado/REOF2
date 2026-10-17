void func_006120e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006120e0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006120e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006120e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006120ec: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006120f0: move $s1, $a0
    s0 = a1;                                                    // 0x006120f4: move $s0, $a1
    func_0018fba0();  // 18fba0                                 // 0x006120f8: jal 0x18fba0
    a0 = sp + 0x30;                                             // 0x006120fc: addiu $a0, $sp, 0x30
    a0 = *(int16_t*)(s0);                                       // 0x00612100: lh $a0, 0($s0)
    a1 = *(int16_t*)((s0) + 2);                                 // 0x00612104: lh $a1, 2($s0)
    a2 = *(int16_t*)((s0) + 4);                                 // 0x00612108: lh $a2, 4($s0)
    func_00343310();  // 343310                                 // 0x0061210c: jal 0x343310
    a3 = sp + 0x30;                                             // 0x00612110: addiu $a3, $sp, 0x30
    a2 = s1;                                                    // 0x00612114: move $a2, $s1
    a0 = 0;                                                     // 0x00612118: move $a0, $zero
    a1 = sp + 0x30;                                             // 0x0061211c: addiu $a1, $sp, 0x30
    func_005aecd0();  // 5aecd0                                 // 0x00612120: jal 0x5aecd0
    a3 = 1;                                                     // 0x00612124: addiu $a3, $zero, 1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00612128: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0061212c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00612130: lq $s0, 0($sp)
    return;                                                     // 0x00612134: jr $ra
    sp = sp + 0x70;                                             // 0x00612138: addiu $sp, $sp, 0x70
}