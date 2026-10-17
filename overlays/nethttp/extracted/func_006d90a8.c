void func_006d90a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d90a8: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006d90ac: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d90b0: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006d90b4: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d90b8: sd $s1, 0x10($sp)
    a0 = s0 + 8;                                                // 0x006d90bc: addiu $a0, $s0, 8
    func_006c1890();  // 6c1890                                 // 0x006d90c0: jal 0x6c1890
    s1 = *(int32_t*)((s0) + 8);                                 // 0x006d90c4: lw $s1, 8($s0)
    v1 = v0;                                                    // 0x006d90c8: move $v1, $v0
    if (v1 != 0) goto label_0x6d90e4;                           // 0x006d90cc: bnez $v1, 0x6d90e4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d90d0: ld $ra, 0x20($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006d90d4: lw $v0, 8($s0)
    if (s1 != v0) { *(uint32_t*)((s0) + 0xd0) = s1; goto label_0x6d90e4; }  // 0x006d90d8: bnel $s1, $v0, 0x6d90e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d90dc: sw $s1, 0xd0($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d90e0: ld $ra, 0x20($sp)
label_0x6d90e4:
    v0 = v1;                                                    // 0x006d90e4: move $v0, $v1
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d90e8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d90ec: ld $s0, 0($sp)
    return;                                                     // 0x006d90f0: jr $ra
    sp = sp + 0x30;                                             // 0x006d90f4: addiu $sp, $sp, 0x30
}