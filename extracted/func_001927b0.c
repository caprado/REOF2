void func_001927b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001927b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001927b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001927b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001927bc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x001927c0: move $s1, $a0
    s0 = a1;                                                    // 0x001927c4: move $s0, $a1
    func_0018db00();  // 18db00                                 // 0x001927c8: jal 0x18db00
    a0 = s0;                                                    // 0x001927cc: move $a0, $s0
    g_0024ac14 = v0;  // Global at 0x0024ac14 (gp-0x64dc)       // 0x001927d0: sw $v0, -0x64dc($gp)
    a0 = s1;                                                    // 0x001927d4: move $a0, $s1
    v1 = *(int32_t*)((v0) + 0x10);                              // 0x001927d8: lw $v1, 0x10($v0)
    v0 = g_0024ac14;  // Global at 0x0024ac14 (gp-0x64dc)       // 0x001927dc: lw $v0, -0x64dc($gp)
    g_00249380 = s0;  // Global at 0x00249380 (gp-0x7d70)       // 0x001927e0: sw $s0, -0x7d70($gp)
    func_00192810();  // 192810                                 // 0x001927e4: jal 0x192810
    a1 = v1 + v0;                                               // 0x001927e8: addu $a1, $v1, $v0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001927ec: ld $ra, 0x20($sp)
    v0 = 1;                                                     // 0x001927f0: addiu $v0, $zero, 1
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001927f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001927f8: lq $s0, 0($sp)
    return;                                                     // 0x001927fc: jr $ra
    sp = sp + 0x30;                                             // 0x00192800: addiu $sp, $sp, 0x30
}