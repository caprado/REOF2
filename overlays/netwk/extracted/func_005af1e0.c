void func_005af1e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005af1e0: addiu $sp, $sp, -0x10
    at = 0x63 << 16;                                            // 0x005af1e4: lui $at, 0x63
    *(uint64_t*)((sp) + 8) = a0;                                // 0x005af1e8: sd $a0, 8($sp)
    v1 = 6;                                                     // 0x005af1ec: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005af1f0: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5af258;                          // 0x005af1f4: beq $a0, $v1, 0x5af258
    at = 0x63 << 16;                                            // 0x005af1f8: lui $at, 0x63
    v1 = 0x16;                                                  // 0x005af1fc: addiu $v1, $zero, 0x16
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005af200: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5af258;                          // 0x005af204: bne $a0, $v1, 0x5af258
    /* nop */                                                   // 0x005af208: nop 
    a0 = *(int8_t*)((sp) + 8);                                  // 0x005af20c: lb $a0, 8($sp)
    if (a0 != 0) goto label_0x5af238;                           // 0x005af210: bnez $a0, 0x5af238
    v1 = -1;                                                    // 0x005af214: addiu $v1, $zero, -1
    at = 0x63 << 16;                                            // 0x005af218: lui $at, 0x63
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005af21c: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005af220: lui $at, 0x63
    v1 = g_0062de00;  // Global at 0x0062de00                   // 0x005af224: lb $v1, -0x2200($at)
    v1 = v1 + 1;                                                // 0x005af228: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005af22c: lui $at, 0x63
    goto label_0x5af258;                                        // 0x005af230: b 0x5af258
    g_0062de00 = v1;  // Global at 0x0062de00                   // 0x005af234: sb $v1, -0x2200($at)
label_0x5af238:
    if (a0 != v1) goto label_0x5af258;                          // 0x005af238: bne $a0, $v1, 0x5af258
    at = 0x63 << 16;                                            // 0x005af23c: lui $at, 0x63
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005af240: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005af244: lui $at, 0x63
    v1 = g_0062de00;  // Global at 0x0062de00                   // 0x005af248: lb $v1, -0x2200($at)
    v1 = v1 + 1;                                                // 0x005af24c: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005af250: lui $at, 0x63
    g_0062de00 = v1;  // Global at 0x0062de00                   // 0x005af254: sb $v1, -0x2200($at)
label_0x5af258:
    return;                                                     // 0x005af258: jr $ra
    sp = sp + 0x10;                                             // 0x005af25c: addiu $sp, $sp, 0x10
}