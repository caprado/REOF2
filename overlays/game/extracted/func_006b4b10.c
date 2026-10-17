void func_006b4b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b4b10: addiu $sp, $sp, -0x30
    at = 0x31 << 16;                                            // 0x006b4b14: lui $at, 0x31
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b4b18: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b4b1c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b4b20: sq $s0, 0($sp)
    v0 = g_003137ba;  // Global at 0x003137ba                   // 0x006b4b24: lhu $v0, 0x37ba($at)
    if (v0 != 0) goto label_0x6b4b38;                           // 0x006b4b28: bnez $v0, 0x6b4b38
    s1 = a0;                                                    // 0x006b4b2c: move $s1, $a0
    goto label_0x6b4ba4;                                        // 0x006b4b30: b 0x6b4ba4
    v0 = 0;                                                     // 0x006b4b34: move $v0, $zero
label_0x6b4b38:
    a0 = 0x74 << 16;                                            // 0x006b4b38: lui $a0, 0x74
    v1 = v0 & 0xffff;                                           // 0x006b4b3c: andi $v1, $v0, 0xffff
    a0 = 0x0073f100;  // a0 + -0xf00                            // 0x006b4b40: addiu $a0, $a0, -0xf00
    goto label_0x6b4b60;                                        // 0x006b4b44: b 0x6b4b60
    s0 = 0;                                                     // 0x006b4b48: move $s0, $zero
label_0x6b4b4c:
    if (v0 != v1) goto label_0x6b4b5c;                          // 0x006b4b4c: bne $v0, $v1, 0x6b4b5c
    /* nop */                                                   // 0x006b4b50: nop 
    goto label_0x6b4b6c;                                        // 0x006b4b54: b 0x6b4b6c
    s0 = *(int32_t*)((a0) + 4);                                 // 0x006b4b58: lw $s0, 4($a0)
label_0x6b4b5c:
    a0 = a0 + 8;                                                // 0x006b4b5c: addiu $a0, $a0, 8
label_0x6b4b60:
    v0 = *(int32_t*)(a0);                                       // 0x006b4b60: lw $v0, 0($a0)
    if (v0 >= 0) goto label_0x6b4b4c;                           // 0x006b4b64: bgez $v0, 0x6b4b4c
    /* nop */                                                   // 0x006b4b68: nop 
label_0x6b4b6c:
    if (s0 != 0) goto label_0x6b4b98;                           // 0x006b4b6c: bnez $s0, 0x6b4b98
    v0 = 0;                                                     // 0x006b4b70: move $v0, $zero
    goto label_0x6b4ba8;                                        // 0x006b4b74: b 0x6b4ba8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b4b78: ld $ra, 0x20($sp)
label_0x6b4b7c:
    func_0010ab20();  // 10ab20                                 // 0x006b4b7c: jal 0x10ab20
    a1 = s1;                                                    // 0x006b4b80: move $a1, $s1
    if (v0 != 0) goto label_0x6b4b94;                           // 0x006b4b84: bnez $v0, 0x6b4b94
    /* nop */                                                   // 0x006b4b88: nop 
    goto label_0x6b4ba4;                                        // 0x006b4b8c: b 0x6b4ba4
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006b4b90: lw $v0, 4($s0)
label_0x6b4b94:
    s0 = s0 + 8;                                                // 0x006b4b94: addiu $s0, $s0, 8
label_0x6b4b98:
    a0 = *(int32_t*)(s0);                                       // 0x006b4b98: lw $a0, 0($s0)
    if (a0 != 0) goto label_0x6b4b7c;                           // 0x006b4b9c: bnez $a0, 0x6b4b7c
    v0 = 0;                                                     // 0x006b4ba0: move $v0, $zero
label_0x6b4ba4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b4ba4: ld $ra, 0x20($sp)
label_0x6b4ba8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b4ba8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b4bac: lq $s0, 0($sp)
    return;                                                     // 0x006b4bb0: jr $ra
    sp = sp + 0x30;                                             // 0x006b4bb4: addiu $sp, $sp, 0x30
}