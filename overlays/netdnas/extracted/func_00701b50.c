void func_00701b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00701b50: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00701b54: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x00701b58: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00701b5c: sd $s2, 0x20($sp)
    s2 = a3;                                                    // 0x00701b60: move $s2, $a3
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00701b64: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00701b68: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00701b6c: sd $ra, 0x30($sp)
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x00701b70: lw $v0, 0x68($s1)
    v0 = v0 + -4;                                               // 0x00701b74: addiu $v0, $v0, -4
    v0 = ((unsigned)v0 < (unsigned)4) ? 1 : 0;                  // 0x00701b78: sltiu $v0, $v0, 4
    if (v0 == 0) goto label_0x701ba0;                           // 0x00701b7c: beqz $v0, 0x701ba0
    s3 = a2;                                                    // 0x00701b80: move $s3, $a2
    s0 = s1 + 0x3c;                                             // 0x00701b84: addiu $s0, $s1, 0x3c
    func_00702400();  // 702400                                 // 0x00701b88: jal 0x702400
    a0 = s0;                                                    // 0x00701b8c: move $a0, $s0
    if (v0 == 0) { a0 = s0; goto label_0x701bb8; }              // 0x00701b90: beqzl $v0, 0x701bb8
    /* (delay slot executed only when the branch above is taken) */  // 0x00701b94: move $a0, $s0
    goto label_0x701c5c;                                        // 0x00701b98: b 0x701c5c
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00701b9c: ld $s0, 0x10($sp)
label_0x701ba0:
    s0 = s1 + 0x3c;                                             // 0x00701ba0: addiu $s0, $s1, 0x3c
    func_00702430();  // 702430                                 // 0x00701ba4: jal 0x702430
    a0 = s0;                                                    // 0x00701ba8: move $a0, $s0
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x701c5c; }  // 0x00701bac: bnezl $v0, 0x701c5c
    /* (delay slot executed only when the branch above is taken) */  // 0x00701bb0: ld $s0, 0x10($sp)
    a0 = s0;                                                    // 0x00701bb4: move $a0, $s0
label_0x701bb8:
    func_007023c0();  // 7023c0                                 // 0x00701bb8: jal 0x7023c0
    a1 = sp;                                                    // 0x00701bbc: move $a1, $sp
    if (v0 != 0) goto label_0x701c5c;                           // 0x00701bc0: bnez $v0, 0x701c5c
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00701bc4: ld $s0, 0x10($sp)
    s0 = s1 + 0x10;                                             // 0x00701bc8: addiu $s0, $s1, 0x10
    a1 = s3;                                                    // 0x00701bcc: move $a1, $s3
    a2 = s2;                                                    // 0x00701bd0: move $a2, $s2
    func_00702a50();  // 702a50                                 // 0x00701bd4: jal 0x702a50
    a0 = s0;                                                    // 0x00701bd8: move $a0, $s0
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x701c5c; }  // 0x00701bdc: bnezl $v0, 0x701c5c
    /* (delay slot executed only when the branch above is taken) */  // 0x00701be0: ld $s0, 0x10($sp)
    a0 = s0;                                                    // 0x00701be4: move $a0, $s0
    func_007029e0();  // 7029e0                                 // 0x00701be8: jal 0x7029e0
    a1 = sp + 4;                                                // 0x00701bec: addiu $a1, $sp, 4
    s0 = v0;                                                    // 0x00701bf0: move $s0, $v0
    if (s0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x701c5c; }  // 0x00701bf4: bnezl $s0, 0x701c5c
    /* (delay slot executed only when the branch above is taken) */  // 0x00701bf8: ld $s0, 0x10($sp)
    a1 = *(int32_t*)((sp) + 4);                                 // 0x00701bfc: lw $a1, 4($sp)
    v1 = *(int32_t*)(sp);                                       // 0x00701c00: lw $v1, 0($sp)
    if (a1 != v1) goto label_0x701c58;                          // 0x00701c04: bne $a1, $v1, 0x701c58
    v0 = 0x20c;                                                 // 0x00701c08: addiu $v0, $zero, 0x20c
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x00701c0c: lw $a0, 0x70($s1)
    if (a0 == 0) { a0 = *(int32_t*)((sp) + 4); goto label_0x701c38; }  // 0x00701c10: beqzl $a0, 0x701c38
    /* (delay slot executed only when the branch above is taken) */  // 0x00701c14: lw $a0, 4($sp)
    a2 = *(int32_t*)((s1) + 0x74);                              // 0x00701c18: lw $a2, 0x74($s1)
    a1 = 0;                                                     // 0x00701c1c: move $a1, $zero
    func_00714288();  // 714288                                 // 0x00701c20: jal 0x714288
    a2 = a2 << 1;                                               // 0x00701c24: sll $a2, $a2, 1
    func_007143c0();  // 7143c0                                 // 0x00701c28: jal 0x7143c0
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x00701c2c: lw $a0, 0x70($s1)
    a1 = *(int32_t*)((sp) + 4);                                 // 0x00701c30: lw $a1, 4($sp)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x00701c34: lw $a0, 4($sp)
label_0x701c38:
    *(uint32_t*)((s1) + 0x74) = a1;                             // 0x00701c38: sw $a1, 0x74($s1)
    func_00714330();  // 714330                                 // 0x00701c3c: jal 0x714330
    a0 = a0 << 1;                                               // 0x00701c40: sll $a0, $a0, 1
    *(uint32_t*)((s1) + 0x6c) = 0;                              // 0x00701c44: sw $zero, 0x6c($s1)
    v1 = v0;                                                    // 0x00701c48: move $v1, $v0
    v0 = 0x206;                                                 // 0x00701c4c: addiu $v0, $zero, 0x206
    *(uint32_t*)((s1) + 0x70) = v1;                             // 0x00701c50: sw $v1, 0x70($s1)
    if (v1 != 0) v0 = s0;                                       // 0x00701c54: movn $v0, $s0, $v1
label_0x701c58:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00701c58: ld $s0, 0x10($sp)
label_0x701c5c:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00701c5c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00701c60: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00701c64: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00701c68: ld $ra, 0x30($sp)
    return;                                                     // 0x00701c6c: jr $ra
    sp = sp + 0x40;                                             // 0x00701c70: addiu $sp, $sp, 0x40
}