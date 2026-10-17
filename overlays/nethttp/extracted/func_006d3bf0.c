void func_006d3bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d3bf0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d3bf4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d3bf8: sd $ra, 0x10($sp)
    func_006def58();  // 6def58                                 // 0x006d3bfc: jal 0x6def58
    a0 = 0x90;                                                  // 0x006d3c00: addiu $a0, $zero, 0x90
    s0 = v0;                                                    // 0x006d3c04: move $s0, $v0
    if (s0 == 0) goto label_0x6d3c44;                           // 0x006d3c08: beqz $s0, 0x6d3c44
    a0 = s0;                                                    // 0x006d3c0c: move $a0, $s0
    *(uint32_t*)(s0) = 0;                                       // 0x006d3c10: sw $zero, 0($s0)
    *(uint32_t*)((s0) + 0x78) = 0;                              // 0x006d3c14: sw $zero, 0x78($s0)
    *(uint32_t*)((s0) + 0x74) = 0;                              // 0x006d3c18: sw $zero, 0x74($s0)
    *(uint32_t*)((s0) + 0x7c) = 0;                              // 0x006d3c1c: sw $zero, 0x7c($s0)
    *(uint32_t*)((s0) + 0x80) = 0;                              // 0x006d3c20: sw $zero, 0x80($s0)
    func_006d3af8();  // 6d3af8                                 // 0x006d3c24: jal 0x6d3af8
    *(uint64_t*)((s0) + 0x88) = 0;                              // 0x006d3c28: sd $zero, 0x88($s0)
    if (v0 != 0) goto label_0x6d3c60;                           // 0x006d3c2c: bnez $v0, 0x6d3c60
    v0 = s0;                                                    // 0x006d3c30: move $v0, $s0
    if (s0 == 0) goto label_0x6d3c48;                           // 0x006d3c34: beqz $s0, 0x6d3c48
    a0 = 6;                                                     // 0x006d3c38: addiu $a0, $zero, 6
    func_006defa8();  // 6defa8                                 // 0x006d3c3c: jal 0x6defa8
    a0 = s0;                                                    // 0x006d3c40: move $a0, $s0
label_0x6d3c44:
    a0 = 6;                                                     // 0x006d3c44: addiu $a0, $zero, 6
label_0x6d3c48:
    a1 = 0x6d;                                                  // 0x006d3c48: addiu $a1, $zero, 0x6d
    a2 = 0x21;                                                  // 0x006d3c4c: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d3c50: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d3c54: jal 0x6d3230
    t0 = 0;                                                     // 0x006d3c58: move $t0, $zero
    v0 = 0;                                                     // 0x006d3c5c: move $v0, $zero
label_0x6d3c60:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d3c60: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d3c64: ld $s0, 0($sp)
    return;                                                     // 0x006d3c68: jr $ra
    sp = sp + 0x20;                                             // 0x006d3c6c: addiu $sp, $sp, 0x20
}