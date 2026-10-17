void func_007058d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007058d8: addiu $sp, $sp, -0x10
    v0 = a1;                                                    // 0x007058dc: move $v0, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x007058e0: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x007058e4: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x007058e8: sd $ra, 8($sp)
    a1 = *(int32_t*)((v0) + 4);                                 // 0x007058ec: lw $a1, 4($v0)
    func_007123a8();  // 7123a8                                 // 0x007058f0: jal 0x7123a8
    a0 = *(int32_t*)(v0);                                       // 0x007058f4: lw $a0, 0($v0)
    v1 = ((unsigned)v0 < (unsigned)0x801) ? 1 : 0;              // 0x007058f8: sltiu $v1, $v0, 0x801
    if (v1 == 0) goto label_0x705910;                           // 0x007058fc: beqz $v1, 0x705910
    v0 = 7;                                                     // 0x00705900: addiu $v0, $zero, 7
    v0 = 0x40;                                                  // 0x00705904: addiu $v0, $zero, 0x40
    *(uint32_t*)(s0) = v0;                                      // 0x00705908: sw $v0, 0($s0)
    v0 = 0;                                                     // 0x0070590c: move $v0, $zero
label_0x705910:
    s0 = *(int64_t*)(sp);                                       // 0x00705910: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00705914: ld $ra, 8($sp)
    return;                                                     // 0x00705918: jr $ra
    sp = sp + 0x10;                                             // 0x0070591c: addiu $sp, $sp, 0x10
}