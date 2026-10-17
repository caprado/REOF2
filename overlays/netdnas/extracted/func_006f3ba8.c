void func_006f3ba8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f3ba8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f3bac: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f3bb0: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006f3bb4: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006f3bb8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f3bbc: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006f3bc0: move $s0, $a0
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006f3bc4: lw $v0, 8($s0)
    v1 = *(int32_t*)((v0) + 0x54);                              // 0x006f3bc8: lw $v1, 0x54($v0)
    v0 = *(int32_t*)((v1) + 0x50);                              // 0x006f3bcc: lw $v0, 0x50($v1)
    /* call function at address in v0 */                        // 0x006f3bd0: jalr $v0
    a0 = a2;                                                    // 0x006f3bd4: move $a0, $a2
    s1 = v0;                                                    // 0x006f3bd8: move $s1, $v0
    if (s1 < 0) goto label_0x6f3c40;                            // 0x006f3bdc: bltz $s1, 0x6f3c40
    v0 = 1;                                                     // 0x006f3be0: addiu $v0, $zero, 1
    v0 = 2;                                                     // 0x006f3be4: addiu $v0, $zero, 2
    if (s2 != v0) { a0 = *(int32_t*)((s0) + 0x54); goto label_0x6f3c08; }  // 0x006f3be8: bnel $s2, $v0, 0x6f3c08
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3bec: lw $a0, 0x54($s0)
    a1 = *(int32_t*)((s0) + 0xb0);                              // 0x006f3bf0: lw $a1, 0xb0($s0)
    if (a1 == 0) { a0 = *(int32_t*)((s0) + 0x54); goto label_0x6f3c08; }  // 0x006f3bf4: beqzl $a1, 0x6f3c08
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3bf8: lw $a0, 0x54($s0)
    func_006f81a8();  // 6f81a8                                 // 0x006f3bfc: jal 0x6f81a8
    a0 = *(int32_t*)((s0) + 0xdc);                              // 0x006f3c00: lw $a0, 0xdc($s0)
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006f3c04: lw $a0, 0x54($s0)
label_0x6f3c08:
    v0 = 1;                                                     // 0x006f3c08: addiu $v0, $zero, 1
    *(uint32_t*)((a0) + 0x10c) = v0;                            // 0x006f3c0c: sw $v0, 0x10c($a0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f3c10: lw $v1, 0x54($s0)
    *(uint8_t*)((v1) + 0x110) = s2;                             // 0x006f3c14: sb $s2, 0x110($v1)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006f3c18: lw $v0, 0x54($s0)
    *(uint8_t*)((v0) + 0x111) = s1;                             // 0x006f3c1c: sb $s1, 0x111($v0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f3c20: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0xa4);                              // 0x006f3c24: lw $v0, 0xa4($v1)
    if (v0 != 0) goto label_0x6f3c40;                           // 0x006f3c28: bnez $v0, 0x6f3c40
    v0 = -1;                                                    // 0x006f3c2c: addiu $v0, $zero, -1
    func_006f3c58();  // 6f3c58                                 // 0x006f3c30: jal 0x6f3c58
    a0 = s0;                                                    // 0x006f3c34: move $a0, $s0
    goto label_0x6f3c44;                                        // 0x006f3c38: b 0x6f3c44
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f3c3c: ld $ra, 0x30($sp)
label_0x6f3c40:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f3c40: ld $ra, 0x30($sp)
label_0x6f3c44:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f3c44: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f3c48: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f3c4c: ld $s0, 0($sp)
    return;                                                     // 0x006f3c50: jr $ra
    sp = sp + 0x40;                                             // 0x006f3c54: addiu $sp, $sp, 0x40
}