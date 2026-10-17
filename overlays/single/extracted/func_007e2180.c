void func_007e2180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007e2180: addiu $sp, $sp, -0x10
    v0 = -5;                                                    // 0x007e2184: addiu $v0, $zero, -5
    *(uint64_t*)(sp) = ra;                                      // 0x007e2188: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0x1064);                            // 0x007e218c: lw $v1, 0x1064($a0)
    v0 = v1 & v0;                                               // 0x007e2190: and $v0, $v1, $v0
    *(uint32_t*)((a0) + 0x1064) = v0;                           // 0x007e2194: sw $v0, 0x1064($a0)
    *(uint8_t*)((a0) + 0x105b) = a1;                            // 0x007e2198: sb $a1, 0x105b($a0)
    func_007da650();  // 7da650                                 // 0x007e219c: jal 0x7da650
    a1 = 3;                                                     // 0x007e21a0: addiu $a1, $zero, 3
    ra = *(int64_t*)(sp);                                       // 0x007e21a4: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x007e21a8: move $v0, $zero
    return;                                                     // 0x007e21ac: jr $ra
    sp = sp + 0x10;                                             // 0x007e21b0: addiu $sp, $sp, 0x10
}