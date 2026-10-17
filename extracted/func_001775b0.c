void func_001775b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001775b0: addiu $sp, $sp, -0x20
    a2 = 2;                                                     // 0x001775b4: addiu $a2, $zero, 2
    *(uint64_t*)(sp) = s0;                                      // 0x001775b8: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x001775bc: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001775c0: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x001775c4: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001775c8: sd $ra, 0x10($sp)
    func_001777d0();  // 1777d0                                 // 0x001775cc: jal 0x1777d0
    a1 = 1;                                                     // 0x001775d0: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x001775d4: move $a0, $s1
    a1 = 2;                                                     // 0x001775d8: addiu $a1, $zero, 2
    func_00177710();  // 177710                                 // 0x001775dc: jal 0x177710
    a2 = 3;                                                     // 0x001775e0: addiu $a2, $zero, 3
    a0 = s1;                                                    // 0x001775e4: move $a0, $s1
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x001775e8: lw $v0, 0x10($s0)
    a1 = 3;                                                     // 0x001775ec: addiu $a1, $zero, 3
    if (v0 == 0) goto label_0x177630;                           // 0x001775f0: beqz $v0, 0x177630
    a2 = 4;                                                     // 0x001775f4: addiu $a2, $zero, 4
    func_001777d0();  // 1777d0                                 // 0x001775f8: jal 0x1777d0
    /* nop */                                                   // 0x001775fc: nop 
    a0 = s1;                                                    // 0x00177600: move $a0, $s1
    a1 = 4;                                                     // 0x00177604: addiu $a1, $zero, 4
    func_00177710();  // 177710                                 // 0x00177608: jal 0x177710
    a2 = 5;                                                     // 0x0017760c: addiu $a2, $zero, 5
    a0 = s1;                                                    // 0x00177610: move $a0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00177614: ld $s0, 0($sp)
    a1 = 5;                                                     // 0x00177618: addiu $a1, $zero, 5
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017761c: ld $s1, 8($sp)
    a2 = 6;                                                     // 0x00177620: addiu $a2, $zero, 6
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00177624: ld $ra, 0x10($sp)
    return func_001777d0();  // Tail call                       // 0x00177628: j 0x1777d0
    sp = sp + 0x20;                                             // 0x0017762c: addiu $sp, $sp, 0x20
label_0x177630:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00177630: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00177634: ld $s0, 0($sp)
    a1 = 3;                                                     // 0x00177638: addiu $a1, $zero, 3
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0017763c: ld $ra, 0x10($sp)
    a2 = 6;                                                     // 0x00177640: addiu $a2, $zero, 6
    return func_001777d0();  // Tail call                       // 0x00177644: j 0x1777d0
    sp = sp + 0x20;                                             // 0x00177648: addiu $sp, $sp, 0x20
}