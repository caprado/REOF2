void func_007e2220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e2220: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e2224: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e2228: sq $s0, 0($sp)
    *(uint32_t*)((a0) + 0x1064) = 0;                            // 0x007e222c: sw $zero, 0x1064($a0)
    *(uint32_t*)((a0) + 0x1068) = 0;                            // 0x007e2230: sw $zero, 0x1068($a0)
    v0 = *(uint8_t*)((a0) + 0xc8c);                             // 0x007e2234: lbu $v0, 0xc8c($a0)
    if (v0 == 0) goto label_0x7e224c;                           // 0x007e2238: beqz $v0, 0x7e224c
    s0 = a0;                                                    // 0x007e223c: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x1064);                            // 0x007e2240: lw $v0, 0x1064($s0)
    v0 = v0 | 1;                                                // 0x007e2244: ori $v0, $v0, 1
    *(uint32_t*)((s0) + 0x1064) = v0;                           // 0x007e2248: sw $v0, 0x1064($s0)
label_0x7e224c:
    func_007e6e90();  // 7e6e90                                 // 0x007e224c: jal 0x7e6e90
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x007e2250: lbu $a0, 0xc8c($s0)
    *(uint8_t*)((s0) + 0x106d) = v0;                            // 0x007e2254: sb $v0, 0x106d($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e2258: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e225c: lq $s0, 0($sp)
    return;                                                     // 0x007e2260: jr $ra
    sp = sp + 0x20;                                             // 0x007e2264: addiu $sp, $sp, 0x20
}