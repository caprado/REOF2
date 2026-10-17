void func_0057b730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0057b730: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0057b734: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057b738: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057b73c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0057b740: move $s1, $a0
    func_001afb50();  // 1afb50                                 // 0x0057b744: jal 0x1afb50
    s0 = a2;                                                    // 0x0057b748: move $s0, $a2
    if (v0 == 0) goto label_0x57b790;                           // 0x0057b74c: beqz $v0, 0x57b790
    /* nop */                                                   // 0x0057b750: nop 
    a0 = *(uint8_t*)((s1) + 0xbb4);                             // 0x0057b754: lbu $a0, 0xbb4($s1)
    v1 = 1;                                                     // 0x0057b758: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x57b790;                          // 0x0057b75c: beq $a0, $v1, 0x57b790
    /* nop */                                                   // 0x0057b760: nop 
    v0 = 3;                                                     // 0x0057b764: addiu $v0, $zero, 3
    at = 0x49 << 16;                                            // 0x0057b768: lui $at, 0x49
    *(uint8_t*)((sp) + 0x3d) = s0;                              // 0x0057b76c: sb $s0, 0x3d($sp)
    a0 = 2;                                                     // 0x0057b770: addiu $a0, $zero, 2
    *(uint8_t*)((sp) + 0x3c) = v0;                              // 0x0057b774: sb $v0, 0x3c($sp)
    *(uint8_t*)((sp) + 0x3e) = 0;                               // 0x0057b778: sb $zero, 0x3e($sp)
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x0057b77c: sb $zero, 0x3f($sp)
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0057b780: lbu $a1, 0xbb0($s1)
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x0057b784: lbu $a3, 0x12bd($at)
    func_00660a90();  // 660a90                                 // 0x0057b788: jal 0x660a90
    a2 = sp + 0x3c;                                             // 0x0057b78c: addiu $a2, $sp, 0x3c
label_0x57b790:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057b790: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057b794: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057b798: lq $s0, 0($sp)
    return;                                                     // 0x0057b79c: jr $ra
    sp = sp + 0x40;                                             // 0x0057b7a0: addiu $sp, $sp, 0x40
}