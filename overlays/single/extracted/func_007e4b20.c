void func_007e4b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e4b20: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e4b24: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e4b28: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a1) + 0x28);                             // 0x007e4b2c: lhu $v0, 0x28($a1)
    if (v0 != 0) goto label_0x7e4b54;                           // 0x007e4b30: bnez $v0, 0x7e4b54
    s0 = a1;                                                    // 0x007e4b34: move $s0, $a1
    func_00588cc0();  // 588cc0                                 // 0x007e4b38: jal 0x588cc0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x007e4b3c: lbu $a0, 2($s0)
    v0 = *(uint8_t*)((v0) + 0x16);                              // 0x007e4b40: lbu $v0, 0x16($v0)
    if (v0 == 0) goto label_0x7e4b54;                           // 0x007e4b44: beqz $v0, 0x7e4b54
    /* nop */                                                   // 0x007e4b48: nop 
    goto label_0x7e4b9c;                                        // 0x007e4b4c: b 0x7e4b9c
    v0 = 0;                                                     // 0x007e4b50: move $v0, $zero
label_0x7e4b54:
    at = 0x31 << 16;                                            // 0x007e4b54: lui $at, 0x31
    v0 = 6;                                                     // 0x007e4b58: addiu $v0, $zero, 6
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x007e4b5c: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x7e4b9c;                          // 0x007e4b60: bne $v1, $v0, 0x7e4b9c
    v0 = 1;                                                     // 0x007e4b64: addiu $v0, $zero, 1
    v0 = *(uint16_t*)((s0) + 0x28);                             // 0x007e4b68: lhu $v0, 0x28($s0)
    if (v0 != 0) goto label_0x7e4b98;                           // 0x007e4b6c: bnez $v0, 0x7e4b98
    /* nop */                                                   // 0x007e4b70: nop 
    v0 = *(int8_t*)((s0) + 3);                                  // 0x007e4b74: lb $v0, 3($s0)
    if (v0 == 0) goto label_0x7e4b98;                           // 0x007e4b78: beqz $v0, 0x7e4b98
    /* nop */                                                   // 0x007e4b7c: nop 
    v1 = *(uint16_t*)((s0) + 4);                                // 0x007e4b80: lhu $v1, 4($s0)
    v0 = 0x54;                                                  // 0x007e4b84: addiu $v0, $zero, 0x54
    if (v1 != v0) goto label_0x7e4b98;                          // 0x007e4b88: bne $v1, $v0, 0x7e4b98
    v0 = 0;                                                     // 0x007e4b8c: move $v0, $zero
    goto label_0x7e4ba0;                                        // 0x007e4b90: b 0x7e4ba0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e4b94: ld $ra, 0x10($sp)
label_0x7e4b98:
    v0 = 1;                                                     // 0x007e4b98: addiu $v0, $zero, 1
label_0x7e4b9c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e4b9c: ld $ra, 0x10($sp)
label_0x7e4ba0:
    s0 = *(vec128_t*)(sp);                                      // 0x007e4ba0: lq $s0, 0($sp)
    return;                                                     // 0x007e4ba4: jr $ra
    sp = sp + 0x20;                                             // 0x007e4ba8: addiu $sp, $sp, 0x20
}