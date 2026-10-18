/** @category graphics/render @status complete @author caprado */
void func_001929a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001929a0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x001929a4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001929a8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001929ac: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x001929b0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x001929b4: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x001929b8: move $s1, $a2
    s0 = a1;                                                    // 0x001929bc: move $s0, $a1
    func_0018db00();  // 18db00                                 // 0x001929c0: jal 0x18db00
    a0 = s0;                                                    // 0x001929c4: move $a0, $s0
    g_0024ac14 = v0;  // Global at 0x0024ac14 (gp-0x64dc)       // 0x001929c8: sw $v0, -0x64dc($gp)
    a0 = s2;                                                    // 0x001929cc: move $a0, $s2
    v1 = *(int32_t*)((v0) + 0x10);                              // 0x001929d0: lw $v1, 0x10($v0)
    a1 = s1;                                                    // 0x001929d4: move $a1, $s1
    v0 = g_0024ac14;  // Global at 0x0024ac14 (gp-0x64dc)       // 0x001929d8: lw $v0, -0x64dc($gp)
    g_00249380 = s0;  // Global at 0x00249380 (gp-0x7d70)       // 0x001929dc: sw $s0, -0x7d70($gp)
    func_00192ab0();  // 192ab0                                 // 0x001929e0: jal 0x192ab0
    s0 = v1 + v0;                                               // 0x001929e4: addu $s0, $v1, $v0
    if (v0 == 0) goto label_0x1929fc;                           // 0x001929e8: beqz $v0, 0x1929fc
    a0 = v0;                                                    // 0x001929ec: move $a0, $v0
    a1 = s0;                                                    // 0x001929f0: move $a1, $s0
    func_00192a20();  // 192a20                                 // 0x001929f4: jal 0x192a20
    a2 = s1;                                                    // 0x001929f8: move $a2, $s1
label_0x1929fc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x001929fc: ld $ra, 0x30($sp)
    v0 = 1;                                                     // 0x00192a00: addiu $v0, $zero, 1
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00192a04: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00192a08: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00192a0c: lq $s0, 0($sp)
    return;                                                     // 0x00192a10: jr $ra
    sp = sp + 0x40;                                             // 0x00192a14: addiu $sp, $sp, 0x40
}