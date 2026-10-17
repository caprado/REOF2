void func_006d4830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d4830: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006d4834: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d4838: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d483c: sd $ra, 0x20($sp)
    func_006d4510();  // 6d4510                                 // 0x006d4840: jal 0x6d4510
    s0 = a0;                                                    // 0x006d4844: move $s0, $a0
    s1 = v0;                                                    // 0x006d4848: move $s1, $v0
    func_006d80d0();  // 6d80d0                                 // 0x006d484c: jal 0x6d80d0
    a0 = s1;                                                    // 0x006d4850: move $a0, $s1
    a0 = v0;                                                    // 0x006d4854: move $a0, $v0
    a1 = 2;                                                     // 0x006d4858: addiu $a1, $zero, 2
    func_006d78d0();  // 6d78d0                                 // 0x006d485c: jal 0x6d78d0
    a2 = s0;                                                    // 0x006d4860: move $a2, $s0
    if (v0 == 0) goto label_0x6d4884;                           // 0x006d4864: beqz $v0, 0x6d4884
    v0 = 0;                                                     // 0x006d4868: move $v0, $zero
    func_006d8188();  // 6d8188                                 // 0x006d486c: jal 0x6d8188
    a0 = s1;                                                    // 0x006d4870: move $a0, $s1
    a0 = v0;                                                    // 0x006d4874: move $a0, $v0
    a2 = s0;                                                    // 0x006d4878: move $a2, $s0
    func_006d78d0();  // 6d78d0                                 // 0x006d487c: jal 0x6d78d0
    a1 = 2;                                                     // 0x006d4880: addiu $a1, $zero, 2
label_0x6d4884:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d4884: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d4888: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d488c: ld $s0, 0($sp)
    return;                                                     // 0x006d4890: jr $ra
    sp = sp + 0x30;                                             // 0x006d4894: addiu $sp, $sp, 0x30
}