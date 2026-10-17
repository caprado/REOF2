void func_006c4de8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = -1;                                                    // 0x006c4de8: addiu $v0, $zero, -1
    sp = sp + -0x10;                                            // 0x006c4dec: addiu $sp, $sp, -0x10
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c4df0: slt $v0, $v0, $a1
    v1 = a1 + 0x3f;                                             // 0x006c4df4: addiu $v1, $a1, 0x3f
    if (v0 != 0) v1 = a1;                                       // 0x006c4df8: movn $v1, $a1, $v0
    *(uint64_t*)(sp) = ra;                                      // 0x006c4dfc: sd $ra, 0($sp)
    a2 = v1 >> 6;                                               // 0x006c4e00: sra $a2, $v1, 6
    a3 = a0;                                                    // 0x006c4e04: move $a3, $a0
    a0 = a2;                                                    // 0x006c4e08: move $a0, $a2
    v0 = *(int32_t*)((a3) + 4);                                 // 0x006c4e0c: lw $v0, 4($a3)
    v1 = a0 << 6;                                               // 0x006c4e10: sll $v1, $a0, 6
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x006c4e14: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x6c4e28;                           // 0x006c4e18: bnez $v0, 0x6c4e28
    a2 = a1 - v1;                                               // 0x006c4e1c: subu $a2, $a1, $v1
    goto label_0x6c4e6c;                                        // 0x006c4e20: b 0x6c4e6c
    v0 = 0;                                                     // 0x006c4e24: move $v0, $zero
label_0x6c4e28:
    if (a2 != 0) { v1 = *(int32_t*)(a3); goto label_0x6c4e38; } // 0x006c4e28: bnezl $a2, 0x6c4e38
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4e2c: lw $v1, 0($a3)
    goto label_0x6c4e60;                                        // 0x006c4e30: b 0x6c4e60
    *(uint32_t*)((a3) + 4) = a0;                                // 0x006c4e34: sw $a0, 4($a3)
label_0x6c4e38:
    v0 = a0 + 1;                                                // 0x006c4e38: addiu $v0, $a0, 1
    *(uint32_t*)((a3) + 4) = v0;                                // 0x006c4e3c: sw $v0, 4($a3)
    a0 = a0 << 3;                                               // 0x006c4e40: sll $a0, $a0, 3
    a0 = a0 + v1;                                               // 0x006c4e44: addu $a0, $a0, $v1
    v0 = -1;                                                    // 0x006c4e48: addiu $v0, $zero, -1
    v1 = *(int64_t*)(a0);                                       // 0x006c4e4c: ld $v1, 0($a0)
    v0 = v0 << a2;                                              // 0x006c4e50: dsllv $v0, $v0, $a2
    v0 = ~v0;                                                   // 0x006c4e54: not $v0, $v0
    v1 = v1 & v0;                                               // 0x006c4e58: and $v1, $v1, $v0
    *(uint64_t*)(a0) = v1;                                      // 0x006c4e5c: sd $v1, 0($a0)
label_0x6c4e60:
    func_006c44f8();  // 6c44f8                                 // 0x006c4e60: jal 0x6c44f8
    a0 = a3;                                                    // 0x006c4e64: move $a0, $a3
    v0 = 1;                                                     // 0x006c4e68: addiu $v0, $zero, 1
label_0x6c4e6c:
    ra = *(int64_t*)(sp);                                       // 0x006c4e6c: ld $ra, 0($sp)
    return;                                                     // 0x006c4e70: jr $ra
    sp = sp + 0x10;                                             // 0x006c4e74: addiu $sp, $sp, 0x10
}