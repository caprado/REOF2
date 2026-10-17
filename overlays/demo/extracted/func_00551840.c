/** @category game/ui @status complete @author caprado */
void func_00551840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00551840: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00551844: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00551848: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0055184c: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00551850: sq $s0, 0($sp)
    func_001aeef0();  // 1aeef0                                 // 0x00551854: jal 0x1aeef0
    a0 = 0;                                                     // 0x00551858: move $a0, $zero
    at = 0x31 << 16;                                            // 0x0055185c: lui $at, 0x31
    s0 = g_0031381c;  // Global at 0x0031381c                   // 0x00551860: lw $s0, 0x381c($at)
    func_001d6fc0();  // 1d6fc0                                 // 0x00551864: jal 0x1d6fc0
    a0 = s0;                                                    // 0x00551868: move $a0, $s0
    s0 = s0 + v0;                                               // 0x0055186c: addu $s0, $s0, $v0
    a1 = 0;                                                     // 0x00551870: move $a1, $zero
    v0 = -0x40;                                                 // 0x00551874: addiu $v0, $zero, -0x40
    v1 = s0 + 0x3f;                                             // 0x00551878: addiu $v1, $s0, 0x3f
    s0 = v1 & v0;                                               // 0x0055187c: and $s0, $v1, $v0
    a2 = 0 | 0xad00;                                            // 0x00551880: ori $a2, $zero, 0xad00
    func_00107c70();  // 107c70                                 // 0x00551884: jal 0x107c70
    a0 = s0;                                                    // 0x00551888: move $a0, $s0
    g_0024b080 = s0;  // Global at 0x0024b080 (gp-0x6070)       // 0x0055188c: sw $s0, -0x6070($gp)
    a0 = 0;                                                     // 0x00551890: move $a0, $zero
    a1 = s0 + 0x8f8;                                            // 0x00551894: addiu $a1, $s0, 0x8f8
    a2 = 0x23;                                                  // 0x00551898: addiu $a2, $zero, 0x23
    func_001d9290();  // 1d9290                                 // 0x0055189c: jal 0x1d9290
    *(uint32_t*)((s0) + 4) = s1;                                // 0x005518a0: sw $s1, 4($s0)
    at = 0x31 << 16;                                            // 0x005518a4: lui $at, 0x31
    a0 = 0x4200;                                                // 0x005518a8: addiu $a0, $zero, 0x4200
    v0 = g_0030809a;  // Global at 0x0030809a                   // 0x005518ac: lbu $v0, -0x7f66($at)
    at = 1 << 16;                                               // 0x005518b0: lui $at, 1
    at = s0 + at;                                               // 0x005518b4: addu $at, $s0, $at
    *(uint32_t*)((at) + -0x78e4) = v0;                          // 0x005518b8: sw $v0, -0x78e4($at)
    at = 0x31 << 16;                                            // 0x005518bc: lui $at, 0x31
    v0 = g_00308071;  // Global at 0x00308071                   // 0x005518c0: lbu $v0, -0x7f8f($at)
    at = 1 << 16;                                               // 0x005518c4: lui $at, 1
    at = s0 + at;                                               // 0x005518c8: addu $at, $s0, $at
    func_001d3c20();  // 1d3c20                                 // 0x005518cc: jal 0x1d3c20
    *(uint32_t*)((at) + -0x78e0) = v0;                          // 0x005518d0: sw $v0, -0x78e0($at)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005518d4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005518d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005518dc: lq $s0, 0($sp)
    return;                                                     // 0x005518e0: jr $ra
    sp = sp + 0x30;                                             // 0x005518e4: addiu $sp, $sp, 0x30
}