void func_006b7bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b7bf0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b7bf4: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006b7bf8: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006b7bfc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b7c00: sd $ra, 0x10($sp)
    v1 = *(int32_t*)(s1);                                       // 0x006b7c04: lw $v1, 0($s1)
    if (v1 == 0) goto label_0x6b7c94;                           // 0x006b7c08: beqz $v1, 0x6b7c94
    v0 = 0x2e;                                                  // 0x006b7c0c: addiu $v0, $zero, 0x2e
    a0 = *(int8_t*)(v1);                                        // 0x006b7c10: lb $a0, 0($v1)
    if (a0 == v0) goto label_0x6b7c54;                          // 0x006b7c14: beq $a0, $v0, 0x6b7c54
    s0 = 0;                                                     // 0x006b7c18: move $s0, $zero
    if (a0 == 0) goto label_0x6b7c64;                           // 0x006b7c1c: beqz $a0, 0x6b7c64
    /* nop */                                                   // 0x006b7c20: nop 
    a0 = v1;                                                    // 0x006b7c24: move $a0, $v1
    a1 = 0x2e;                                                  // 0x006b7c28: addiu $a1, $zero, 0x2e
    s0 = s0 + 1;                                                // 0x006b7c2c: addiu $s0, $s0, 1
label_0x6b7c30:
    v0 = a0 + s0;                                               // 0x006b7c30: addu $v0, $a0, $s0
    v0 = *(int8_t*)(v0);                                        // 0x006b7c34: lb $v0, 0($v0)
    if (v0 == a1) { a0 = v1 + s0; goto label_0x6b7c58; }        // 0x006b7c38: beql $v0, $a1, 0x6b7c58
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7c3c: addu $a0, $v1, $s0
    /* nop */                                                   // 0x006b7c40: nop 
    /* nop */                                                   // 0x006b7c44: nop 
    /* nop */                                                   // 0x006b7c48: nop 
    if (v0 != 0) { s0 = s0 + 1; goto label_0x6b7c30; }          // 0x006b7c4c: bnezl $v0, 0x6b7c30
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7c50: addiu $s0, $s0, 1
label_0x6b7c54:
    a0 = v1 + s0;                                               // 0x006b7c54: addu $a0, $v1, $s0
label_0x6b7c58:
    v0 = *(int8_t*)(a0);                                        // 0x006b7c58: lb $v0, 0($a0)
    if (v0 != 0) goto label_0x6b7c78;                           // 0x006b7c5c: bnez $v0, 0x6b7c78
    /* nop */                                                   // 0x006b7c60: nop 
label_0x6b7c64:
    func_006c8e58();  // 6c8e58                                 // 0x006b7c64: jal 0x6c8e58
    a0 = v1;                                                    // 0x006b7c68: move $a0, $v1
    goto label_0x6b7c94;                                        // 0x006b7c6c: b 0x6b7c94
    *(uint32_t*)(s1) = 0;                                       // 0x006b7c70: sw $zero, 0($s1)
    /* nop */                                                   // 0x006b7c74: nop 
label_0x6b7c78:
    func_006c8e80();  // 6c8e80                                 // 0x006b7c78: jal 0x6c8e80
    a0 = a0 + 1;                                                // 0x006b7c7c: addiu $a0, $a0, 1
    a0 = *(int32_t*)(s1);                                       // 0x006b7c80: lw $a0, 0($s1)
    a2 = v0 + 1;                                                // 0x006b7c84: addiu $a2, $v0, 1
    a1 = a0 + s0;                                               // 0x006b7c88: addu $a1, $a0, $s0
    func_006c8d70();  // 6c8d70                                 // 0x006b7c8c: jal 0x6c8d70
    a1 = a1 + 1;                                                // 0x006b7c90: addiu $a1, $a1, 1
label_0x6b7c94:
    s0 = *(int64_t*)(sp);                                       // 0x006b7c94: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b7c98: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b7c9c: ld $ra, 0x10($sp)
    return;                                                     // 0x006b7ca0: jr $ra
    sp = sp + 0x20;                                             // 0x006b7ca4: addiu $sp, $sp, 0x20
}