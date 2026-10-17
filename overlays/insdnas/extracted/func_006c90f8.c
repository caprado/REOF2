void func_006c90f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c90f8: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006c90fc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c9100: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c9104: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006c9108: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006c910c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006c9110: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006c9114: sd $s5, 0x28($sp)
    s5 = a3;                                                    // 0x006c9118: move $s5, $a3
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006c911c: sd $s6, 0x30($sp)
    s6 = a2;                                                    // 0x006c9120: move $s6, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c9124: sd $s2, 0x10($sp)
    s4 = t0;                                                    // 0x006c9128: move $s4, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c912c: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006c9130: sd $s7, 0x38($sp)
    if (v0 == 0) goto label_0x6c919c;                           // 0x006c9134: beqz $v0, 0x6c919c
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c9138: sd $ra, 0x40($sp)
    s3 = 0x9f8 << 16;                                           // 0x006c913c: lui $s3, 0x9f8
    s2 = 7 << 16;                                               // 0x006c9140: lui $s2, 7
    s3 = 0x09f8ed17;  // s3 | 0xed17                            // 0x006c9144: ori $s3, $s3, 0xed17
    s2 = 0x0007ffff;  // s2 | 0xffff                            // 0x006c9148: ori $s2, $s2, 0xffff
    s7 = 0xfff8 << 16;                                          // 0x006c914c: lui $s7, 0xfff8
    a0 = s0 - s6;                                               // 0x006c9150: subu $a0, $s0, $s6
    /* nop */                                                   // 0x006c9154: nop 
label_0x6c9158:
    a1 = s5;                                                    // 0x006c9158: move $a1, $s5
    func_006d7a78();  // 6d7a78                                 // 0x006c915c: jal 0x6d7a78
    a2 = s4;                                                    // 0x006c9160: move $a2, $s4
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6c9190; }          // 0x006c9164: blezl $v0, 0x6c9190
    /* (delay slot executed only when the branch above is taken) */  // 0x006c9168: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006c916c: lw $v0, 0($s0)
    v0 = v0 ^ s3;                                               // 0x006c9170: xor $v0, $v0, $s3
    v1 = v0 << 0x13;                                            // 0x006c9174: sll $v1, $v0, 0x13
    v0 = v0 >> 0xd;                                             // 0x006c9178: sra $v0, $v0, 0xd
    v0 = v0 & s2;                                               // 0x006c917c: and $v0, $v0, $s2
    v1 = v1 & s7;                                               // 0x006c9180: and $v1, $v1, $s7
    v0 = v0 | v1;                                               // 0x006c9184: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006c9188: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006c918c: addiu $s0, $s0, 4
label_0x6c9190:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006c9190: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6c9158;                           // 0x006c9194: bnez $v0, 0x6c9158
    a0 = s0 - s6;                                               // 0x006c9198: subu $a0, $s0, $s6
label_0x6c919c:
    s0 = *(int64_t*)(sp);                                       // 0x006c919c: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006c91a0: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c91a4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c91a8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c91ac: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c91b0: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c91b4: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006c91b8: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006c91bc: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c91c0: ld $ra, 0x40($sp)
    return;                                                     // 0x006c91c4: jr $ra
    sp = sp + 0x50;                                             // 0x006c91c8: addiu $sp, $sp, 0x50
}