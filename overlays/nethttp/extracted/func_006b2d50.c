void func_006b2d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b2d50: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b2d54: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b2d58: sd $ra, 0x10($sp)
    func_006b2cc8();  // 6b2cc8                                 // 0x006b2d5c: jal 0x6b2cc8
    s0 = a0;                                                    // 0x006b2d60: move $s0, $a0
    func_006b97c0();  // 6b97c0                                 // 0x006b2d64: jal 0x6b97c0
    a0 = v0 + 1;                                                // 0x006b2d68: addiu $a0, $v0, 1
    a3 = v0;                                                    // 0x006b2d6c: move $a3, $v0
    if (a3 == 0) goto label_0x6b2e08;                           // 0x006b2d70: beqz $a3, 0x6b2e08
    v0 = 0;                                                     // 0x006b2d74: move $v0, $zero
    v0 = *(uint8_t*)(s0);                                       // 0x006b2d78: lbu $v0, 0($s0)
    if (v0 == 0) goto label_0x6b2e00;                           // 0x006b2d7c: beqz $v0, 0x6b2e00
    a2 = a3;                                                    // 0x006b2d80: move $a2, $a3
    t0 = 0x70 << 16;                                            // 0x006b2d84: lui $t0, 0x70
    a1 = *(uint8_t*)(s0);                                       // 0x006b2d88: lbu $a1, 0($s0)
    /* nop */                                                   // 0x006b2d8c: nop 
label_0x6b2d90:
    v0 = t0 + 0x4000;                                           // 0x006b2d90: addiu $v0, $t0, 0x4000
    a0 = 3;                                                     // 0x006b2d94: addiu $a0, $zero, 3
    v0 = a1 + v0;                                               // 0x006b2d98: addu $v0, $a1, $v0
    v1 = *(int8_t*)(v0);                                        // 0x006b2d9c: lb $v1, 0($v0)
    if (v1 != a0) { *(uint8_t*)(a2) = a1; goto label_0x6b2dec; }  // 0x006b2da0: bnel $v1, $a0, 0x6b2dec
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2da4: sb $a1, 0($a2)
    v1 = 0x25;                                                  // 0x006b2da8: addiu $v1, $zero, 0x25
    a1 = 0x70 << 16;                                            // 0x006b2dac: lui $a1, 0x70
    *(uint8_t*)(a2) = v1;                                       // 0x006b2db0: sb $v1, 0($a2)
    v0 = *(uint8_t*)(s0);                                       // 0x006b2db4: lbu $v0, 0($s0)
    v1 = g_00704100;  // Global at 0x00704100                   // 0x006b2db8: lw $v1, 0x4100($a1)
    v0 = (unsigned)v0 >> 4;                                     // 0x006b2dbc: srl $v0, $v0, 4
    v1 = v1 + v0;                                               // 0x006b2dc0: addu $v1, $v1, $v0
    a0 = *(uint8_t*)(v1);                                       // 0x006b2dc4: lbu $a0, 0($v1)
    *(uint8_t*)((a2) + 1) = a0;                                 // 0x006b2dc8: sb $a0, 1($a2)
    v0 = *(uint8_t*)(s0);                                       // 0x006b2dcc: lbu $v0, 0($s0)
    v1 = g_00704100;  // Global at 0x00704100                   // 0x006b2dd0: lw $v1, 0x4100($a1)
    v0 = v0 & 0xf;                                              // 0x006b2dd4: andi $v0, $v0, 0xf
    v1 = v1 + v0;                                               // 0x006b2dd8: addu $v1, $v1, $v0
    a0 = *(uint8_t*)(v1);                                       // 0x006b2ddc: lbu $a0, 0($v1)
    *(uint8_t*)((a2) + 2) = a0;                                 // 0x006b2de0: sb $a0, 2($a2)
    goto label_0x6b2df0;                                        // 0x006b2de4: b 0x6b2df0
    a2 = a2 + 3;                                                // 0x006b2de8: addiu $a2, $a2, 3
label_0x6b2dec:
    a2 = a2 + 1;                                                // 0x006b2dec: addiu $a2, $a2, 1
label_0x6b2df0:
    s0 = s0 + 1;                                                // 0x006b2df0: addiu $s0, $s0, 1
    v0 = *(uint8_t*)(s0);                                       // 0x006b2df4: lbu $v0, 0($s0)
    if (v0 != 0) { a1 = *(uint8_t*)(s0); goto label_0x6b2d90; } // 0x006b2df8: bnezl $v0, 0x6b2d90
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2dfc: lbu $a1, 0($s0)
label_0x6b2e00:
    *(uint8_t*)(a2) = 0;                                        // 0x006b2e00: sb $zero, 0($a2)
    v0 = a3;                                                    // 0x006b2e04: move $v0, $a3
label_0x6b2e08:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b2e08: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b2e0c: ld $s0, 0($sp)
    return;                                                     // 0x006b2e10: jr $ra
    sp = sp + 0x20;                                             // 0x006b2e14: addiu $sp, $sp, 0x20
}