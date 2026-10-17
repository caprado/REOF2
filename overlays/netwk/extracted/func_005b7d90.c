void func_005b7d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x5b7da0;                           // 0x005b7d90: beqz $a0, 0x5b7da0
    t3 = 0;                                                     // 0x005b7d94: move $t3, $zero
    if (a1 != 0) goto label_0x5b7da8;                           // 0x005b7d98: bnez $a1, 0x5b7da8
    t2 = a2 & 0xff;                                             // 0x005b7d9c: andi $t2, $a2, 0xff
label_0x5b7da0:
    goto label_0x5b7df4;                                        // 0x005b7da0: b 0x5b7df4
    v0 = -1;                                                    // 0x005b7da4: addiu $v0, $zero, -1
label_0x5b7da8:
    goto label_0x5b7de8;                                        // 0x005b7da8: b 0x5b7de8
    t4 = 0;                                                     // 0x005b7dac: move $t4, $zero
label_0x5b7db0:
    v1 = g_0024aa28;  // Global at 0x0024aa28 (gp-0x66c8)       // 0x005b7db0: lw $v1, -0x66c8($gp)
    a2 = t4 & 7;                                                // 0x005b7db4: andi $a2, $t4, 7
    t1 = *(uint8_t*)(a1);                                       // 0x005b7db8: lbu $t1, 0($a1)
    v0 = t2 + t4;                                               // 0x005b7dbc: addu $v0, $t2, $t4
    v0 = t0 + v0;                                               // 0x005b7dc0: addu $v0, $t0, $v0
    t4 = t4 + 1;                                                // 0x005b7dc4: addiu $t4, $t4, 1
    v1 = v1 + a2;                                               // 0x005b7dc8: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x005b7dcc: lbu $v1, 0($v1)
    t3 = t3 + t1;                                               // 0x005b7dd0: addu $t3, $t3, $t1
    a1 = a1 + 1;                                                // 0x005b7dd4: addiu $a1, $a1, 1
    v1 = t1 ^ v1;                                               // 0x005b7dd8: xor $v1, $t1, $v1
    v0 = v1 ^ v0;                                               // 0x005b7ddc: xor $v0, $v1, $v0
    *(uint8_t*)(a0) = v0;                                       // 0x005b7de0: sb $v0, 0($a0)
    a0 = a0 + 1;                                                // 0x005b7de4: addiu $a0, $a0, 1
label_0x5b7de8:
    v0 = (t4 < a3) ? 1 : 0;                                     // 0x005b7de8: slt $v0, $t4, $a3
    if (v0 != 0) goto label_0x5b7db0;                           // 0x005b7dec: bnez $v0, 0x5b7db0
    v0 = t3 & 0x7fff;                                           // 0x005b7df0: andi $v0, $t3, 0x7fff
label_0x5b7df4:
    return;                                                     // 0x005b7df4: jr $ra
}