void func_006c4b38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c4b38: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c4b3c: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x006c4b40: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c4b44: sd $s3, 0x18($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c4b48: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c4b4c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c4b50: sd $ra, 0x20($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006c4b54: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x6c4b80;                           // 0x006c4b58: bnez $v0, 0x6c4b80
    s3 = a1;                                                    // 0x006c4b5c: move $s3, $a1
    s0 = *(int64_t*)(sp);                                       // 0x006c4b60: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c4b64: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c4b68: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c4b6c: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c4b70: ld $ra, 0x20($sp)
    return func_006c48e8();  // Tail call                       // 0x006c4b74: j 0x6c48e8
    sp = sp + 0x30;                                             // 0x006c4b78: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x006c4b7c: nop 
label_0x6c4b80:
    func_006c4d00();  // 6c4d00                                 // 0x006c4b80: jal 0x6c4d00
    a1 = v0;                                                    // 0x006c4b84: move $a1, $v0
    s0 = v0;                                                    // 0x006c4b88: move $s0, $v0
    if (s0 == 0) goto label_0x6c4bf4;                           // 0x006c4b8c: beqz $s0, 0x6c4bf4
    v0 = 0x258;                                                 // 0x006c4b90: addiu $v0, $zero, 0x258
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006c4b94: lw $v1, 8($s0)
    if (v1 != 0) { s0 = *(int64_t*)(sp); goto label_0x6c4bf8; } // 0x006c4b98: bnezl $v1, 0x6c4bf8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4b9c: ld $s0, 0($sp)
    func_006c8dc8();  // 6c8dc8                                 // 0x006c4ba0: jal 0x6c8dc8
    a0 = s3;                                                    // 0x006c4ba4: move $a0, $s3
    s1 = v0;                                                    // 0x006c4ba8: move $s1, $v0
    v0 = 0x258;                                                 // 0x006c4bac: addiu $v0, $zero, 0x258
    if (s1 == 0) goto label_0x6c4bf4;                           // 0x006c4bb0: beqz $s1, 0x6c4bf4
    a0 = s1;                                                    // 0x006c4bb4: move $a0, $s1
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006c4bb8: lw $a2, 4($s0)
    a1 = *(int32_t*)(s2);                                       // 0x006c4bbc: lw $a1, 0($s2)
    v0 = ((unsigned)s3 < (unsigned)a2) ? 1 : 0;                 // 0x006c4bc0: sltu $v0, $s3, $a2
    func_006c8d48();  // 6c8d48                                 // 0x006c4bc4: jal 0x6c8d48
    if (v0 != 0) a2 = s3;                                       // 0x006c4bc8: movn $a2, $s3, $v0
    a0 = *(int32_t*)(s2);                                       // 0x006c4bcc: lw $a0, 0($s2)
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006c4bd0: lw $a2, 4($s0)
    func_006c8d20();  // 6c8d20                                 // 0x006c4bd4: jal 0x6c8d20
    a1 = 0;                                                     // 0x006c4bd8: move $a1, $zero
    func_006c8e58();  // 6c8e58                                 // 0x006c4bdc: jal 0x6c8e58
    a0 = *(int32_t*)(s2);                                       // 0x006c4be0: lw $a0, 0($s2)
    *(uint32_t*)(s2) = s1;                                      // 0x006c4be4: sw $s1, 0($s2)
    *(uint32_t*)((s0) + 4) = s3;                                // 0x006c4be8: sw $s3, 4($s0)
    v0 = 0;                                                     // 0x006c4bec: move $v0, $zero
    *(uint32_t*)(s0) = s1;                                      // 0x006c4bf0: sw $s1, 0($s0)
label_0x6c4bf4:
    s0 = *(int64_t*)(sp);                                       // 0x006c4bf4: ld $s0, 0($sp)
label_0x6c4bf8:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c4bf8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c4bfc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c4c00: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c4c04: ld $ra, 0x20($sp)
    return;                                                     // 0x006c4c08: jr $ra
    sp = sp + 0x30;                                             // 0x006c4c0c: addiu $sp, $sp, 0x30
}