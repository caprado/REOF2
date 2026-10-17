void func_0034dc50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0034dc50: addiu $sp, $sp, -0x20
    v0 = 9;                                                     // 0x0034dc54: addiu $v0, $zero, 9
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0034dc58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034dc5c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0034dc60: move $s0, $a0
    if (s0 != v0) goto label_0x34dc74;                          // 0x0034dc64: bne $s0, $v0, 0x34dc74
    v0 = 1;                                                     // 0x0034dc68: addiu $v0, $zero, 1
    goto label_0x34dc78;                                        // 0x0034dc6c: b 0x34dc78
    g_0024b044 = v0;  // Global at 0x0024b044 (gp-0x60ac)       // 0x0034dc70: sw $v0, -0x60ac($gp)
label_0x34dc74:
    g_0024b044 = 0;  // Global at 0x0024b044 (gp-0x60ac)        // 0x0034dc74: sw $zero, -0x60ac($gp)
label_0x34dc78:
    if (s0 == 0) goto label_0x34dc8c;                           // 0x0034dc78: beqz $s0, 0x34dc8c
    a0 = s0;                                                    // 0x0034dc7c: move $a0, $s0
    func_0034dbc0();  // 34dbc0                                 // 0x0034dc80: jal 0x34dbc0
    a0 = s0 + -1;                                               // 0x0034dc84: addiu $a0, $s0, -1
    a0 = s0;                                                    // 0x0034dc88: move $a0, $s0
label_0x34dc8c:
    func_0034dcb0();  // 34dcb0                                 // 0x0034dc8c: jal 0x34dcb0
    /* nop */                                                   // 0x0034dc90: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034dc94: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034dc98: lq $s0, 0($sp)
    return;                                                     // 0x0034dc9c: jr $ra
    sp = sp + 0x20;                                             // 0x0034dca0: addiu $sp, $sp, 0x20
}