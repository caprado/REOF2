void func_001c8790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001c8790: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001c8794: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001c8798: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001c879c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x001c87a0: move $s1, $a0
    func_001c7770();  // 1c7770                                 // 0x001c87a4: jal 0x1c7770
    s0 = a1;                                                    // 0x001c87a8: move $s0, $a1
    v0 = 0x31 << 16;                                            // 0x001c87ac: lui $v0, 0x31
    a0 = 0x3a;                                                  // 0x001c87b0: addiu $a0, $zero, 0x3a
    v0 = 0x0031669c;  // v0 + 0x669c                            // 0x001c87b4: addiu $v0, $v0, 0x669c
    a1 = 0x28;                                                  // 0x001c87b8: addiu $a1, $zero, 0x28
    g_0031669c = s1;  // Global at 0x0031669c                   // 0x001c87bc: sw $s1, 0($v0)
    a2 = 0x20;                                                  // 0x001c87c0: addiu $a2, $zero, 0x20
    func_001c75b0();  // 1c75b0                                 // 0x001c87c4: jal 0x1c75b0
    g_003166a0 = s0;  // Global at 0x003166a0                   // 0x001c87c8: sw $s0, 4($v0)
    s0 = (int64_t)v0 << 0x30;                                   // 0x001c87cc: dsll32 $s0, $v0, 0x10
    func_001c7780();  // 1c7780                                 // 0x001c87d0: jal 0x1c7780
    s0 = (int64_t)s0 >> 0x30;                                   // 0x001c87d4: dsra32 $s0, $s0, 0x10
    v0 = s0;                                                    // 0x001c87d8: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001c87dc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001c87e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c87e4: lq $s0, 0($sp)
    return;                                                     // 0x001c87e8: jr $ra
    sp = sp + 0x30;                                             // 0x001c87ec: addiu $sp, $sp, 0x30
}