void func_00599cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00599cc0: addiu $sp, $sp, -0x80
    v0 = 1;                                                     // 0x00599cc4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00599cc8: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00599ccc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00599cd0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00599cd4: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00599cd8: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00599cdc: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00599ce0: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00599ce4: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00599ce8: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x00599cec: move $s1, $a2
    g_0024b404 = v0;  // Global at 0x0024b404 (gp-0x5cec)       // 0x00599cf0: sb $v0, -0x5cec($gp)
    a1 = *(int16_t*)((a1) + 4);                                 // 0x00599cf4: lh $a1, 4($a1)
    func_00599670();  // 599670                                 // 0x00599cf8: jal 0x599670
    a2 = sp + 0x7c;                                             // 0x00599cfc: addiu $a2, $sp, 0x7c
    s0 = v0;                                                    // 0x00599d00: move $s0, $v0
    a2 = *(int16_t*)((s2) + 4);                                 // 0x00599d04: lh $a2, 4($s2)
    v0 = *(int32_t*)((sp) + 0x7c);                              // 0x00599d08: lw $v0, 0x7c($sp)
    s4 = *(int32_t*)(v0);                                       // 0x00599d0c: lw $s4, 0($v0)
    v0 = *(uint8_t*)((s4) + 2);                                 // 0x00599d10: lbu $v0, 2($s4)
    if (v0 != a2) goto label_0x599d58;                          // 0x00599d14: bne $v0, $a2, 0x599d58
    a0 = s3;                                                    // 0x00599d18: move $a0, $s3
    func_005987a0();  // 5987a0                                 // 0x00599d1c: jal 0x5987a0
    a1 = s4 + 3;                                                // 0x00599d20: addiu $a1, $s4, 3
    if (v0 != 0) goto label_0x599d58;                           // 0x00599d24: bnez $v0, 0x599d58
    /* nop */                                                   // 0x00599d28: nop 
    *(uint8_t*)((s4) + 2) = 0;                                  // 0x00599d2c: sb $zero, 2($s4)
    v0 = *(int32_t*)((sp) + 0x7c);                              // 0x00599d30: lw $v0, 0x7c($sp)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x00599d34: lw $v0, 4($v0)
    *(uint32_t*)(s0) = v0;                                      // 0x00599d38: sw $v0, 0($s0)
    v0 = *(int32_t*)((sp) + 0x7c);                              // 0x00599d3c: lw $v0, 0x7c($sp)
    func_005998a0();  // 5998a0                                 // 0x00599d40: jal 0x5998a0
    a0 = *(int32_t*)(v0);                                       // 0x00599d44: lw $a0, 0($v0)
    func_00599400();  // 599400                                 // 0x00599d48: jal 0x599400
    a0 = v0;                                                    // 0x00599d4c: move $a0, $v0
    func_00599600();  // 599600                                 // 0x00599d50: jal 0x599600
    a0 = *(int32_t*)((sp) + 0x7c);                              // 0x00599d54: lw $a0, 0x7c($sp)
label_0x599d58:
    func_005995c0();  // 5995c0                                 // 0x00599d58: jal 0x5995c0
    /* nop */                                                   // 0x00599d5c: nop 
    s0 = v0;                                                    // 0x00599d60: move $s0, $v0
    func_00599ab0();  // 599ab0                                 // 0x00599d64: jal 0x599ab0
    a0 = s2;                                                    // 0x00599d68: move $a0, $s2
    s5 = v0;                                                    // 0x00599d6c: move $s5, $v0
    func_00599610();  // 599610                                 // 0x00599d70: jal 0x599610
    a0 = v0;                                                    // 0x00599d74: move $a0, $v0
    s4 = v0;                                                    // 0x00599d78: move $s4, $v0
    a1 = s5;                                                    // 0x00599d7c: move $a1, $s5
    a3 = s1;                                                    // 0x00599d80: move $a3, $s1
    a0 = s4;                                                    // 0x00599d84: move $a0, $s4
    func_00599b60();  // 599b60                                 // 0x00599d88: jal 0x599b60
    a2 = s2;                                                    // 0x00599d8c: move $a2, $s2
    a1 = *(int16_t*)((s2) + 4);                                 // 0x00599d90: lh $a1, 4($s2)
    a0 = s3;                                                    // 0x00599d94: move $a0, $s3
    func_00599670();  // 599670                                 // 0x00599d98: jal 0x599670
    a2 = sp + 0x7c;                                             // 0x00599d9c: addiu $a2, $sp, 0x7c
    *(uint32_t*)(s0) = s4;                                      // 0x00599da0: sw $s4, 0($s0)
    v1 = *(int32_t*)((sp) + 0x7c);                              // 0x00599da4: lw $v1, 0x7c($sp)
    *(uint32_t*)((s0) + 4) = v1;                                // 0x00599da8: sw $v1, 4($s0)
    *(uint32_t*)(v0) = s0;                                      // 0x00599dac: sw $s0, 0($v0)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00599db0: ld $ra, 0x60($sp)
    v0 = 0;                                                     // 0x00599db4: move $v0, $zero
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00599db8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00599dbc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00599dc0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00599dc4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00599dc8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00599dcc: lq $s0, 0($sp)
    return;                                                     // 0x00599dd0: jr $ra
    sp = sp + 0x80;                                             // 0x00599dd4: addiu $sp, $sp, 0x80
}