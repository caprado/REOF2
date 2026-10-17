void func_001af900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001af900: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001af904: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001af908: sq $s0, 0($sp)
    func_001afb40();  // 1afb40                                 // 0x001af90c: jal 0x1afb40
    s0 = a0;                                                    // 0x001af910: move $s0, $a0
    v1 = 3;                                                     // 0x001af914: addiu $v1, $zero, 3
    if (v0 == v1) goto label_0x1af964;                          // 0x001af918: beq $v0, $v1, 0x1af964
    v1 = 2;                                                     // 0x001af91c: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x1af964;                          // 0x001af920: beq $v0, $v1, 0x1af964
    /* nop */                                                   // 0x001af924: nop 
    v1 = 1;                                                     // 0x001af928: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x1af958;                          // 0x001af92c: beq $v0, $v1, 0x1af958
    a0 = s0;                                                    // 0x001af930: move $a0, $s0
    if (v0 == 0) goto label_0x1af944;                           // 0x001af934: beqz $v0, 0x1af944
    a0 = s0;                                                    // 0x001af938: move $a0, $s0
    goto label_0x1af968;                                        // 0x001af93c: b 0x1af968
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001af940: ld $ra, 0x10($sp)
label_0x1af944:
    a1 = 0;                                                     // 0x001af944: move $a1, $zero
    func_007d3b40();  // 7d3b40                                 // 0x001af948: jal 0x7d3b40
    a2 = 0;                                                     // 0x001af94c: move $a2, $zero
    goto label_0x1af964;                                        // 0x001af950: b 0x1af964
    /* nop */                                                   // 0x001af954: nop 
label_0x1af958:
    a1 = 0;                                                     // 0x001af958: move $a1, $zero
    func_007d3430();  // 7d3430                                 // 0x001af95c: jal 0x7d3430
    a2 = 0;                                                     // 0x001af960: move $a2, $zero
label_0x1af964:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001af964: ld $ra, 0x10($sp)
label_0x1af968:
    s0 = *(vec128_t*)(sp);                                      // 0x001af968: lq $s0, 0($sp)
    return;                                                     // 0x001af96c: jr $ra
    sp = sp + 0x20;                                             // 0x001af970: addiu $sp, $sp, 0x20
}