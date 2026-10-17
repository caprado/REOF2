void func_006d49b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d49b8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d49bc: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d49c0: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006d49c4: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d49c8: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006d49cc: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d49d0: sd $ra, 0x40($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d49d4: sd $s0, 0($sp)
    a0 = *(int32_t*)(s2);                                       // 0x006d49d8: lw $a0, 0($s2)
    if (a0 != 0) goto label_0x6d4a38;                           // 0x006d49dc: bnez $a0, 0x6d4a38
    s1 = a1;                                                    // 0x006d49e0: move $s1, $a1
    func_006f8dc0();  // 6f8dc0                                 // 0x006d49e4: jal 0x6f8dc0
    a0 = 0;                                                     // 0x006d49e8: move $a0, $zero
    if (v0 != 0) goto label_0x6d4a34;                           // 0x006d49ec: bnez $v0, 0x6d4a34
    *(uint32_t*)(s2) = v0;                                      // 0x006d49f0: sw $v0, 0($s2)
    a0 = 0x26;                                                  // 0x006d49f4: addiu $a0, $zero, 0x26
    a1 = 0x65;                                                  // 0x006d49f8: addiu $a1, $zero, 0x65
    a2 = 0x21;                                                  // 0x006d49fc: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d4a00: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d4a04: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d4a08: move $t0, $zero
    goto label_0x6d4a88;                                        // 0x006d4a0c: b 0x6d4a88
    v0 = 0;                                                     // 0x006d4a10: move $v0, $zero
label_0x6d4a14:
    a0 = 0x26;                                                  // 0x006d4a14: addiu $a0, $zero, 0x26
    a1 = 0x65;                                                  // 0x006d4a18: addiu $a1, $zero, 0x65
    a2 = 0x21;                                                  // 0x006d4a1c: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d4a20: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d4a24: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d4a28: move $t0, $zero
    goto label_0x6d4a88;                                        // 0x006d4a2c: b 0x6d4a88
    v0 = 0;                                                     // 0x006d4a30: move $v0, $zero
label_0x6d4a34:
    a0 = v0;                                                    // 0x006d4a34: move $a0, $v0
label_0x6d4a38:
    v0 = -1;                                                    // 0x006d4a38: addiu $v0, $zero, -1
    s0 = *(int32_t*)(a0);                                       // 0x006d4a3c: lw $s0, 0($a0)
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006d4a40: slt $v0, $v0, $s1
    if (v0 == 0) s1 = 0;                                        // 0x006d4a44: movz $s1, $zero, $v0
    v1 = (s1 < s0) ? 1 : 0;                                     // 0x006d4a48: slt $v1, $s1, $s0
    if (v1 != 0) { a0 = *(int32_t*)((a0) + 4); goto label_0x6d4a78; }  // 0x006d4a4c: bnezl $v1, 0x6d4a78
    /* (delay slot executed only when the branch above is taken) */  // 0x006d4a50: lw $a0, 4($a0)
    a0 = *(int32_t*)(s2);                                       // 0x006d4a54: lw $a0, 0($s2)
label_0x6d4a58:
    func_006f91e8();  // 6f91e8                                 // 0x006d4a58: jal 0x6f91e8
    a1 = 0;                                                     // 0x006d4a5c: move $a1, $zero
    if (v0 == 0) goto label_0x6d4a14;                           // 0x006d4a60: beqz $v0, 0x6d4a14
    s0 = s0 + 1;                                                // 0x006d4a64: addiu $s0, $s0, 1
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x006d4a68: slt $v0, $s1, $s0
    if (v0 == 0) goto label_0x6d4a58;                           // 0x006d4a6c: beqz $v0, 0x6d4a58
    a0 = *(int32_t*)(s2);                                       // 0x006d4a70: lw $a0, 0($s2)
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006d4a74: lw $a0, 4($a0)
label_0x6d4a78:
    v1 = s1 << 2;                                               // 0x006d4a78: sll $v1, $s1, 2
    v0 = 1;                                                     // 0x006d4a7c: addiu $v0, $zero, 1
    v1 = v1 + a0;                                               // 0x006d4a80: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = s3;                                      // 0x006d4a84: sw $s3, 0($v1)
label_0x6d4a88:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d4a88: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d4a8c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d4a90: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d4a94: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d4a98: ld $s0, 0($sp)
    return;                                                     // 0x006d4a9c: jr $ra
    sp = sp + 0x50;                                             // 0x006d4aa0: addiu $sp, $sp, 0x50
}