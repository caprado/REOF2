void func_006d4c18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d4c18: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006d4c1c: sd $s1, 0x18($sp)
    s1 = t0;                                                    // 0x006d4c20: move $s1, $t0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d4c24: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006d4c28: move $s2, $a0
    t0 = sp;                                                    // 0x006d4c2c: move $t0, $sp
    a0 = a1;                                                    // 0x006d4c30: move $a0, $a1
    a1 = a2;                                                    // 0x006d4c34: move $a1, $a2
    a2 = a3;                                                    // 0x006d4c38: move $a2, $a3
    a3 = t1;                                                    // 0x006d4c3c: move $a3, $t1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d4c40: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006d4c44: sd $ra, 0x28($sp)
    func_006d3ec8();  // 6d3ec8                                 // 0x006d4c48: jal 0x6d3ec8
    s0 = t2;                                                    // 0x006d4c4c: move $s0, $t2
    a1 = s2;                                                    // 0x006d4c50: move $a1, $s2
    a2 = s1;                                                    // 0x006d4c54: move $a2, $s1
    if (v0 != 0) goto label_0x6d4c70;                           // 0x006d4c58: bnez $v0, 0x6d4c70
    a3 = s0;                                                    // 0x006d4c5c: move $a3, $s0
    func_006d40d8();  // 6d40d8                                 // 0x006d4c60: jal 0x6d40d8
    a0 = *(int32_t*)(sp);                                       // 0x006d4c64: lw $a0, 0($sp)
    if (v0 == 0) goto label_0x6d4c78;                           // 0x006d4c68: beqz $v0, 0x6d4c78
    /* nop */                                                   // 0x006d4c6c: nop 
label_0x6d4c70:
    goto label_0x6d4c8c;                                        // 0x006d4c70: b 0x6d4c8c
    v0 = -1;                                                    // 0x006d4c74: addiu $v0, $zero, -1
label_0x6d4c78:
    func_006d4158();  // 6d4158                                 // 0x006d4c78: jal 0x6d4158
    a0 = *(int32_t*)(sp);                                       // 0x006d4c7c: lw $a0, 0($sp)
    v1 = -1;                                                    // 0x006d4c80: addiu $v1, $zero, -1
    if (v0 == 0) v1 = 0;                                        // 0x006d4c84: movz $v1, $zero, $v0
    v0 = v1;                                                    // 0x006d4c88: move $v0, $v1
label_0x6d4c8c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d4c8c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006d4c90: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d4c94: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006d4c98: ld $ra, 0x28($sp)
    return;                                                     // 0x006d4c9c: jr $ra
    sp = sp + 0x30;                                             // 0x006d4ca0: addiu $sp, $sp, 0x30
}