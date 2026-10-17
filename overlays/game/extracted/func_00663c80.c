void func_00663c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 << 4;                                               // 0x00663c80: sll $v0, $a0, 4
    v1 = a1 << 4;                                               // 0x00663c84: sll $v1, $a1, 4
    v0 = v0 - a0;                                               // 0x00663c88: subu $v0, $v0, $a0
    a1 = 0x36 << 16;                                            // 0x00663c8c: lui $a1, 0x36
    a0 = v0 << 3;                                               // 0x00663c90: sll $a0, $v0, 3
    a1 = 0x00362c70;  // a1 + 0x2c70                            // 0x00663c94: addiu $a1, $a1, 0x2c70
    v0 = 0x49 << 16;                                            // 0x00663c98: lui $v0, 0x49
    a1 = a1 + a0;                                               // 0x00663c9c: addu $a1, $a1, $a0
    v0 = 0x0048f070;  // v0 + -0xf90                            // 0x00663ca0: addiu $v0, $v0, -0xf90
    a2 = 0;                                                     // 0x00663ca4: move $a2, $zero
    goto label_0x663cd0;                                        // 0x00663ca8: b 0x663cd0
    a0 = v0 + v1;                                               // 0x00663cac: addu $a0, $v0, $v1
label_0x663cb0:
    v1 = *(uint16_t*)((a1) + 4);                                // 0x00663cb0: lhu $v1, 4($a1)
    v0 = a0 + v0;                                               // 0x00663cb4: addu $v0, $a0, $v0
    v0 = *(uint16_t*)(v0);                                      // 0x00663cb8: lhu $v0, 0($v0)
    if (v1 != v0) goto label_0x663ccc;                          // 0x00663cbc: bne $v1, $v0, 0x663ccc
    v0 = 1;                                                     // 0x00663cc0: addiu $v0, $zero, 1
    goto label_0x663ce0;                                        // 0x00663cc4: b 0x663ce0
    /* nop */                                                   // 0x00663cc8: nop 
label_0x663ccc:
    a2 = a2 + 1;                                                // 0x00663ccc: addiu $a2, $a2, 1
label_0x663cd0:
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x00663cd0: slti $v0, $a2, 4
    if (v0 != 0) goto label_0x663cb0;                           // 0x00663cd4: bnez $v0, 0x663cb0
    v0 = a2 << 2;                                               // 0x00663cd8: sll $v0, $a2, 2
    v0 = -1;                                                    // 0x00663cdc: addiu $v0, $zero, -1
label_0x663ce0:
    return;                                                     // 0x00663ce0: jr $ra
}