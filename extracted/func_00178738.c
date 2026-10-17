void func_00178738() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00178738: addiu $sp, $sp, -0x20
    a1 = 8;                                                     // 0x0017873c: addiu $a1, $zero, 8
    *(uint64_t*)(sp) = s0;                                      // 0x00178740: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00178744: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00178748: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0017874c: sd $ra, 0x10($sp)
    func_00177938();  // 177938                                 // 0x00178750: jal 0x177938
    s1 = 1;                                                     // 0x00178754: addiu $s1, $zero, 1
    if (v0 == s1) goto label_0x1787a0;                          // 0x00178758: beq $v0, $s1, 0x1787a0
    a0 = s0;                                                    // 0x0017875c: move $a0, $s0
    func_001679c0();  // 1679c0                                 // 0x00178760: jal 0x1679c0
    a1 = *(int32_t*)((s0) + 0x1cd0);                            // 0x00178764: lw $a1, 0x1cd0($s0)
    if (v0 != s1) goto label_0x1787a0;                          // 0x00178768: bne $v0, $s1, 0x1787a0
    a0 = s0;                                                    // 0x0017876c: move $a0, $s0
    func_001787b8();  // 1787b8                                 // 0x00178770: jal 0x1787b8
    /* nop */                                                   // 0x00178774: nop 
    if (v0 == 0) goto label_0x1787a0;                           // 0x00178778: beqz $v0, 0x1787a0
    a0 = s0;                                                    // 0x0017877c: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x00178780: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00178784: ld $s1, 8($sp)
    a1 = 8;                                                     // 0x00178788: addiu $a1, $zero, 8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0017878c: ld $ra, 0x10($sp)
    a2 = 1;                                                     // 0x00178790: addiu $a2, $zero, 1
    return func_00177920();  // Tail call                       // 0x00178794: j 0x177920
    sp = sp + 0x20;                                             // 0x00178798: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0017879c: nop 
label_0x1787a0:
    s0 = *(int64_t*)(sp);                                       // 0x001787a0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001787a4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001787a8: ld $ra, 0x10($sp)
    return;                                                     // 0x001787ac: jr $ra
    sp = sp + 0x20;                                             // 0x001787b0: addiu $sp, $sp, 0x20
}