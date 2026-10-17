void func_00545bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00545bb0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00545bb4: sd $ra, 0($sp)
    v0 = *(int8_t*)((a0) + 0x45a);                              // 0x00545bb8: lb $v0, 0x45a($a0)
    if (v0 == 0) goto label_0x545ce8;                           // 0x00545bbc: beqz $v0, 0x545ce8
    v0 = 0;                                                     // 0x00545bc0: move $v0, $zero
    v0 = *(int8_t*)((a0) + 0x455);                              // 0x00545bc4: lb $v0, 0x455($a0)
    if (v0 == 0) goto label_0x545be0;                           // 0x00545bc8: beqz $v0, 0x545be0
    /* nop */                                                   // 0x00545bcc: nop 
    func_005c6d00();  // 5c6d00                                 // 0x00545bd0: jal 0x5c6d00
    /* nop */                                                   // 0x00545bd4: nop 
    goto label_0x545ce8;                                        // 0x00545bd8: b 0x545ce8
    v0 = 1;                                                     // 0x00545bdc: addiu $v0, $zero, 1
label_0x545be0:
    v0 = *(int8_t*)((a0) + 0x989);                              // 0x00545be0: lb $v0, 0x989($a0)
    a1 = 1;                                                     // 0x00545be4: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x545c00;                          // 0x00545be8: bne $v0, $a1, 0x545c00
    a2 = 2;                                                     // 0x00545bec: addiu $a2, $zero, 2
    func_005c79d0();  // 5c79d0                                 // 0x00545bf0: jal 0x5c79d0
    a1 = 0;                                                     // 0x00545bf4: move $a1, $zero
    goto label_0x545ce8;                                        // 0x00545bf8: b 0x545ce8
    v0 = 1;                                                     // 0x00545bfc: addiu $v0, $zero, 1
label_0x545c00:
    if (v0 != a2) goto label_0x545c18;                          // 0x00545c00: bne $v0, $a2, 0x545c18
    /* nop */                                                   // 0x00545c04: nop 
    func_005c79d0();  // 5c79d0                                 // 0x00545c08: jal 0x5c79d0
    /* nop */                                                   // 0x00545c0c: nop 
    goto label_0x545ce8;                                        // 0x00545c10: b 0x545ce8
    v0 = 1;                                                     // 0x00545c14: addiu $v0, $zero, 1
label_0x545c18:
    v1 = *(int8_t*)(a0);                                        // 0x00545c18: lb $v1, 0($a0)
    v0 = 0xe;                                                   // 0x00545c1c: addiu $v0, $zero, 0xe
    if (v1 == v0) goto label_0x545cc8;                          // 0x00545c20: beq $v1, $v0, 0x545cc8
    v0 = 4;                                                     // 0x00545c24: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x545cac;                          // 0x00545c28: beq $v1, $v0, 0x545cac
    /* nop */                                                   // 0x00545c2c: nop 
    v0 = 3;                                                     // 0x00545c30: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x545c74;                          // 0x00545c34: beq $v1, $v0, 0x545c74
    /* nop */                                                   // 0x00545c38: nop 
    if (v1 == a2) goto label_0x545c4c;                          // 0x00545c3c: beq $v1, $a2, 0x545c4c
    /* nop */                                                   // 0x00545c40: nop 
    goto label_0x545ce4;                                        // 0x00545c44: b 0x545ce4
    /* nop */                                                   // 0x00545c48: nop 
label_0x545c4c:
    v0 = *(int8_t*)((a0) + 0x45b);                              // 0x00545c4c: lb $v0, 0x45b($a0)
    if (v0 == a1) goto label_0x545c64;                          // 0x00545c50: beq $v0, $a1, 0x545c64
    /* nop */                                                   // 0x00545c54: nop 
    v0 = *(int8_t*)((a0) + 0x45c);                              // 0x00545c58: lb $v0, 0x45c($a0)
    if (v0 != a1) goto label_0x545ce4;                          // 0x00545c5c: bne $v0, $a1, 0x545ce4
    /* nop */                                                   // 0x00545c60: nop 
label_0x545c64:
    func_005a5930();  // 5a5930                                 // 0x00545c64: jal 0x5a5930
    a1 = 1;                                                     // 0x00545c68: addiu $a1, $zero, 1
    goto label_0x545ce8;                                        // 0x00545c6c: b 0x545ce8
    v0 = 1;                                                     // 0x00545c70: addiu $v0, $zero, 1
label_0x545c74:
    v0 = *(int8_t*)((a0) + 0x45c);                              // 0x00545c74: lb $v0, 0x45c($a0)
    if (v0 != a1) goto label_0x545c90;                          // 0x00545c78: bne $v0, $a1, 0x545c90
    /* nop */                                                   // 0x00545c7c: nop 
    func_005a6e40();  // 5a6e40                                 // 0x00545c80: jal 0x5a6e40
    /* nop */                                                   // 0x00545c84: nop 
    goto label_0x545ce8;                                        // 0x00545c88: b 0x545ce8
    v0 = 1;                                                     // 0x00545c8c: addiu $v0, $zero, 1
label_0x545c90:
    v0 = *(int8_t*)((a0) + 0x45d);                              // 0x00545c90: lb $v0, 0x45d($a0)
    if (v0 != a1) goto label_0x545ce4;                          // 0x00545c94: bne $v0, $a1, 0x545ce4
    /* nop */                                                   // 0x00545c98: nop 
    func_005a6e40();  // 5a6e40                                 // 0x00545c9c: jal 0x5a6e40
    a1 = a2;                                                    // 0x00545ca0: move $a1, $a2
    goto label_0x545ce8;                                        // 0x00545ca4: b 0x545ce8
    v0 = 1;                                                     // 0x00545ca8: addiu $v0, $zero, 1
label_0x545cac:
    v0 = *(int8_t*)((a0) + 0x45d);                              // 0x00545cac: lb $v0, 0x45d($a0)
    if (v0 != a1) goto label_0x545ce4;                          // 0x00545cb0: bne $v0, $a1, 0x545ce4
    /* nop */                                                   // 0x00545cb4: nop 
    func_005ada00();  // 5ada00                                 // 0x00545cb8: jal 0x5ada00
    /* nop */                                                   // 0x00545cbc: nop 
    goto label_0x545ce8;                                        // 0x00545cc0: b 0x545ce8
    v0 = 1;                                                     // 0x00545cc4: addiu $v0, $zero, 1
label_0x545cc8:
    v0 = *(int8_t*)((a0) + 0x45d);                              // 0x00545cc8: lb $v0, 0x45d($a0)
    if (v0 != a1) goto label_0x545ce4;                          // 0x00545ccc: bne $v0, $a1, 0x545ce4
    /* nop */                                                   // 0x00545cd0: nop 
    func_005d1840();  // 5d1840                                 // 0x00545cd4: jal 0x5d1840
    a1 = 0;                                                     // 0x00545cd8: move $a1, $zero
    goto label_0x545ce8;                                        // 0x00545cdc: b 0x545ce8
    v0 = 1;                                                     // 0x00545ce0: addiu $v0, $zero, 1
label_0x545ce4:
    v0 = 0;                                                     // 0x00545ce4: move $v0, $zero
label_0x545ce8:
    ra = *(int64_t*)(sp);                                       // 0x00545ce8: ld $ra, 0($sp)
    return;                                                     // 0x00545cec: jr $ra
    sp = sp + 0x10;                                             // 0x00545cf0: addiu $sp, $sp, 0x10
}