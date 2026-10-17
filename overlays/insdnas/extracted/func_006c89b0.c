void func_006c89b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c89b0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006c89b4: sd $s6, 0x40($sp)
    s6 = a2;                                                    // 0x006c89b8: move $s6, $a2
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006c89bc: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x006c89c0: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c89c4: sd $s2, 0x20($sp)
    s2 = t1;                                                    // 0x006c89c8: move $s2, $t1
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006c89cc: sd $s3, 0x28($sp)
    s3 = t0;                                                    // 0x006c89d0: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006c89d4: sd $s4, 0x30($sp)
    s4 = a3;                                                    // 0x006c89d8: move $s4, $a3
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006c89dc: sd $s5, 0x38($sp)
    s5 = a1;                                                    // 0x006c89e0: move $s5, $a1
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x006c89e4: sd $s7, 0x48($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c89e8: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c89ec: sd $ra, 0x50($sp)
    *(uint32_t*)(s6) = 0;                                       // 0x006c89f0: sw $zero, 0($s6)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006c89f4: lw $v1, 8($s1)
    s0 = *(int32_t*)(s1);                                       // 0x006c89f8: lw $s0, 0($s1)
    v0 = v1 + s2;                                               // 0x006c89fc: addu $v0, $v1, $s2
    v0 = ((unsigned)v0 < (unsigned)s0) ? 1 : 0;                 // 0x006c8a00: sltu $v0, $v0, $s0
    if (v0 == 0) goto label_0x6c8a38;                           // 0x006c8a04: beqz $v0, 0x6c8a38
    s7 = t2;                                                    // 0x006c8a08: move $s7, $t2
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006c8a0c: lw $a0, 4($s1)
    a1 = s3;                                                    // 0x006c8a10: move $a1, $s3
    a2 = s2;                                                    // 0x006c8a14: move $a2, $s2
    func_006c8d48();  // 6c8d48                                 // 0x006c8a18: jal 0x6c8d48
    a0 = a0 + v1;                                               // 0x006c8a1c: addu $a0, $a0, $v1
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006c8a20: lw $v1, 8($s1)
    v0 = 0;                                                     // 0x006c8a24: move $v0, $zero
    v1 = v1 + s2;                                               // 0x006c8a28: addu $v1, $v1, $s2
    goto label_0x6c8b24;                                        // 0x006c8a2c: b 0x6c8b24
    *(uint32_t*)((s1) + 8) = v1;                                // 0x006c8a30: sw $v1, 8($s1)
    /* nop */                                                   // 0x006c8a34: nop 
label_0x6c8a38:
    if (v1 == 0) goto label_0x6c8aa8;                           // 0x006c8a38: beqz $v1, 0x6c8aa8
    a1 = s3;                                                    // 0x006c8a3c: move $a1, $s3
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006c8a40: lw $a0, 4($s1)
    s0 = s0 - v1;                                               // 0x006c8a44: subu $s0, $s0, $v1
    s3 = s3 + s0;                                               // 0x006c8a48: addu $s3, $s3, $s0
    a0 = a0 + v1;                                               // 0x006c8a4c: addu $a0, $a0, $v1
    func_006c8d48();  // 6c8d48                                 // 0x006c8a50: jal 0x6c8d48
    a2 = s0;                                                    // 0x006c8a54: move $a2, $s0
    a0 = s1;                                                    // 0x006c8a58: move $a0, $s1
    t0 = *(int32_t*)((s1) + 4);                                 // 0x006c8a5c: lw $t0, 4($s1)
    a1 = s5;                                                    // 0x006c8a60: move $a1, $s5
    a2 = sp;                                                    // 0x006c8a64: move $a2, $sp
    a3 = s4;                                                    // 0x006c8a68: move $a3, $s4
    t1 = s7;                                                    // 0x006c8a6c: move $t1, $s7
    func_006c8b70();  // 6c8b70                                 // 0x006c8a70: jal 0x6c8b70
    s2 = s2 - s0;                                               // 0x006c8a74: subu $s2, $s2, $s0
    if (v0 == 0) { v0 = *(int32_t*)(sp); goto label_0x6c8a90; } // 0x006c8a78: beqzl $v0, 0x6c8a90
    /* (delay slot executed only when the branch above is taken) */  // 0x006c8a7c: lw $v0, 0($sp)
label_0x6c8a80:
    func_006b5b18();  // 6b5b18                                 // 0x006c8a80: jal 0x6b5b18
    a0 = v0;                                                    // 0x006c8a84: move $a0, $v0
    goto label_0x6c8b28;                                        // 0x006c8a88: b 0x6c8b28
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c8a8c: ld $s0, 0x10($sp)
label_0x6c8a90:
    v1 = *(int32_t*)(s6);                                       // 0x006c8a90: lw $v1, 0($s6)
    s4 = s4 - v0;                                               // 0x006c8a94: subu $s4, $s4, $v0
    s5 = s5 + v0;                                               // 0x006c8a98: addu $s5, $s5, $v0
    v1 = v1 + v0;                                               // 0x006c8a9c: addu $v1, $v1, $v0
    *(uint32_t*)(s6) = v1;                                      // 0x006c8aa0: sw $v1, 0($s6)
    s0 = *(int32_t*)(s1);                                       // 0x006c8aa4: lw $s0, 0($s1)
label_0x6c8aa8:
    v0 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x006c8aa8: sltu $v0, $s2, $s0
    if (v0 != 0) { a0 = *(int32_t*)((s1) + 4); goto label_0x6c8b10; }  // 0x006c8aac: bnezl $v0, 0x6c8b10
    /* (delay slot executed only when the branch above is taken) */  // 0x006c8ab0: lw $a0, 4($s1)
    /* nop */                                                   // 0x006c8ab4: nop 
label_0x6c8ab8:
    a1 = s5;                                                    // 0x006c8ab8: move $a1, $s5
    a3 = s4;                                                    // 0x006c8abc: move $a3, $s4
    t0 = s3;                                                    // 0x006c8ac0: move $t0, $s3
    a0 = s1;                                                    // 0x006c8ac4: move $a0, $s1
    a2 = sp;                                                    // 0x006c8ac8: move $a2, $sp
    func_006c8b70();  // 6c8b70                                 // 0x006c8acc: jal 0x6c8b70
    t1 = s7;                                                    // 0x006c8ad0: move $t1, $s7
    if (v0 != 0) goto label_0x6c8a80;                           // 0x006c8ad4: bnez $v0, 0x6c8a80
    /* nop */                                                   // 0x006c8ad8: nop 
    v0 = *(int32_t*)(sp);                                       // 0x006c8adc: lw $v0, 0($sp)
    v1 = *(int32_t*)(s6);                                       // 0x006c8ae0: lw $v1, 0($s6)
    a0 = *(int32_t*)(s1);                                       // 0x006c8ae4: lw $a0, 0($s1)
    s4 = s4 - v0;                                               // 0x006c8ae8: subu $s4, $s4, $v0
    v1 = v1 + v0;                                               // 0x006c8aec: addu $v1, $v1, $v0
    s5 = s5 + v0;                                               // 0x006c8af0: addu $s5, $s5, $v0
    *(uint32_t*)(s6) = v1;                                      // 0x006c8af4: sw $v1, 0($s6)
    s2 = s2 - a0;                                               // 0x006c8af8: subu $s2, $s2, $a0
    v0 = *(int32_t*)(s1);                                       // 0x006c8afc: lw $v0, 0($s1)
    v0 = ((unsigned)s2 < (unsigned)v0) ? 1 : 0;                 // 0x006c8b00: sltu $v0, $s2, $v0
    if (v0 == 0) goto label_0x6c8ab8;                           // 0x006c8b04: beqz $v0, 0x6c8ab8
    s3 = s3 + a0;                                               // 0x006c8b08: addu $s3, $s3, $a0
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006c8b0c: lw $a0, 4($s1)
label_0x6c8b10:
    a1 = s3;                                                    // 0x006c8b10: move $a1, $s3
    *(uint32_t*)((s1) + 8) = s2;                                // 0x006c8b14: sw $s2, 8($s1)
    func_006c8d48();  // 6c8d48                                 // 0x006c8b18: jal 0x6c8d48
    a2 = s2;                                                    // 0x006c8b1c: move $a2, $s2
    v0 = 0;                                                     // 0x006c8b20: move $v0, $zero
label_0x6c8b24:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c8b24: ld $s0, 0x10($sp)
label_0x6c8b28:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006c8b28: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c8b2c: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006c8b30: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006c8b34: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006c8b38: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006c8b3c: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x006c8b40: ld $s7, 0x48($sp)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c8b44: ld $ra, 0x50($sp)
    return;                                                     // 0x006c8b48: jr $ra
    sp = sp + 0x60;                                             // 0x006c8b4c: addiu $sp, $sp, 0x60
}