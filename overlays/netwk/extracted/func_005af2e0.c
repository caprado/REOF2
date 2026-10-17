void func_005af2e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005af2e0: lui $at, 0x63
    sp = sp + -0x10;                                            // 0x005af2e4: addiu $sp, $sp, -0x10
    v1 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005af2e8: lb $v1, -0x2210($at)
    a1 = 6;                                                     // 0x005af2ec: addiu $a1, $zero, 6
    if (v1 == a1) goto label_0x5af344;                          // 0x005af2f0: beq $v1, $a1, 0x5af344
    *(uint64_t*)((sp) + 8) = a0;                                // 0x005af2f4: sd $a0, 8($sp)
    at = 0x63 << 16;                                            // 0x005af2f8: lui $at, 0x63
    v1 = 0x18;                                                  // 0x005af2fc: addiu $v1, $zero, 0x18
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005af300: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5af344;                          // 0x005af304: bne $a0, $v1, 0x5af344
    /* nop */                                                   // 0x005af308: nop 
    v1 = *(int8_t*)((sp) + 8);                                  // 0x005af30c: lb $v1, 8($sp)
    at = 0x63 << 16;                                            // 0x005af310: lui $at, 0x63
    if (v1 != 0) goto label_0x5af334;                           // 0x005af314: bnez $v1, 0x5af334
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005af318: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005af31c: lui $at, 0x63
    v1 = g_0062de00;  // Global at 0x0062de00                   // 0x005af320: lb $v1, -0x2200($at)
    v1 = v1 + 1;                                                // 0x005af324: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005af328: lui $at, 0x63
    goto label_0x5af344;                                        // 0x005af32c: b 0x5af344
    g_0062de00 = v1;  // Global at 0x0062de00                   // 0x005af330: sb $v1, -0x2200($at)
label_0x5af334:
    at = 0x63 << 16;                                            // 0x005af334: lui $at, 0x63
    g_0062ddff = a1;  // Global at 0x0062ddff                   // 0x005af338: sb $a1, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005af33c: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005af340: sb $zero, -0x2200($at)
label_0x5af344:
    return;                                                     // 0x005af344: jr $ra
    sp = sp + 0x10;                                             // 0x005af348: addiu $sp, $sp, 0x10
}