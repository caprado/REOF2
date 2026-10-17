void func_0055f600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055f600: addiu $sp, $sp, -0x10
    a2 = a1;                                                    // 0x0055f604: move $a2, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x0055f608: sd $ra, 0($sp)
    a0 = *(int32_t*)((a0) + 0x34);                              // 0x0055f60c: lw $a0, 0x34($a0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x0055f610: lw $v1, 4($a0)
    a1 = *(int32_t*)(v1);                                       // 0x0055f614: lw $a1, 0($v1)
    if (a1 == 0) goto label_0x55f62c;                           // 0x0055f618: beqz $a1, 0x55f62c
    /* nop */                                                   // 0x0055f61c: nop 
    v0 = *(int32_t*)(a0);                                       // 0x0055f620: lw $v0, 0($a0)
    func_00192440();  // 192440                                 // 0x0055f624: jal 0x192440
    a0 = *(int32_t*)(v0);                                       // 0x0055f628: lw $a0, 0($v0)
label_0x55f62c:
    ra = *(int64_t*)(sp);                                       // 0x0055f62c: ld $ra, 0($sp)
    return;                                                     // 0x0055f630: jr $ra
    sp = sp + 0x10;                                             // 0x0055f634: addiu $sp, $sp, 0x10
}