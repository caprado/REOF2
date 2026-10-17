void func_006f8be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f8be0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f8be4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f8be8: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006f8bec: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006f8bf0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006f8bf4: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f8bf8: sd $ra, 0x30($sp)
    if (s1 != 0) goto label_0x6f8c0c;                           // 0x006f8bfc: bnez $s1, 0x6f8c0c
    s0 = 0;                                                     // 0x006f8c00: move $s0, $zero
    goto label_0x6f8c90;                                        // 0x006f8c04: b 0x6f8c90
    v0 = 0;                                                     // 0x006f8c08: move $v0, $zero
label_0x6f8c0c:
    func_006f8bb8();  // 6f8bb8                                 // 0x006f8c0c: jal 0x6f8bb8
    a0 = s1;                                                    // 0x006f8c10: move $a0, $s1
    v1 = v0;                                                    // 0x006f8c14: move $v1, $v0
    v0 = 0x1c;                                                  // 0x006f8c18: addiu $v0, $zero, 0x1c
    if (v1 == v0) goto label_0x6f8c50;                          // 0x006f8c1c: beq $v1, $v0, 0x6f8c50
    v0 = (v1 < 0x1d) ? 1 : 0;                                   // 0x006f8c20: slti $v0, $v1, 0x1d
    if (v0 == 0) goto label_0x6f8c3c;                           // 0x006f8c24: beqz $v0, 0x6f8c3c
    v0 = 6;                                                     // 0x006f8c28: addiu $v0, $zero, 6
    if (v1 == v0) { s0 = 0x31; goto label_0x6f8c58; }           // 0x006f8c2c: beql $v1, $v0, 0x6f8c58
    /* (delay slot executed only when the branch above is taken) */  // 0x006f8c30: addiu $s0, $zero, 0x31
    goto label_0x6f8c58;                                        // 0x006f8c34: b 0x6f8c58
    /* nop */                                                   // 0x006f8c38: nop 
label_0x6f8c3c:
    v0 = 0x74;                                                  // 0x006f8c3c: addiu $v0, $zero, 0x74
    if (v1 != v0) goto label_0x6f8c58;                          // 0x006f8c40: bne $v1, $v0, 0x6f8c58
    v0 = 6;                                                     // 0x006f8c44: addiu $v0, $zero, 6
    goto label_0x6f8c58;                                        // 0x006f8c48: b 0x6f8c58
    s0 = 0x12;                                                  // 0x006f8c4c: addiu $s0, $zero, 0x12
label_0x6f8c50:
    s0 = 0x44;                                                  // 0x006f8c50: addiu $s0, $zero, 0x44
    v0 = 6;                                                     // 0x006f8c54: addiu $v0, $zero, 6
label_0x6f8c58:
    if (s2 == v0) goto label_0x6f8c70;                          // 0x006f8c58: beq $s2, $v0, 0x6f8c70
    v0 = 0x200;                                                 // 0x006f8c5c: addiu $v0, $zero, 0x200
    if (s2 == v0) { s0 = s0 | 0x200; goto label_0x6f8c74; }     // 0x006f8c60: beql $s2, $v0, 0x6f8c74
    /* (delay slot executed only when the branch above is taken) */  // 0x006f8c64: ori $s0, $s0, 0x200
    goto label_0x6f8c74;                                        // 0x006f8c68: b 0x6f8c74
    /* nop */                                                   // 0x006f8c6c: nop 
label_0x6f8c70:
    s0 = s0 | 0x100;                                            // 0x006f8c70: ori $s0, $s0, 0x100
label_0x6f8c74:
    func_006f89e8();  // 6f89e8                                 // 0x006f8c74: jal 0x6f89e8
    a0 = s1;                                                    // 0x006f8c78: move $a0, $s1
    v1 = 0x200;                                                 // 0x006f8c7c: addiu $v1, $zero, 0x200
    a0 = s0 | 0x1000;                                           // 0x006f8c80: ori $a0, $s0, 0x1000
    v1 = (v1 < v0) ? 1 : 0;                                     // 0x006f8c84: slt $v1, $v1, $v0
    v0 = a0;                                                    // 0x006f8c88: move $v0, $a0
    if (v1 != 0) v0 = s0;                                       // 0x006f8c8c: movn $v0, $s0, $v1
label_0x6f8c90:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f8c90: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f8c94: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f8c98: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f8c9c: ld $s0, 0($sp)
    return;                                                     // 0x006f8ca0: jr $ra
    sp = sp + 0x40;                                             // 0x006f8ca4: addiu $sp, $sp, 0x40
}