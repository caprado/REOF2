/** @category game/state @status complete @author caprado */
void func_007d2820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d2820: addiu $sp, $sp, -0x10
    at = 0x80 << 16;                                            // 0x007d2824: lui $at, 0x80
    *(uint64_t*)(sp) = ra;                                      // 0x007d2828: sd $ra, 0($sp)
    v1 = g_008054c4;  // Global at 0x008054c4                   // 0x007d282c: lb $v1, 0x54c4($at)
    if (v1 == 0) goto label_0x7d2850;                           // 0x007d2830: beqz $v1, 0x7d2850
    /* nop */                                                   // 0x007d2834: nop 
    func_007d35d0();  // 7d35d0                                 // 0x007d2838: jal 0x7d35d0
    /* nop */                                                   // 0x007d283c: nop 
    at = 0x80 << 16;                                            // 0x007d2840: lui $at, 0x80
    v1 = g_008054e8;  // Global at 0x008054e8                   // 0x007d2844: lw $v1, 0x54e8($at)
    at = 0x80 << 16;                                            // 0x007d2848: lui $at, 0x80
    g_00805500 = v1;  // Global at 0x00805500                   // 0x007d284c: sw $v1, 0x5500($at)
label_0x7d2850:
    ra = *(int64_t*)(sp);                                       // 0x007d2850: ld $ra, 0($sp)
    return;                                                     // 0x007d2854: jr $ra
    sp = sp + 0x10;                                             // 0x007d2858: addiu $sp, $sp, 0x10
}