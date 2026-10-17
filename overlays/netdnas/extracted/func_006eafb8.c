void func_006eafb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006eafb8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006eafbc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006eafc0: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006eafc4: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006eafc8: lw $v0, 0x54($s0)
    a0 = *(int32_t*)((v0) + 0x188);                             // 0x006eafcc: lw $a0, 0x188($v0)
    if (a0 == 0) goto label_0x6eb000;                           // 0x006eafd0: beqz $a0, 0x6eb000
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eafd4: ld $ra, 0x10($sp)
    a2 = *(int32_t*)((v0) + 0x184);                             // 0x006eafd8: lw $a2, 0x184($v0)
    func_00107c70();  // 107c70                                 // 0x006eafdc: jal 0x107c70
    a1 = 0;                                                     // 0x006eafe0: move $a1, $zero
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006eafe4: lw $v1, 0x54($s0)
    func_006e0178();  // 6e0178                                 // 0x006eafe8: jal 0x6e0178
    a0 = *(int32_t*)((v1) + 0x188);                             // 0x006eafec: lw $a0, 0x188($v1)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006eaff0: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0x188) = 0;                             // 0x006eaff4: sw $zero, 0x188($v0)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006eaff8: lw $v0, 0x54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eaffc: ld $ra, 0x10($sp)
label_0x6eb000:
    s0 = *(int64_t*)(sp);                                       // 0x006eb000: ld $s0, 0($sp)
    *(uint32_t*)((v0) + 0x184) = 0;                             // 0x006eb004: sw $zero, 0x184($v0)
    return;                                                     // 0x006eb008: jr $ra
    sp = sp + 0x20;                                             // 0x006eb00c: addiu $sp, $sp, 0x20
}