void func_0012c970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012c970: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0012c974: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0012c978: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0012c97c: sd $ra, 8($sp)
    func_00124f08();  // 124f08                                 // 0x0012c980: jal 0x124f08
    a0 = *(int32_t*)((s0) + 4);                                 // 0x0012c984: lw $a0, 4($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0012c988: sb $zero, 1($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0012c98c: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0012c990: ld $s0, 0($sp)
    return;                                                     // 0x0012c994: jr $ra
    sp = sp + 0x10;                                             // 0x0012c998: addiu $sp, $sp, 0x10
}