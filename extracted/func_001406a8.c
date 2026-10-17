void func_001406a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001406a8: addiu $sp, $sp, -0x10
    v0 = a0 + 0x10;                                             // 0x001406ac: addiu $v0, $a0, 0x10
    *(uint64_t*)(sp) = s0;                                      // 0x001406b0: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x001406b4: move $s0, $a1
    *(uint32_t*)(s0) = v0;                                      // 0x001406b8: sw $v0, 0($s0)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x001406bc: sd $ra, 8($sp)
    func_00140598();  // 140598                                 // 0x001406c0: jal 0x140598
    a0 = a0 + 8;                                                // 0x001406c4: addiu $a0, $a0, 8
    *(uint32_t*)((s0) + 4) = v0;                                // 0x001406c8: sw $v0, 4($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x001406cc: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001406d0: ld $s0, 0($sp)
    return;                                                     // 0x001406d4: jr $ra
    sp = sp + 0x10;                                             // 0x001406d8: addiu $sp, $sp, 0x10
}