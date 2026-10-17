void func_001329b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001329b0: addiu $sp, $sp, -0x10
    if (a0 != 0) goto label_0x1329d0;                           // 0x001329b4: bnez $a0, 0x1329d0
    *(uint64_t*)(sp) = ra;                                      // 0x001329b8: sd $ra, 0($sp)
    a0 = 0x22 << 16;                                            // 0x001329bc: lui $a0, 0x22
    func_00127d90();  // 127d90                                 // 0x001329c0: jal 0x127d90
    a0 = 0x00223be0;  // a0 + 0x3be0                            // 0x001329c4: addiu $a0, $a0, 0x3be0
    goto label_0x1329d4;                                        // 0x001329c8: b 0x1329d4
    v0 = -1;                                                    // 0x001329cc: addiu $v0, $zero, -1
label_0x1329d0:
    v0 = *(int16_t*)((a0) + 0x60);                              // 0x001329d0: lh $v0, 0x60($a0)
label_0x1329d4:
    ra = *(int64_t*)(sp);                                       // 0x001329d4: ld $ra, 0($sp)
    return;                                                     // 0x001329d8: jr $ra
    sp = sp + 0x10;                                             // 0x001329dc: addiu $sp, $sp, 0x10
}