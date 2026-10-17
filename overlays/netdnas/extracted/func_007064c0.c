void func_007064c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007064c0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x007064c4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x007064c8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007064cc: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x007064d0: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007064d4: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x007064d8: lw $v0, 0x18($s0)
    if (v0 == 0) goto label_0x7064ec;                           // 0x007064dc: beqz $v0, 0x7064ec
    a0 = v0;                                                    // 0x007064e0: move $a0, $v0
    func_007143c0();  // 7143c0                                 // 0x007064e4: jal 0x7143c0
    /* nop */                                                   // 0x007064e8: nop 
label_0x7064ec:
    *(uint32_t*)((s0) + 0x18) = s1;                             // 0x007064ec: sw $s1, 0x18($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007064f0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x007064f4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007064f8: ld $s1, 8($sp)
    return;                                                     // 0x007064fc: jr $ra
    sp = sp + 0x20;                                             // 0x00706500: addiu $sp, $sp, 0x20
}