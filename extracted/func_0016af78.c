void func_0016af78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0016af78: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016af7c: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0016af80: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016af84: sd $s2, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0016af88: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0016af8c: sd $ra, 0x18($sp)
    func_0016b000();  // 16b000                                 // 0x0016af90: jal 0x16b000
    s2 = 1;                                                     // 0x0016af94: addiu $s2, $zero, 1
    if (v0 == s2) goto label_0x16afe8;                          // 0x0016af98: beq $v0, $s2, 0x16afe8
    a0 = s1;                                                    // 0x0016af9c: move $a0, $s1
    s0 = *(int32_t*)((s1) + 0x1af4);                            // 0x0016afa0: lw $s0, 0x1af4($s1)
    func_00167980();  // 167980                                 // 0x0016afa4: jal 0x167980
    a1 = s0;                                                    // 0x0016afa8: move $a1, $s0
    a0 = s1;                                                    // 0x0016afac: move $a0, $s1
    if (v0 != s2) goto label_0x16afe8;                          // 0x0016afb0: bne $v0, $s2, 0x16afe8
    a1 = s0;                                                    // 0x0016afb4: move $a1, $s0
    func_0016b0d0();  // 16b0d0                                 // 0x0016afb8: jal 0x16b0d0
    /* nop */                                                   // 0x0016afbc: nop 
    if (v0 == 0) goto label_0x16afe8;                           // 0x0016afc0: beqz $v0, 0x16afe8
    a0 = s1;                                                    // 0x0016afc4: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016afc8: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0016afcc: ld $s0, 0($sp)
    a1 = 1;                                                     // 0x0016afd0: addiu $a1, $zero, 1
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016afd4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0016afd8: ld $ra, 0x18($sp)
    return func_0016b070();  // Tail call                       // 0x0016afdc: j 0x16b070
    sp = sp + 0x20;                                             // 0x0016afe0: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0016afe4: nop 
label_0x16afe8:
    s0 = *(int64_t*)(sp);                                       // 0x0016afe8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016afec: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016aff0: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0016aff4: ld $ra, 0x18($sp)
    return;                                                     // 0x0016aff8: jr $ra
    sp = sp + 0x20;                                             // 0x0016affc: addiu $sp, $sp, 0x20
}