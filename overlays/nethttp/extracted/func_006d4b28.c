void func_006d4b28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006d4b28: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006d4b2c: sd $fp, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006d4b30: sd $s7, 0x70($sp)
    fp = -1;                                                    // 0x006d4b34: addiu $fp, $zero, -1
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006d4b38: sd $s6, 0x60($sp)
    s7 = t2;                                                    // 0x006d4b3c: move $s7, $t2
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d4b40: sd $s5, 0x50($sp)
    s6 = t1;                                                    // 0x006d4b44: move $s6, $t1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d4b48: sd $s4, 0x40($sp)
    s5 = t0;                                                    // 0x006d4b4c: move $s5, $t0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d4b50: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x006d4b54: move $s4, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d4b58: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006d4b5c: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d4b60: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006d4b64: sd $ra, 0x90($sp)
    s1 = a1;                                                    // 0x006d4b68: move $s1, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006d4b6c: sd $s0, 0($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006d4b70: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6d4b8c;                           // 0x006d4b74: bnez $v0, 0x6d4b8c
    s2 = a0;                                                    // 0x006d4b78: move $s2, $a0
    func_006f7f90();  // 6f7f90                                 // 0x006d4b7c: jal 0x6f7f90
    a0 = 0;                                                     // 0x006d4b80: move $a0, $zero
    if (v0 == 0) goto label_0x6d4ba0;                           // 0x006d4b84: beqz $v0, 0x6d4ba0
    *(uint32_t*)(s1) = v0;                                      // 0x006d4b88: sw $v0, 0($s1)
label_0x6d4b8c:
    func_006def58();  // 6def58                                 // 0x006d4b8c: jal 0x6def58
    a0 = 0x18;                                                  // 0x006d4b90: addiu $a0, $zero, 0x18
    s0 = v0;                                                    // 0x006d4b94: move $s0, $v0
    if (s0 != 0) { *(uint64_t*)(s0) = s3; goto label_0x6d4be4; }  // 0x006d4b98: bnezl $s0, 0x6d4be4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d4b9c: sd $s3, 0($s0)
label_0x6d4ba0:
    a0 = 0x26;                                                  // 0x006d4ba0: addiu $a0, $zero, 0x26
    a1 = 0x64;                                                  // 0x006d4ba4: addiu $a1, $zero, 0x64
    a2 = 0x21;                                                  // 0x006d4ba8: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d4bac: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d4bb0: jal 0x6d3230
    t0 = 0;                                                     // 0x006d4bb4: move $t0, $zero
    goto label_0x6d4c34;                                        // 0x006d4bb8: b 0x6d4c34
    v0 = fp;                                                    // 0x006d4bbc: move $v0, $fp
label_0x6d4bc0:
    a1 = 0x64;                                                  // 0x006d4bc0: addiu $a1, $zero, 0x64
    a2 = 0x21;                                                  // 0x006d4bc4: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d4bc8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d4bcc: jal 0x6d3230
    t0 = 0;                                                     // 0x006d4bd0: move $t0, $zero
    func_006defa8();  // 6defa8                                 // 0x006d4bd4: jal 0x6defa8
    a0 = s0;                                                    // 0x006d4bd8: move $a0, $s0
    goto label_0x6d4c34;                                        // 0x006d4bdc: b 0x6d4c34
    v0 = fp;                                                    // 0x006d4be0: move $v0, $fp
label_0x6d4be4:
    *(uint32_t*)((s0) + 8) = s4;                                // 0x006d4be4: sw $s4, 8($s0)
    *(uint32_t*)((s0) + 0xc) = s5;                              // 0x006d4be8: sw $s5, 0xc($s0)
    *(uint32_t*)((s0) + 0x14) = s6;                             // 0x006d4bec: sw $s6, 0x14($s0)
    goto label_0x6d4c08;                                        // 0x006d4bf0: b 0x6d4c08
    *(uint32_t*)((s0) + 0x10) = s7;                             // 0x006d4bf4: sw $s7, 0x10($s0)
label_0x6d4bf8:
    func_006f83b8();  // 6f83b8                                 // 0x006d4bf8: jal 0x6f83b8
    a1 = 0;                                                     // 0x006d4bfc: move $a1, $zero
    if (v0 == 0) goto label_0x6d4bc0;                           // 0x006d4c00: beqz $v0, 0x6d4bc0
    a0 = 0x26;                                                  // 0x006d4c04: addiu $a0, $zero, 0x26
label_0x6d4c08:
    v1 = *(int32_t*)(s1);                                       // 0x006d4c08: lw $v1, 0($s1)
    v0 = *(int32_t*)(v1);                                       // 0x006d4c0c: lw $v0, 0($v1)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x006d4c10: slt $v0, $s2, $v0
    if (v0 == 0) goto label_0x6d4bf8;                           // 0x006d4c14: beqz $v0, 0x6d4bf8
    a0 = v1;                                                    // 0x006d4c18: move $a0, $v1
    v1 = *(int32_t*)((v1) + 4);                                 // 0x006d4c1c: lw $v1, 4($v1)
    v0 = s2 << 2;                                               // 0x006d4c20: sll $v0, $s2, 2
    fp = s2;                                                    // 0x006d4c24: move $fp, $s2
    v0 = v0 + v1;                                               // 0x006d4c28: addu $v0, $v0, $v1
    *(uint32_t*)(v0) = s0;                                      // 0x006d4c2c: sw $s0, 0($v0)
    v0 = fp;                                                    // 0x006d4c30: move $v0, $fp
label_0x6d4c34:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006d4c34: ld $ra, 0x90($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006d4c38: ld $fp, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006d4c3c: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006d4c40: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d4c44: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d4c48: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d4c4c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d4c50: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d4c54: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d4c58: ld $s0, 0($sp)
    return;                                                     // 0x006d4c5c: jr $ra
    sp = sp + 0xa0;                                             // 0x006d4c60: addiu $sp, $sp, 0xa0
}