void func_0063c750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0063c750: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0063c754: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063c758: sq $s0, 0($sp)
    func_001afb80();  // 1afb80                                 // 0x0063c75c: jal 0x1afb80
    s0 = a0;                                                    // 0x0063c760: move $s0, $a0
    v1 = 1;                                                     // 0x0063c764: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63c780;                          // 0x0063c768: bne $v0, $v1, 0x63c780
    /* nop */                                                   // 0x0063c76c: nop 
    func_006bbc50();  // 6bbc50                                 // 0x0063c770: jal 0x6bbc50
    /* nop */                                                   // 0x0063c774: nop 
    if (v0 != 0) goto label_0x63c798;                           // 0x0063c778: bnez $v0, 0x63c798
    /* nop */                                                   // 0x0063c77c: nop 
label_0x63c780:
    a0 = *(uint8_t*)((s0) + 0x54b);                             // 0x0063c780: lbu $a0, 0x54b($s0)
    v1 = 0x15;                                                  // 0x0063c784: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x63c798;                          // 0x0063c788: beq $a0, $v1, 0x63c798
    a0 = s0;                                                    // 0x0063c78c: move $a0, $s0
    func_0058b210();  // 58b210                                 // 0x0063c790: jal 0x58b210
    /* nop */                                                   // 0x0063c794: nop 
label_0x63c798:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063c798: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063c79c: lq $s0, 0($sp)
    return;                                                     // 0x0063c7a0: jr $ra
    sp = sp + 0x20;                                             // 0x0063c7a4: addiu $sp, $sp, 0x20
}