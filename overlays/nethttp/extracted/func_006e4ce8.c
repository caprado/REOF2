void func_006e4ce8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x70 << 16;                                            // 0x006e4ce8: lui $v1, 0x70
    sp = sp + -0x10;                                            // 0x006e4cec: addiu $sp, $sp, -0x10
    v0 = g_00707718;  // Global at 0x00707718                   // 0x006e4cf0: lw $v0, 0x7718($v1)
    *(uint64_t*)(sp) = ra;                                      // 0x006e4cf4: sd $ra, 0($sp)
    /* call function at address in v0 */                        // 0x006e4cf8: jalr $v0
    /* nop */                                                   // 0x006e4cfc: nop 
    func_006e4b28();  // 6e4b28                                 // 0x006e4d00: jal 0x6e4b28
    a0 = v0;                                                    // 0x006e4d04: move $a0, $v0
    ra = *(int64_t*)(sp);                                       // 0x006e4d08: ld $ra, 0($sp)
    return;                                                     // 0x006e4d0c: jr $ra
    sp = sp + 0x10;                                             // 0x006e4d10: addiu $sp, $sp, 0x10
}