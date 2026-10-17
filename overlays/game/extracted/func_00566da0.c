void func_00566da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00566da0: addiu $sp, $sp, -0x30
    at = 0x31 << 16;                                            // 0x00566da4: lui $at, 0x31
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00566da8: sd $ra, 0x20($sp)
    v1 = 0xf;                                                   // 0x00566dac: addiu $v1, $zero, 0xf
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00566db0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00566db4: sq $s0, 0($sp)
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x00566db8: lhu $a0, 0x37ba($at)
    if (a0 != v1) goto label_0x566e44;                          // 0x00566dbc: bne $a0, $v1, 0x566e44
    /* nop */                                                   // 0x00566dc0: nop 
    s0 = 0x39 << 16;                                            // 0x00566dc4: lui $s0, 0x39
    s1 = 0;                                                     // 0x00566dc8: move $s1, $zero
    s0 = 0x00397b40;  // s0 + 0x7b40                            // 0x00566dcc: addiu $s0, $s0, 0x7b40
label_0x566dd0:
    v1 = *(int8_t*)(s0);                                        // 0x00566dd0: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x566e34;                           // 0x00566dd4: beqz $v1, 0x566e34
    /* nop */                                                   // 0x00566dd8: nop 
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00566ddc: lw $v1, 0x18($s0)
    v1 = v1 & 1;                                                // 0x00566de0: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x566e34;                           // 0x00566de4: beqz $v1, 0x566e34
    /* nop */                                                   // 0x00566de8: nop 
    a0 = *(uint16_t*)((s0) + 6);                                // 0x00566dec: lhu $a0, 6($s0)
    v1 = 0x2cf7;                                                // 0x00566df0: addiu $v1, $zero, 0x2cf7
    if (a0 != v1) goto label_0x566e34;                          // 0x00566df4: bne $a0, $v1, 0x566e34
    /* nop */                                                   // 0x00566df8: nop 
    v0 = *(int16_t*)((s0) + 0x24);                              // 0x00566dfc: lh $v0, 0x24($s0)
    if (v0 <= 0) goto label_0x566e10;                           // 0x00566e00: blez $v0, 0x566e10
    /* nop */                                                   // 0x00566e04: nop 
    v0 = v0 + -1;                                               // 0x00566e08: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x24) = v0;                             // 0x00566e0c: sh $v0, 0x24($s0)
label_0x566e10:
    func_001af6e0();  // 1af6e0                                 // 0x00566e10: jal 0x1af6e0
    /* nop */                                                   // 0x00566e14: nop 
    if (v0 == 0) goto label_0x566e34;                           // 0x00566e18: beqz $v0, 0x566e34
    /* nop */                                                   // 0x00566e1c: nop 
    v1 = *(int16_t*)((s0) + 0x24);                              // 0x00566e20: lh $v1, 0x24($s0)
    if (v1 != 0) goto label_0x566e34;                           // 0x00566e24: bnez $v1, 0x566e34
    a0 = s1 & 0xff;                                             // 0x00566e28: andi $a0, $s1, 0xff
    func_0058a830();  // 58a830                                 // 0x00566e2c: jal 0x58a830
    /* nop */                                                   // 0x00566e30: nop 
label_0x566e34:
    s1 = s1 + 1;                                                // 0x00566e34: addiu $s1, $s1, 1
    v1 = (s1 < 0x100) ? 1 : 0;                                  // 0x00566e38: slti $v1, $s1, 0x100
    if (v1 != 0) goto label_0x566dd0;                           // 0x00566e3c: bnez $v1, 0x566dd0
    s0 = s0 + 0x3c;                                             // 0x00566e40: addiu $s0, $s0, 0x3c
label_0x566e44:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00566e44: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00566e48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00566e4c: lq $s0, 0($sp)
    return;                                                     // 0x00566e50: jr $ra
    sp = sp + 0x30;                                             // 0x00566e54: addiu $sp, $sp, 0x30
}