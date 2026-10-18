/** @category game/state @status complete @author caprado */
void func_00565cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00565cf0: addiu $sp, $sp, -0x80
    at = 0x49 << 16;                                            // 0x00565cf4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00565cf8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00565cfc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00565d00: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00565d04: sq $s0, 0($sp)
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x00565d08: lbu $v1, 0x135a($at)
    at = 0x31 << 16;                                            // 0x00565d0c: lui $at, 0x31
    s0 = g_003137fc;  // Global at 0x003137fc                   // 0x00565d10: lw $s0, 0x37fc($at)
    at = 0x31 << 16;                                            // 0x00565d14: lui $at, 0x31
    v0 = g_003137b7;  // Global at 0x003137b7                   // 0x00565d18: lb $v0, 0x37b7($at)
    if (v0 != 0) goto label_0x565d64;                           // 0x00565d1c: bnez $v0, 0x565d64
    t0 = v1 + 0x10;                                             // 0x00565d20: addiu $t0, $v1, 0x10
    a3 = a0 & 0xffff;                                           // 0x00565d24: andi $a3, $a0, 0xffff
    a1 = 0x75 << 16;                                            // 0x00565d28: lui $a1, 0x75
    a2 = 0x75 << 16;                                            // 0x00565d2c: lui $a2, 0x75
    a1 = 0x007514b0;  // a1 + 0x14b0                            // 0x00565d30: addiu $a1, $a1, 0x14b0
    a0 = sp + 0x40;                                             // 0x00565d34: addiu $a0, $sp, 0x40
    func_0010a4d8();  // 10a4d8                                 // 0x00565d38: jal 0x10a4d8
    a2 = 0x007514d0;  // a2 + 0x14d0                            // 0x00565d3c: addiu $a2, $a2, 0x14d0
    a0 = sp + 0x40;                                             // 0x00565d40: addiu $a0, $sp, 0x40
    a1 = s0;                                                    // 0x00565d44: move $a1, $s0
    a2 = 1;                                                     // 0x00565d48: addiu $a2, $zero, 1
    func_001d3390();  // 1d3390                                 // 0x00565d4c: jal 0x1d3390
    a3 = 0;                                                     // 0x00565d50: move $a3, $zero
    if (v0 != 0) goto label_0x565d98;                           // 0x00565d54: bnez $v0, 0x565d98
    /* nop */                                                   // 0x00565d58: nop 
    goto label_0x565e40;                                        // 0x00565d5c: b 0x565e40
    v0 = 0;                                                     // 0x00565d60: move $v0, $zero
label_0x565d64:
    a2 = a0 & 0xffff;                                           // 0x00565d64: andi $a2, $a0, 0xffff
    a1 = 0x75 << 16;                                            // 0x00565d68: lui $a1, 0x75
    a3 = t0;                                                    // 0x00565d6c: move $a3, $t0
    a0 = sp + 0x40;                                             // 0x00565d70: addiu $a0, $sp, 0x40
    func_0010a4d8();  // 10a4d8                                 // 0x00565d74: jal 0x10a4d8
    a1 = 0x007514f0;  // a1 + 0x14f0                            // 0x00565d78: addiu $a1, $a1, 0x14f0
    a0 = sp + 0x40;                                             // 0x00565d7c: addiu $a0, $sp, 0x40
    func_001a9b30();  // 1a9b30                                 // 0x00565d80: jal 0x1a9b30
    a1 = s0;                                                    // 0x00565d84: move $a1, $s0
    if (v0 != 0) goto label_0x565d98;                           // 0x00565d88: bnez $v0, 0x565d98
    /* nop */                                                   // 0x00565d8c: nop 
    goto label_0x565e40;                                        // 0x00565d90: b 0x565e40
    v0 = 0;                                                     // 0x00565d94: move $v0, $zero
label_0x565d98:
    v1 = *(int32_t*)(s0);                                       // 0x00565d98: lw $v1, 0($s0)
    v0 = 4;                                                     // 0x00565d9c: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x565db0;                          // 0x00565da0: bne $v1, $v0, 0x565db0
    s1 = *(int32_t*)((s0) + 4);                                 // 0x00565da4: lw $s1, 4($s0)
    if (s1 != 0) goto label_0x565db8;                           // 0x00565da8: bnez $s1, 0x565db8
    /* nop */                                                   // 0x00565dac: nop 
label_0x565db0:
    goto label_0x565e40;                                        // 0x00565db0: b 0x565e40
    v0 = 0;                                                     // 0x00565db4: move $v0, $zero
label_0x565db8:
    s0 = s0 + 8;                                                // 0x00565db8: addiu $s0, $s0, 8
    goto label_0x565e30;                                        // 0x00565dbc: b 0x565e30
    s2 = 0;                                                     // 0x00565dc0: move $s2, $zero
label_0x565dc4:
    v1 = *(uint16_t*)(s0);                                      // 0x00565dc4: lhu $v1, 0($s0)
    v0 = 0 | 0xffff;                                            // 0x00565dc8: ori $v0, $zero, 0xffff
    if (v1 == v0) goto label_0x565e28;                          // 0x00565dcc: beq $v1, $v0, 0x565e28
    v0 = s2 + 1;                                                // 0x00565dd0: addiu $v0, $s2, 1
    a0 = 0;                                                     // 0x00565dd4: move $a0, $zero
    a1 = v0 & 0xffff;                                           // 0x00565dd8: andi $a1, $v0, 0xffff
    func_005658d0();  // 5658d0                                 // 0x00565ddc: jal 0x5658d0
    a2 = 0;                                                     // 0x00565de0: move $a2, $zero
    if (v0 == 0) goto label_0x565e3c;                           // 0x00565de4: beqz $v0, 0x565e3c
    /* nop */                                                   // 0x00565de8: nop 
    a1 = *(uint16_t*)(s0);                                      // 0x00565dec: lhu $a1, 0($s0)
    a0 = 0x800;                                                 // 0x00565df0: addiu $a0, $zero, 0x800
    v1 = 0xa0;                                                  // 0x00565df4: addiu $v1, $zero, 0xa0
    *(uint16_t*)((v0) + 6) = a1;                                // 0x00565df8: sh $a1, 6($v0)
    a1 = *(uint8_t*)((s0) + 2);                                 // 0x00565dfc: lbu $a1, 2($s0)
    *(uint16_t*)((v0) + 0x24) = a1;                             // 0x00565e00: sh $a1, 0x24($v0)
    *(uint32_t*)((v0) + 0x18) = a0;                             // 0x00565e04: sw $a0, 0x18($v0)
    a0 = *(uint16_t*)((v0) + 6);                                // 0x00565e08: lhu $a0, 6($v0)
    if (a0 != v1) goto label_0x565e28;                          // 0x00565e0c: bne $a0, $v1, 0x565e28
    at = 0x31 << 16;                                            // 0x00565e10: lui $at, 0x31
    a0 = 0x12c;                                                 // 0x00565e14: addiu $a0, $zero, 0x12c
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x00565e18: lbu $a1, 0x37ac($at)
    v1 = 0x258;                                                 // 0x00565e1c: addiu $v1, $zero, 0x258
    if (a1 == 0) a0 = v1;                                       // 0x00565e20: movz $a0, $v1, $a1
    *(uint16_t*)((v0) + 0x26) = a0;                             // 0x00565e24: sh $a0, 0x26($v0)
label_0x565e28:
    s2 = s2 + 1;                                                // 0x00565e28: addiu $s2, $s2, 1
    s0 = s0 + 4;                                                // 0x00565e2c: addiu $s0, $s0, 4
label_0x565e30:
    v0 = (s2 < s1) ? 1 : 0;                                     // 0x00565e30: slt $v0, $s2, $s1
    if (v0 != 0) goto label_0x565dc4;                           // 0x00565e34: bnez $v0, 0x565dc4
    /* nop */                                                   // 0x00565e38: nop 
label_0x565e3c:
    v0 = 1;                                                     // 0x00565e3c: addiu $v0, $zero, 1
label_0x565e40:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00565e40: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00565e44: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00565e48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00565e4c: lq $s0, 0($sp)
    return;                                                     // 0x00565e50: jr $ra
    sp = sp + 0x80;                                             // 0x00565e54: addiu $sp, $sp, 0x80
}