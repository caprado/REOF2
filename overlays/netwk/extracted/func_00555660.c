void func_00555660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00555660: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00555664: sd $ra, 0($sp)
    func_005a23e0();  // 5a23e0                                 // 0x00555668: jal 0x5a23e0
    /* nop */                                                   // 0x0055566c: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00555670: lw $v0, -0x5ddc($gp)
    a0 = v0 + 0x4c;                                             // 0x00555674: addiu $a0, $v0, 0x4c
    func_005529f0();  // 5529f0                                 // 0x00555678: jal 0x5529f0
    a1 = v0 + 0x2e;                                             // 0x0055567c: addiu $a1, $v0, 0x2e
    if (v0 >= 0) goto label_0x555698;                           // 0x00555680: bgez $v0, 0x555698
    /* nop */                                                   // 0x00555684: nop 
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00555688: lw $a0, -0x5ddc($gp)
    v1 = *(uint8_t*)((a0) + 0x39);                              // 0x0055568c: lbu $v1, 0x39($a0)
    v1 = v1 | 0xf;                                              // 0x00555690: ori $v1, $v1, 0xf
    *(uint8_t*)((a0) + 0x39) = v1;                              // 0x00555694: sb $v1, 0x39($a0)
label_0x555698:
    ra = *(int64_t*)(sp);                                       // 0x00555698: ld $ra, 0($sp)
    return;                                                     // 0x0055569c: jr $ra
    sp = sp + 0x10;                                             // 0x005556a0: addiu $sp, $sp, 0x10
}