void func_0015efb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0015efb0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0015efb4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0015efb8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015efbc: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0015efc0: sd $ra, 0x10($sp)
    s1 = *(int32_t*)((s0) + 0x40);                              // 0x0015efc4: lw $s1, 0x40($s0)
    if (s1 == 0) { s0 = *(int64_t*)(sp); goto label_0x15f034; } // 0x0015efc8: beqzl $s1, 0x15f034
    /* (delay slot executed only when the branch above is taken) */  // 0x0015efcc: ld $s0, 0($sp)
    func_00164070();  // 164070                                 // 0x0015efd0: jal 0x164070
    /* nop */                                                   // 0x0015efd4: nop 
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x0015efd8: sw $zero, 8($s0)
    func_001737e8();  // 1737e8                                 // 0x0015efdc: jal 0x1737e8
    a0 = s1;                                                    // 0x0015efe0: move $a0, $s1
    if (v0 == 0) goto label_0x15f000;                           // 0x0015efe4: beqz $v0, 0x15f000
    a0 = -0x134;                                                // 0x0015efe8: addiu $a0, $zero, -0x134
    func_0015e7b0();  // 15e7b0                                 // 0x0015efec: jal 0x15e7b0
    /* nop */                                                   // 0x0015eff0: nop 
    a0 = 0x22 << 16;                                            // 0x0015eff4: lui $a0, 0x22
    func_00163410();  // 163410                                 // 0x0015eff8: jal 0x163410
    a0 = 0x00227a00;  // a0 + 0x7a00                            // 0x0015effc: addiu $a0, $a0, 0x7a00
label_0x15f000:
    func_00162c08();  // 162c08                                 // 0x0015f000: jal 0x162c08
    a0 = s0 + 0x1ec;                                            // 0x0015f004: addiu $a0, $s0, 0x1ec
    *(uint32_t*)((s0) + 0x20c) = 0;                             // 0x0015f008: sw $zero, 0x20c($s0)
    v0 = *(int32_t*)((s0) + 0x44);                              // 0x0015f00c: lw $v0, 0x44($s0)
    if (v0 == 0) goto label_0x15f030;                           // 0x0015f010: beqz $v0, 0x15f030
    a0 = v0;                                                    // 0x0015f014: move $a0, $v0
    s0 = *(int64_t*)(sp);                                       // 0x0015f018: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015f01c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015f020: ld $ra, 0x10($sp)
    return func_00164398();  // Tail call                       // 0x0015f024: j 0x164398
    sp = sp + 0x20;                                             // 0x0015f028: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0015f02c: nop 
label_0x15f030:
    s0 = *(int64_t*)(sp);                                       // 0x0015f030: ld $s0, 0($sp)
label_0x15f034:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015f034: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015f038: ld $ra, 0x10($sp)
    return;                                                     // 0x0015f03c: jr $ra
    sp = sp + 0x20;                                             // 0x0015f040: addiu $sp, $sp, 0x20
}