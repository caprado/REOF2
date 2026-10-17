void func_00582d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00582d10: addiu $sp, $sp, -0x30
    a2 = 3;                                                     // 0x00582d14: addiu $a2, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00582d18: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00582d1c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00582d20: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00582d24: move $s1, $a0
    func_00587f60();  // 587f60                                 // 0x00582d28: jal 0x587f60
    s0 = a1;                                                    // 0x00582d2c: move $s0, $a1
    if (v0 >= 0) goto label_0x582d40;                           // 0x00582d30: bgez $v0, 0x582d40
    /* nop */                                                   // 0x00582d34: nop 
    goto label_0x582dac;                                        // 0x00582d38: b 0x582dac
    v0 = -1;                                                    // 0x00582d3c: addiu $v0, $zero, -1
label_0x582d40:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582d40: lw $v0, -0x5d74($gp)
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x00582d44: sw $zero, 4($v0)
    func_00586860();  // 586860                                 // 0x00582d48: jal 0x586860
    *(uint8_t*)(s0) = 0;                                        // 0x00582d4c: sb $zero, 0($s0)
    func_00586aa0();  // 586aa0                                 // 0x00582d50: jal 0x586aa0
    a0 = 3;                                                     // 0x00582d54: addiu $a0, $zero, 3
    if (v0 >= 0) goto label_0x582d68;                           // 0x00582d58: bgez $v0, 0x582d68
    /* nop */                                                   // 0x00582d5c: nop 
    goto label_0x582dac;                                        // 0x00582d60: b 0x582dac
    v0 = -1;                                                    // 0x00582d64: addiu $v0, $zero, -1
label_0x582d68:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582d68: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00582d6c: lui $at, 1
    a0 = 1;                                                     // 0x00582d70: addiu $a0, $zero, 1
    at = a1 + at;                                               // 0x00582d74: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x00582d78: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00582d7c: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00582d80: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00582d84: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x00582d88: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00582d8c: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x00582d90: addu $v0, $v0, $a1
    func_00583760();  // 583760                                 // 0x00582d94: jal 0x583760
    *(uint8_t*)((v0) + 0x252f) = a0;                            // 0x00582d98: sb $a0, 0x252f($v0)
    a0 = s1;                                                    // 0x00582d9c: move $a0, $s1
    func_00582ea0();  // 582ea0                                 // 0x00582da0: jal 0x582ea0
    a1 = s0;                                                    // 0x00582da4: move $a1, $s0
    v0 = 0;                                                     // 0x00582da8: move $v0, $zero
label_0x582dac:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00582dac: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00582db0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00582db4: lq $s0, 0($sp)
    return;                                                     // 0x00582db8: jr $ra
    sp = sp + 0x30;                                             // 0x00582dbc: addiu $sp, $sp, 0x30
}