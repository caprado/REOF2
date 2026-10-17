void func_0059c0b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059c0b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059c0b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059c0b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059c0bc: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x34);                              // 0x0059c0c0: lw $s0, 0x34($a0)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0059c0c4: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x59c10c;                           // 0x0059c0c8: bnez $v1, 0x59c10c
    s1 = a0;                                                    // 0x0059c0cc: move $s1, $a0
    func_001afb80();  // 1afb80                                 // 0x0059c0d0: jal 0x1afb80
    a0 = s0;                                                    // 0x0059c0d4: move $a0, $s0
    if (v0 == 0) goto label_0x59c10c;                           // 0x0059c0d8: beqz $v0, 0x59c10c
    at = 0x72 << 16;                                            // 0x0059c0dc: lui $at, 0x72
    a3 = *(uint8_t*)((s0) + 3);                                 // 0x0059c0e0: lbu $a3, 3($s0)
    a2 = g_00718824;  // Global at 0x00718824                   // 0x0059c0e4: lw $a2, -0x77dc($at)
    a0 = 8;                                                     // 0x0059c0e8: addiu $a0, $zero, 8
    func_0058e0a0();  // 58e0a0                                 // 0x0059c0ec: jal 0x58e0a0
    a1 = 9;                                                     // 0x0059c0f0: addiu $a1, $zero, 9
    v1 = *(uint8_t*)((s1) + 0x44);                              // 0x0059c0f4: lbu $v1, 0x44($s1)
    at = 0x39 << 16;                                            // 0x0059c0f8: lui $at, 0x39
    g_003896d0 = v1;  // Global at 0x003896d0                   // 0x0059c0fc: sw $v1, -0x6930($at)
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x0059c100: lw $v1, 0x40($s1)
    at = 0x39 << 16;                                            // 0x0059c104: lui $at, 0x39
    g_003896d4 = v1;  // Global at 0x003896d4                   // 0x0059c108: sw $v1, -0x692c($at)
label_0x59c10c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059c10c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059c110: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c114: lq $s0, 0($sp)
    return;                                                     // 0x0059c118: jr $ra
    sp = sp + 0x30;                                             // 0x0059c11c: addiu $sp, $sp, 0x30
}