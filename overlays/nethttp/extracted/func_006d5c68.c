void func_006d5c68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d5c68: addiu $sp, $sp, -0x10
    v0 = 6;                                                     // 0x006d5c6c: addiu $v0, $zero, 6
    *(uint64_t*)(sp) = ra;                                      // 0x006d5c70: sd $ra, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x006d5c74: lw $v1, 0($a0)
    if (v1 == v0) goto label_0x6d5ca4;                          // 0x006d5c78: beq $v1, $v0, 0x6d5ca4
    v0 = 0x74;                                                  // 0x006d5c7c: addiu $v0, $zero, 0x74
    if (v1 == v0) goto label_0x6d5cb4;                          // 0x006d5c80: beq $v1, $v0, 0x6d5cb4
    a2 = 0x92;                                                  // 0x006d5c84: addiu $a2, $zero, 0x92
    a0 = 0xd;                                                   // 0x006d5c88: addiu $a0, $zero, 0xd
    a1 = 0xb8;                                                  // 0x006d5c8c: addiu $a1, $zero, 0xb8
    a3 = 0;                                                     // 0x006d5c90: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d5c94: jal 0x6d3230
    t0 = 0;                                                     // 0x006d5c98: move $t0, $zero
    goto label_0x6d5cbc;                                        // 0x006d5c9c: b 0x6d5cbc
    v0 = -1;                                                    // 0x006d5ca0: addiu $v0, $zero, -1
label_0x6d5ca4:
    func_006e5450();  // 6e5450                                 // 0x006d5ca4: jal 0x6e5450
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006d5ca8: lw $a0, 0xc($a0)
    goto label_0x6d5cc0;                                        // 0x006d5cac: b 0x6d5cc0
    ra = *(int64_t*)(sp);                                       // 0x006d5cb0: ld $ra, 0($sp)
label_0x6d5cb4:
    func_006d5cc8();  // 6d5cc8                                 // 0x006d5cb4: jal 0x6d5cc8
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006d5cb8: lw $a0, 0xc($a0)
label_0x6d5cbc:
    ra = *(int64_t*)(sp);                                       // 0x006d5cbc: ld $ra, 0($sp)
label_0x6d5cc0:
    return;                                                     // 0x006d5cc0: jr $ra
    sp = sp + 0x10;                                             // 0x006d5cc4: addiu $sp, $sp, 0x10
}