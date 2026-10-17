void func_001c7a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001c7a40: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x001c7a44: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001c7a48: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001c7a4c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x001c7a50: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x001c7a54: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x001c7a58: move $s1, $a1
    func_001c7770();  // 1c7770                                 // 0x001c7a5c: jal 0x1c7770
    s0 = a2;                                                    // 0x001c7a60: move $s0, $a2
    v0 = 0x31 << 16;                                            // 0x001c7a64: lui $v0, 0x31
    a0 = 7;                                                     // 0x001c7a68: addiu $a0, $zero, 7
    v0 = 0x0031669c;  // v0 + 0x669c                            // 0x001c7a6c: addiu $v0, $v0, 0x669c
    a1 = 0x28;                                                  // 0x001c7a70: addiu $a1, $zero, 0x28
    g_0031669c = s2;  // Global at 0x0031669c                   // 0x001c7a74: sw $s2, 0($v0)
    a2 = 0x20;                                                  // 0x001c7a78: addiu $a2, $zero, 0x20
    g_003166a0 = s1;  // Global at 0x003166a0                   // 0x001c7a7c: sh $s1, 4($v0)
    func_001c75b0();  // 1c75b0                                 // 0x001c7a80: jal 0x1c75b0
    g_003166a2 = s0;  // Global at 0x003166a2                   // 0x001c7a84: sh $s0, 6($v0)
    s0 = (int64_t)v0 << 0x30;                                   // 0x001c7a88: dsll32 $s0, $v0, 0x10
    func_001c7780();  // 1c7780                                 // 0x001c7a8c: jal 0x1c7780
    s0 = (int64_t)s0 >> 0x30;                                   // 0x001c7a90: dsra32 $s0, $s0, 0x10
    v0 = s0;                                                    // 0x001c7a94: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x001c7a98: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001c7a9c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001c7aa0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c7aa4: lq $s0, 0($sp)
    return;                                                     // 0x001c7aa8: jr $ra
    sp = sp + 0x40;                                             // 0x001c7aac: addiu $sp, $sp, 0x40
}