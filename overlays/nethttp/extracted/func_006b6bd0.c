void func_006b6bd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b6bd0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b6bd4: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b6bd8: sd $ra, 0x20($sp)
    s1 = a1;                                                    // 0x006b6bdc: move $s1, $a1
    if (a0 != 0) goto label_0x6b6c08;                           // 0x006b6be0: bnez $a0, 0x6b6c08
    *(uint64_t*)(sp) = s0;                                      // 0x006b6be4: sd $s0, 0($sp)
    func_006b97c0();  // 6b97c0                                 // 0x006b6be8: jal 0x6b97c0
    a0 = 8;                                                     // 0x006b6bec: addiu $a0, $zero, 8
    a0 = v0;                                                    // 0x006b6bf0: move $a0, $v0
    if (a0 == 0) goto label_0x6b6c90;                           // 0x006b6bf4: beqz $a0, 0x6b6c90
    v0 = 0;                                                     // 0x006b6bf8: move $v0, $zero
    *(uint32_t*)(a0) = s1;                                      // 0x006b6bfc: sw $s1, 0($a0)
    goto label_0x6b6c8c;                                        // 0x006b6c00: b 0x6b6c8c
    *(uint32_t*)((a0) + 4) = 0;                                 // 0x006b6c04: sw $zero, 4($a0)
label_0x6b6c08:
    v0 = *(int32_t*)(a0);                                       // 0x006b6c08: lw $v0, 0($a0)
    if (v0 == 0) goto label_0x6b6c34;                           // 0x006b6c0c: beqz $v0, 0x6b6c34
    s0 = 0;                                                     // 0x006b6c10: move $s0, $zero
    v1 = a0;                                                    // 0x006b6c14: move $v1, $a0
label_0x6b6c18:
    v1 = v1 + 4;                                                // 0x006b6c18: addiu $v1, $v1, 4
    s0 = s0 + 1;                                                // 0x006b6c1c: addiu $s0, $s0, 1
    v0 = *(int32_t*)(v1);                                       // 0x006b6c20: lw $v0, 0($v1)
    /* nop */                                                   // 0x006b6c24: nop 
    /* nop */                                                   // 0x006b6c28: nop 
    if (v0 != 0) goto label_0x6b6c18;                           // 0x006b6c2c: bnez $v0, 0x6b6c18
    /* nop */                                                   // 0x006b6c30: nop 
label_0x6b6c34:
    v1 = s0 + 1;                                                // 0x006b6c34: addiu $v1, $s0, 1
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x006b6c38: slti $v0, $v1, 2
    if (v0 != 0) goto label_0x6b6c64;                           // 0x006b6c3c: bnez $v0, 0x6b6c64
    a1 = 2;                                                     // 0x006b6c40: addiu $a1, $zero, 2
    /* nop */                                                   // 0x006b6c44: nop 
label_0x6b6c48:
    a1 = a1 << 1;                                               // 0x006b6c48: sll $a1, $a1, 1
    v0 = (v1 < a1) ? 1 : 0;                                     // 0x006b6c4c: slt $v0, $v1, $a1
    /* nop */                                                   // 0x006b6c50: nop 
    /* nop */                                                   // 0x006b6c54: nop 
    /* nop */                                                   // 0x006b6c58: nop 
    if (v0 == 0) goto label_0x6b6c48;                           // 0x006b6c5c: beqz $v0, 0x6b6c48
    /* nop */                                                   // 0x006b6c60: nop 
label_0x6b6c64:
    func_006b9830();  // 6b9830                                 // 0x006b6c64: jal 0x6b9830
    a1 = a1 << 2;                                               // 0x006b6c68: sll $a1, $a1, 2
    if (v0 != 0) goto label_0x6b6c7c;                           // 0x006b6c6c: bnez $v0, 0x6b6c7c
    a0 = v0;                                                    // 0x006b6c70: move $a0, $v0
    goto label_0x6b6c90;                                        // 0x006b6c74: b 0x6b6c90
    v0 = 0;                                                     // 0x006b6c78: move $v0, $zero
label_0x6b6c7c:
    v0 = s0 << 2;                                               // 0x006b6c7c: sll $v0, $s0, 2
    v0 = v0 + a0;                                               // 0x006b6c80: addu $v0, $v0, $a0
    *(uint32_t*)(v0) = s1;                                      // 0x006b6c84: sw $s1, 0($v0)
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x006b6c88: sw $zero, 4($v0)
label_0x6b6c8c:
    v0 = a0;                                                    // 0x006b6c8c: move $v0, $a0
label_0x6b6c90:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b6c90: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b6c94: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b6c98: ld $s0, 0($sp)
    return;                                                     // 0x006b6c9c: jr $ra
    sp = sp + 0x30;                                             // 0x006b6ca0: addiu $sp, $sp, 0x30
}