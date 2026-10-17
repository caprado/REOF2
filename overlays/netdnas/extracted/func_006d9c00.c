void func_006d9c00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d9c00: addiu $sp, $sp, -0x30
    v0 = 0x74;                                                  // 0x006d9c04: addiu $v0, $zero, 0x74
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d9c08: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d9c0c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d9c10: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006d9c14: move $s0, $a0
    v1 = *(int32_t*)(s0);                                       // 0x006d9c18: lw $v1, 0($s0)
    if (v1 != v0) goto label_0x6d9c8c;                          // 0x006d9c1c: bne $v1, $v0, 0x6d9c8c
    s1 = a1;                                                    // 0x006d9c20: move $s1, $a1
    v0 = *(int32_t*)(s1);                                       // 0x006d9c24: lw $v0, 0($s1)
    if (v0 != v1) goto label_0x6d9c90;                          // 0x006d9c28: bne $v0, $v1, 0x6d9c90
    v0 = -1;                                                    // 0x006d9c2c: addiu $v0, $zero, -1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006d9c30: lw $v0, 0xc($s0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006d9c34: lw $v1, 0xc($s1)
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006d9c38: lw $a0, 0xc($v0)
    func_006c4bb0();  // 6c4bb0                                 // 0x006d9c3c: jal 0x6c4bb0
    a1 = *(int32_t*)((v1) + 0xc);                               // 0x006d9c40: lw $a1, 0xc($v1)
    if (v0 != 0) goto label_0x6d9c90;                           // 0x006d9c44: bnez $v0, 0x6d9c90
    v0 = 1;                                                     // 0x006d9c48: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006d9c4c: lw $v0, 0xc($s0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006d9c50: lw $v1, 0xc($s1)
    a0 = *(int32_t*)((v0) + 0x10);                              // 0x006d9c54: lw $a0, 0x10($v0)
    func_006c4bb0();  // 6c4bb0                                 // 0x006d9c58: jal 0x6c4bb0
    a1 = *(int32_t*)((v1) + 0x10);                              // 0x006d9c5c: lw $a1, 0x10($v1)
    if (v0 != 0) goto label_0x6d9c90;                           // 0x006d9c60: bnez $v0, 0x6d9c90
    v0 = 1;                                                     // 0x006d9c64: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006d9c68: lw $v0, 0xc($s0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006d9c6c: lw $v1, 0xc($s1)
    a0 = *(int32_t*)((v0) + 0x14);                              // 0x006d9c70: lw $a0, 0x14($v0)
    func_006c4bb0();  // 6c4bb0                                 // 0x006d9c74: jal 0x6c4bb0
    a1 = *(int32_t*)((v1) + 0x14);                              // 0x006d9c78: lw $a1, 0x14($v1)
    if (v0 != 0) goto label_0x6d9c90;                           // 0x006d9c7c: bnez $v0, 0x6d9c90
    v0 = 1;                                                     // 0x006d9c80: addiu $v0, $zero, 1
    goto label_0x6d9c90;                                        // 0x006d9c84: b 0x6d9c90
    v0 = 0;                                                     // 0x006d9c88: move $v0, $zero
label_0x6d9c8c:
    v0 = -1;                                                    // 0x006d9c8c: addiu $v0, $zero, -1
label_0x6d9c90:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d9c90: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d9c94: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d9c98: ld $s0, 0($sp)
    return;                                                     // 0x006d9c9c: jr $ra
    sp = sp + 0x30;                                             // 0x006d9ca0: addiu $sp, $sp, 0x30
}