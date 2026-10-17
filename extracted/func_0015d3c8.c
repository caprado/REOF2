void func_0015d3c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015d3c8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0015d3cc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0015d3d0: sd $ra, 8($sp)
    func_0015e338();  // 15e338                                 // 0x0015d3d4: jal 0x15e338
    s0 = a0;                                                    // 0x0015d3d8: move $s0, $a0
    a0 = *(int32_t*)((v0) + 0x30);                              // 0x0015d3dc: lw $a0, 0x30($v0)
    v1 = *(int32_t*)((v0) + 0x2c);                              // 0x0015d3e0: lw $v1, 0x2c($v0)
    /* call function at address in v1 */                        // 0x0015d3e4: jalr $v1
    a1 = s0;                                                    // 0x0015d3e8: move $a1, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0015d3ec: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0015d3f0: ld $ra, 8($sp)
    return;                                                     // 0x0015d3f4: jr $ra
    sp = sp + 0x10;                                             // 0x0015d3f8: addiu $sp, $sp, 0x10
}