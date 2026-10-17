void func_006d1ba8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006d1ba8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006d1bac: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006d1bb0: sd $s4, 0x50($sp)
    s5 = a0;                                                    // 0x006d1bb4: move $s5, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006d1bb8: sd $s3, 0x40($sp)
    s4 = a1;                                                    // 0x006d1bbc: move $s4, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d1bc0: sd $s2, 0x30($sp)
    s3 = t0;                                                    // 0x006d1bc4: move $s3, $t0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d1bc8: sd $s1, 0x20($sp)
    s2 = a3;                                                    // 0x006d1bcc: move $s2, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d1bd0: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006d1bd4: sd $ra, 0x70($sp)
    s0 = t1;                                                    // 0x006d1bd8: move $s0, $t1
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006d1bdc: lw $v1, 0x14($s0)
    v0 = v1 & 0x100;                                            // 0x006d1be0: andi $v0, $v1, 0x100
    if (v0 != 0) goto label_0x6d1c0c;                           // 0x006d1be4: bnez $v0, 0x6d1c0c
    s1 = a2;                                                    // 0x006d1be8: move $s1, $a2
    v0 = v1 | 0x100;                                            // 0x006d1bec: ori $v0, $v1, 0x100
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d1bf0: lw $a0, 0xc($s0)
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006d1bf4: lw $a1, 8($s0)
    a3 = 0;                                                     // 0x006d1bf8: move $a3, $zero
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006d1bfc: lw $a2, 4($s0)
    t0 = 0;                                                     // 0x006d1c00: move $t0, $zero
    func_006dc2f0();  // 6dc2f0                                 // 0x006d1c04: jal 0x6dc2f0
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006d1c08: sw $v0, 0x14($s0)
label_0x6d1c0c:
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d1c0c: lw $a0, 0xc($s0)
    a1 = s5;                                                    // 0x006d1c10: move $a1, $s5
    a3 = s1;                                                    // 0x006d1c14: move $a3, $s1
    t0 = s2;                                                    // 0x006d1c18: move $t0, $s2
    t1 = s3;                                                    // 0x006d1c1c: move $t1, $s3
    a2 = sp;                                                    // 0x006d1c20: move $a2, $sp
    func_006dc4e0();  // 6dc4e0                                 // 0x006d1c24: jal 0x6dc4e0
    t2 = 0;                                                     // 0x006d1c28: move $t2, $zero
    if (s4 == 0) goto label_0x6d1c3c;                           // 0x006d1c2c: beqz $s4, 0x6d1c3c
    v1 = v0;                                                    // 0x006d1c30: move $v1, $v0
    v0 = *(int32_t*)(sp);                                       // 0x006d1c34: lw $v0, 0($sp)
    *(uint32_t*)(s4) = v0;                                      // 0x006d1c38: sw $v0, 0($s4)
label_0x6d1c3c:
    v0 = *(int32_t*)(sp);                                       // 0x006d1c3c: lw $v0, 0($sp)
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006d1c40: ld $ra, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006d1c44: ld $s5, 0x60($sp)
    if (v1 != 0) v0 = 0;                                        // 0x006d1c48: movn $v0, $zero, $v1
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006d1c4c: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006d1c50: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d1c54: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d1c58: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d1c5c: ld $s0, 0x10($sp)
    return;                                                     // 0x006d1c60: jr $ra
    sp = sp + 0x80;                                             // 0x006d1c64: addiu $sp, $sp, 0x80
}