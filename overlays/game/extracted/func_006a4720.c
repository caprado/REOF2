void func_006a4720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006a4720: addiu $sp, $sp, -0x10
    v1 = 2;                                                     // 0x006a4724: addiu $v1, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x006a4728: sd $ra, 0($sp)
    a1 = *(int32_t*)((a0) + 0x1168);                            // 0x006a472c: lw $a1, 0x1168($a0)
    if (a1 == v1) goto label_0x6a4770;                          // 0x006a4730: beq $a1, $v1, 0x6a4770
    v1 = 1;                                                     // 0x006a4734: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6a4760;                          // 0x006a4738: beq $a1, $v1, 0x6a4760
    /* nop */                                                   // 0x006a473c: nop 
    if (a1 == 0) goto label_0x6a4750;                           // 0x006a4740: beqz $a1, 0x6a4750
    /* nop */                                                   // 0x006a4744: nop 
    goto label_0x6a477c;                                        // 0x006a4748: b 0x6a477c
    ra = *(int64_t*)(sp);                                       // 0x006a474c: ld $ra, 0($sp)
label_0x6a4750:
    func_006a4790();  // 6a4790                                 // 0x006a4750: jal 0x6a4790
    /* nop */                                                   // 0x006a4754: nop 
    goto label_0x6a4778;                                        // 0x006a4758: b 0x6a4778
    /* nop */                                                   // 0x006a475c: nop 
label_0x6a4760:
    func_006a4820();  // 6a4820                                 // 0x006a4760: jal 0x6a4820
    /* nop */                                                   // 0x006a4764: nop 
    goto label_0x6a4778;                                        // 0x006a4768: b 0x6a4778
    /* nop */                                                   // 0x006a476c: nop 
label_0x6a4770:
    func_006a48f0();  // 6a48f0                                 // 0x006a4770: jal 0x6a48f0
    /* nop */                                                   // 0x006a4774: nop 
label_0x6a4778:
    ra = *(int64_t*)(sp);                                       // 0x006a4778: ld $ra, 0($sp)
label_0x6a477c:
    return;                                                     // 0x006a477c: jr $ra
    sp = sp + 0x10;                                             // 0x006a4780: addiu $sp, $sp, 0x10
}