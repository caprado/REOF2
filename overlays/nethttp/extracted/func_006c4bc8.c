void func_006c4bc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = -1;                                                    // 0x006c4bc8: addiu $v0, $zero, -1
    sp = sp + -0x10;                                            // 0x006c4bcc: addiu $sp, $sp, -0x10
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c4bd0: slt $v0, $v0, $a1
    v1 = a1 + 0x3f;                                             // 0x006c4bd4: addiu $v1, $a1, 0x3f
    if (v0 != 0) v1 = a1;                                       // 0x006c4bd8: movn $v1, $a1, $v0
    *(uint64_t*)(sp) = ra;                                      // 0x006c4bdc: sd $ra, 0($sp)
    a2 = v1 >> 6;                                               // 0x006c4be0: sra $a2, $v1, 6
    a3 = a0;                                                    // 0x006c4be4: move $a3, $a0
    a0 = a2;                                                    // 0x006c4be8: move $a0, $a2
    v0 = *(int32_t*)((a3) + 4);                                 // 0x006c4bec: lw $v0, 4($a3)
    v1 = a0 << 6;                                               // 0x006c4bf0: sll $v1, $a0, 6
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x006c4bf4: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x6c4c08;                           // 0x006c4bf8: bnez $v0, 0x6c4c08
    a2 = a1 - v1;                                               // 0x006c4bfc: subu $a2, $a1, $v1
    goto label_0x6c4c4c;                                        // 0x006c4c00: b 0x6c4c4c
    v0 = 0;                                                     // 0x006c4c04: move $v0, $zero
label_0x6c4c08:
    if (a2 != 0) { v1 = *(int32_t*)(a3); goto label_0x6c4c18; } // 0x006c4c08: bnezl $a2, 0x6c4c18
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4c0c: lw $v1, 0($a3)
    goto label_0x6c4c40;                                        // 0x006c4c10: b 0x6c4c40
    *(uint32_t*)((a3) + 4) = a0;                                // 0x006c4c14: sw $a0, 4($a3)
label_0x6c4c18:
    v0 = a0 + 1;                                                // 0x006c4c18: addiu $v0, $a0, 1
    *(uint32_t*)((a3) + 4) = v0;                                // 0x006c4c1c: sw $v0, 4($a3)
    a0 = a0 << 3;                                               // 0x006c4c20: sll $a0, $a0, 3
    a0 = a0 + v1;                                               // 0x006c4c24: addu $a0, $a0, $v1
    v0 = -1;                                                    // 0x006c4c28: addiu $v0, $zero, -1
    v1 = *(int64_t*)(a0);                                       // 0x006c4c2c: ld $v1, 0($a0)
    v0 = v0 << a2;                                              // 0x006c4c30: dsllv $v0, $v0, $a2
    v0 = ~v0;                                                   // 0x006c4c34: not $v0, $v0
    v1 = v1 & v0;                                               // 0x006c4c38: and $v1, $v1, $v0
    *(uint64_t*)(a0) = v1;                                      // 0x006c4c3c: sd $v1, 0($a0)
label_0x6c4c40:
    func_006c42d8();  // 6c42d8                                 // 0x006c4c40: jal 0x6c42d8
    a0 = a3;                                                    // 0x006c4c44: move $a0, $a3
    v0 = 1;                                                     // 0x006c4c48: addiu $v0, $zero, 1
label_0x6c4c4c:
    ra = *(int64_t*)(sp);                                       // 0x006c4c4c: ld $ra, 0($sp)
    return;                                                     // 0x006c4c50: jr $ra
    sp = sp + 0x10;                                             // 0x006c4c54: addiu $sp, $sp, 0x10
}