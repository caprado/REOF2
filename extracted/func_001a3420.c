/** @category graphics/render @status complete @author caprado */
void func_001a3420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001a3420: addiu $sp, $sp, -0x10
    t4 = a0;                                                    // 0x001a3424: move $t4, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x001a3428: sd $ra, 0($sp)
    func_001a32e0();  // 1a32e0                                 // 0x001a342c: jal 0x1a32e0
    t1 = 0;                                                     // 0x001a3430: move $t1, $zero
    v1 = -1;                                                    // 0x001a3434: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x1a3448;                          // 0x001a3438: bne $v0, $v1, 0x1a3448
    t3 = v0;                                                    // 0x001a343c: move $t3, $v0
    goto label_0x1a3470;                                        // 0x001a3440: b 0x1a3470
    v0 = v1;                                                    // 0x001a3444: move $v0, $v1
label_0x1a3448:
    goto label_0x1a3460;                                        // 0x001a3448: b 0x1a3460
    t2 = 0;                                                     // 0x001a344c: move $t2, $zero
label_0x1a3450:
    func_001a33a0();  // 1a33a0                                 // 0x001a3450: jal 0x1a33a0
    a1 = t2;                                                    // 0x001a3454: move $a1, $t2
    t1 = t1 + v0;                                               // 0x001a3458: addu $t1, $t1, $v0
    t2 = t2 + 1;                                                // 0x001a345c: addiu $t2, $t2, 1
label_0x1a3460:
    v0 = ((unsigned)t2 < (unsigned)t3) ? 1 : 0;                 // 0x001a3460: sltu $v0, $t2, $t3
    if (v0 != 0) goto label_0x1a3450;                           // 0x001a3464: bnez $v0, 0x1a3450
    a0 = t4;                                                    // 0x001a3468: move $a0, $t4
    v0 = t1;                                                    // 0x001a346c: move $v0, $t1
label_0x1a3470:
    ra = *(int64_t*)(sp);                                       // 0x001a3470: ld $ra, 0($sp)
    return;                                                     // 0x001a3474: jr $ra
    sp = sp + 0x10;                                             // 0x001a3478: addiu $sp, $sp, 0x10
}