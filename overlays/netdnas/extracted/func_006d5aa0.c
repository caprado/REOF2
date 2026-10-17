void func_006d5aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d5aa0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d5aa4: sd $s0, 0x10($sp)
    a2 = sp;                                                    // 0x006d5aa8: move $a2, $sp
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d5aac: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006d5ab0: move $s0, $a0
    func_006d5e38();  // 6d5e38                                 // 0x006d5ab4: jal 0x6d5e38
    *(uint32_t*)((s0) + 0xa0) = 0;                              // 0x006d5ab8: sw $zero, 0xa0($s0)
    v0 = *(int32_t*)(v0);                                       // 0x006d5abc: lw $v0, 0($v0)
    if (v0 != 0) { v1 = *(int64_t*)((s0) + 0x88); goto label_0x6d5adc; }  // 0x006d5ac0: bnezl $v0, 0x6d5adc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5ac4: ld $v1, 0x88($s0)
    v1 = *(int64_t*)((s0) + 0x90);                              // 0x006d5ac8: ld $v1, 0x90($s0)
    v0 = 0;                                                     // 0x006d5acc: move $v0, $zero
    v1 = v1 + 1;                                                // 0x006d5ad0: daddiu $v1, $v1, 1
    goto label_0x6d5ae8;                                        // 0x006d5ad4: b 0x6d5ae8
    *(uint64_t*)((s0) + 0x90) = v1;                             // 0x006d5ad8: sd $v1, 0x90($s0)
label_0x6d5adc:
    v0 = *(int32_t*)(v0);                                       // 0x006d5adc: lw $v0, 0($v0)
    v1 = v1 + 1;                                                // 0x006d5ae0: daddiu $v1, $v1, 1
    *(uint64_t*)((s0) + 0x88) = v1;                             // 0x006d5ae4: sd $v1, 0x88($s0)
label_0x6d5ae8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d5ae8: ld $ra, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d5aec: ld $s0, 0x10($sp)
    return;                                                     // 0x006d5af0: jr $ra
    sp = sp + 0x30;                                             // 0x006d5af4: addiu $sp, $sp, 0x30
}