void func_0015e0b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015e0b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0015e0b4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0015e0b8: sd $ra, 8($sp)
    func_0015fc80();  // 15fc80                                 // 0x0015e0bc: jal 0x15fc80
    s0 = a0;                                                    // 0x0015e0c0: move $s0, $a0
    if (v0 != 0) goto label_0x15e0f0;                           // 0x0015e0c4: bnez $v0, 0x15e0f0
    a0 = s0;                                                    // 0x0015e0c8: move $a0, $s0
    a0 = 0x22 << 16;                                            // 0x0015e0cc: lui $a0, 0x22
    func_00163410();  // 163410                                 // 0x0015e0d0: jal 0x163410
    a0 = 0x002275d8;  // a0 + 0x75d8                            // 0x0015e0d4: addiu $a0, $a0, 0x75d8
    v0 = 0;                                                     // 0x0015e0d8: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0015e0dc: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0015e0e0: ld $ra, 8($sp)
    return;                                                     // 0x0015e0e4: jr $ra
    sp = sp + 0x10;                                             // 0x0015e0e8: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0015e0ec: nop 
label_0x15e0f0:
    func_0015f7e0();  // 15f7e0                                 // 0x0015e0f0: jal 0x15f7e0
    /* nop */                                                   // 0x0015e0f4: nop 
    s0 = *(int64_t*)(sp);                                       // 0x0015e0f8: ld $s0, 0($sp)
    a0 = v0;                                                    // 0x0015e0fc: move $a0, $v0
    ra = *(int64_t*)((sp) + 8);                                 // 0x0015e100: ld $ra, 8($sp)
    return func_0016bcb0();  // Tail call                       // 0x0015e104: j 0x16bcb0
    sp = sp + 0x10;                                             // 0x0015e108: addiu $sp, $sp, 0x10
}