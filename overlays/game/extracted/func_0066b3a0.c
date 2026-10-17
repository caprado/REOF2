void func_0066b3a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0066b3a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0066b3a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066b3a8: sq $s0, 0($sp)
    func_001afb50();  // 1afb50                                 // 0x0066b3ac: jal 0x1afb50
    s0 = a0;                                                    // 0x0066b3b0: move $s0, $a0
    v1 = 1;                                                     // 0x0066b3b4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x66b3cc;                          // 0x0066b3b8: bne $v0, $v1, 0x66b3cc
    /* nop */                                                   // 0x0066b3bc: nop 
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x0066b3c0: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x0066b3c4: jal 0x57b350
    a0 = s0;                                                    // 0x0066b3c8: move $a0, $s0
label_0x66b3cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066b3cc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066b3d0: lq $s0, 0($sp)
    return;                                                     // 0x0066b3d4: jr $ra
    sp = sp + 0x20;                                             // 0x0066b3d8: addiu $sp, $sp, 0x20
}