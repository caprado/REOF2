void func_006f8750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f8750: addiu $sp, $sp, -0x20
    v1 = 0x3f;                                                  // 0x006f8754: addiu $v1, $zero, 0x3f
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f8758: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f875c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006f8760: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1e2);                            // 0x006f8764: lhu $a0, 0x1e2($a0)
    if (a0 == v1) goto label_0x6f8778;                          // 0x006f8768: beq $a0, $v1, 0x6f8778
    v1 = 0x41;                                                  // 0x006f876c: addiu $v1, $zero, 0x41
    if (a0 != v1) goto label_0x6f8788;                          // 0x006f8770: bne $a0, $v1, 0x6f8788
    /* nop */                                                   // 0x006f8774: nop 
label_0x6f8778:
    func_006f8730();  // 6f8730                                 // 0x006f8778: jal 0x6f8730
    a0 = s0;                                                    // 0x006f877c: move $a0, $s0
    func_00663d10();  // 663d10                                 // 0x006f8780: jal 0x663d10
    a1 = 1;                                                     // 0x006f8784: addiu $a1, $zero, 1
label_0x6f8788:
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006f8788: lhu $a0, 0x1e2($s0)
    v1 = 0x41;                                                  // 0x006f878c: addiu $v1, $zero, 0x41
    if (a0 != v1) goto label_0x6f87a4;                          // 0x006f8790: bne $a0, $v1, 0x6f87a4
    /* nop */                                                   // 0x006f8794: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006f8798: lw $v1, 0xbb8($s0)
    v1 = v1 | 0x4000;                                           // 0x006f879c: ori $v1, $v1, 0x4000
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x006f87a0: sw $v1, 0xbb8($s0)
label_0x6f87a4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f87a4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f87a8: lq $s0, 0($sp)
    return;                                                     // 0x006f87ac: jr $ra
    sp = sp + 0x20;                                             // 0x006f87b0: addiu $sp, $sp, 0x20
}