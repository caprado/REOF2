void func_005d3490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005d3490: addiu $sp, $sp, -0x10
    at = 0x63 << 16;                                            // 0x005d3494: lui $at, 0x63
    *(uint64_t*)((sp) + 8) = a0;                                // 0x005d3498: sd $a0, 8($sp)
    v1 = 6;                                                     // 0x005d349c: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005d34a0: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5d351c;                          // 0x005d34a4: beq $a0, $v1, 0x5d351c
    at = 0x63 << 16;                                            // 0x005d34a8: lui $at, 0x63
    v1 = 0xb;                                                   // 0x005d34ac: addiu $v1, $zero, 0xb
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005d34b0: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5d351c;                          // 0x005d34b4: bne $a0, $v1, 0x5d351c
    /* nop */                                                   // 0x005d34b8: nop 
    a0 = *(int8_t*)((sp) + 8);                                  // 0x005d34bc: lb $a0, 8($sp)
    if (a0 != 0) goto label_0x5d34e8;                           // 0x005d34c0: bnez $a0, 0x5d34e8
    v1 = -1;                                                    // 0x005d34c4: addiu $v1, $zero, -1
    at = 0x63 << 16;                                            // 0x005d34c8: lui $at, 0x63
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005d34cc: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005d34d0: lui $at, 0x63
    v1 = g_0062de00;  // Global at 0x0062de00                   // 0x005d34d4: lb $v1, -0x2200($at)
    v1 = v1 + 1;                                                // 0x005d34d8: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005d34dc: lui $at, 0x63
    goto label_0x5d351c;                                        // 0x005d34e0: b 0x5d351c
    g_0062de00 = v1;  // Global at 0x0062de00                   // 0x005d34e4: sb $v1, -0x2200($at)
label_0x5d34e8:
    if (a0 != v1) goto label_0x5d351c;                          // 0x005d34e8: bne $a0, $v1, 0x5d351c
    at = 0x63 << 16;                                            // 0x005d34ec: lui $at, 0x63
    v1 = 1;                                                     // 0x005d34f0: addiu $v1, $zero, 1
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005d34f4: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005d34f8: lui $at, 0x63
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x005d34fc: sb $v1, -0x2201($at)
    v1 = 0x708;                                                 // 0x005d3500: addiu $v1, $zero, 0x708
    at = 0x63 << 16;                                            // 0x005d3504: lui $at, 0x63
    g_0062e788 = v1;  // Global at 0x0062e788                   // 0x005d3508: sw $v1, -0x1878($at)
    at = 0x63 << 16;                                            // 0x005d350c: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005d3510: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005d3514: lui $at, 0x63
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005d3518: sb $zero, -0x21ff($at)
label_0x5d351c:
    return;                                                     // 0x005d351c: jr $ra
    sp = sp + 0x10;                                             // 0x005d3520: addiu $sp, $sp, 0x10
}