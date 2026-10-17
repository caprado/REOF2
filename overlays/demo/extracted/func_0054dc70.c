void func_0054dc70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0054dc70: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054dc74: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054dc78: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054dc7c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0054dc80: move $s1, $a0
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054dc84: lw $a0, -0x607c($gp)
    v1 = *(int32_t*)((a0) + 0x225c);                            // 0x0054dc88: lw $v1, 0x225c($a0)
    at = ((unsigned)a1 < (unsigned)v1) ? 1 : 0;                 // 0x0054dc8c: sltu $at, $a1, $v1
    if (at == 0) goto label_0x54dcc4;                           // 0x0054dc90: beqz $at, 0x54dcc4
    /* nop */                                                   // 0x0054dc94: nop 
    s0 = *(int32_t*)((a0) + 0x2258);                            // 0x0054dc98: lw $s0, 0x2258($a0)
    v0 = a1 << 4;                                               // 0x0054dc9c: sll $v0, $a1, 4
    v0 = v0 + a1;                                               // 0x0054dca0: addu $v0, $v0, $a1
    v0 = v0 << 3;                                               // 0x0054dca4: sll $v0, $v0, 3
    a1 = s1 + 0xb0;                                             // 0x0054dca8: addiu $a1, $s1, 0xb0
    s0 = s0 + v0;                                               // 0x0054dcac: addu $s0, $s0, $v0
    func_001c15a0();  // 1c15a0                                 // 0x0054dcb0: jal 0x1c15a0
    a0 = s0 + 8;                                                // 0x0054dcb4: addiu $a0, $s0, 8
    a0 = s0 + 0x48;                                             // 0x0054dcb8: addiu $a0, $s0, 0x48
    func_001c15a0();  // 1c15a0                                 // 0x0054dcbc: jal 0x1c15a0
    a1 = s1 + 0x1b0;                                            // 0x0054dcc0: addiu $a1, $s1, 0x1b0
label_0x54dcc4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054dcc4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054dcc8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054dccc: lq $s0, 0($sp)
    return;                                                     // 0x0054dcd0: jr $ra
    sp = sp + 0x30;                                             // 0x0054dcd4: addiu $sp, $sp, 0x30
}