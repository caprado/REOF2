void func_00344a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x00344a20: addiu $sp, $sp, -0x130
    at = 0x31 << 16;                                            // 0x00344a24: lui $at, 0x31
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00344a28: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00344a2c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00344a30: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00344a34: move $s1, $a0
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x00344a38: lhu $v1, 0x37ba($at)
    a0 = 0x36 << 16;                                            // 0x00344a3c: lui $a0, 0x36
    a0 = 0x00359cd0;  // a0 + -0x6330                           // 0x00344a40: addiu $a0, $a0, -0x6330
    goto label_0x344a60;                                        // 0x00344a44: b 0x344a60
    s0 = 0;                                                     // 0x00344a48: move $s0, $zero
label_0x344a4c:
    if (v0 != v1) goto label_0x344a5c;                          // 0x00344a4c: bne $v0, $v1, 0x344a5c
    /* nop */                                                   // 0x00344a50: nop 
    goto label_0x344a6c;                                        // 0x00344a54: b 0x344a6c
    s0 = *(int32_t*)((a0) + 4);                                 // 0x00344a58: lw $s0, 4($a0)
label_0x344a5c:
    a0 = a0 + 8;                                                // 0x00344a5c: addiu $a0, $a0, 8
label_0x344a60:
    v0 = *(int32_t*)(a0);                                       // 0x00344a60: lw $v0, 0($a0)
    if (v0 >= 0) goto label_0x344a4c;                           // 0x00344a64: bgez $v0, 0x344a4c
    /* nop */                                                   // 0x00344a68: nop 
label_0x344a6c:
    if (s0 != 0) goto label_0x344aa4;                           // 0x00344a6c: bnez $s0, 0x344aa4
    v0 = -1;                                                    // 0x00344a70: addiu $v0, $zero, -1
    goto label_0x344ab4;                                        // 0x00344a74: b 0x344ab4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00344a78: ld $ra, 0x20($sp)
label_0x344a7c:
    func_0010ac68();  // 10ac68                                 // 0x00344a7c: jal 0x10ac68
    a0 = sp + 0x30;                                             // 0x00344a80: addiu $a0, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x00344a84: addiu $a0, $sp, 0x30
    func_0010ab20();  // 10ab20                                 // 0x00344a88: jal 0x10ab20
    a1 = s1;                                                    // 0x00344a8c: move $a1, $s1
    if (v0 != 0) goto label_0x344aa0;                           // 0x00344a90: bnez $v0, 0x344aa0
    /* nop */                                                   // 0x00344a94: nop 
    goto label_0x344ab0;                                        // 0x00344a98: b 0x344ab0
    v0 = *(uint8_t*)((s0) + 4);                                 // 0x00344a9c: lbu $v0, 4($s0)
label_0x344aa0:
    s0 = s0 + 8;                                                // 0x00344aa0: addiu $s0, $s0, 8
label_0x344aa4:
    a1 = *(int32_t*)(s0);                                       // 0x00344aa4: lw $a1, 0($s0)
    if (a1 != 0) goto label_0x344a7c;                           // 0x00344aa8: bnez $a1, 0x344a7c
    v0 = -1;                                                    // 0x00344aac: addiu $v0, $zero, -1
label_0x344ab0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00344ab0: ld $ra, 0x20($sp)
label_0x344ab4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00344ab4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00344ab8: lq $s0, 0($sp)
    return;                                                     // 0x00344abc: jr $ra
    sp = sp + 0x130;                                            // 0x00344ac0: addiu $sp, $sp, 0x130
}