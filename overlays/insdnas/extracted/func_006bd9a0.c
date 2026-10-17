void func_006bd9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bd9a0: addiu $sp, $sp, -0x30
    v0 = 0x102;                                                 // 0x006bd9a4: addiu $v0, $zero, 0x102
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006bd9a8: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x006bd9ac: move $s3, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bd9b0: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x006bd9b4: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006bd9b8: sd $s4, 0x20($sp)
    s4 = a0;                                                    // 0x006bd9bc: move $s4, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006bd9c0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bd9c4: sd $s2, 0x10($sp)
    if (s3 == 0) goto label_0x6bdb18;                           // 0x006bd9c8: beqz $s3, 0x6bdb18
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006bd9cc: sd $ra, 0x28($sp)
    v1 = s3 + 7;                                                // 0x006bd9d0: addiu $v1, $s3, 7
    s0 = 1;                                                     // 0x006bd9d4: addiu $s0, $zero, 1
    t0 = (unsigned)v1 >> 3;                                     // 0x006bd9d8: srl $t0, $v1, 3
    v0 = *(int32_t*)(s1);                                       // 0x006bd9dc: lw $v0, 0($s1)
    if (t0 != 0) s0 = t0;                                       // 0x006bd9e0: movn $s0, $t0, $t0
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006bd9e4: slt $v0, $v0, $s0
    if (v0 == 0) goto label_0x6bda04;                           // 0x006bd9e8: beqz $v0, 0x6bda04
    s2 = (unsigned)s3 >> 3;                                     // 0x006bd9ec: srl $s2, $s3, 3
    a0 = s0 + 1;                                                // 0x006bd9f0: addiu $a0, $s0, 1
    func_006beec8();  // 6beec8                                 // 0x006bd9f4: jal 0x6beec8
    a1 = s1;                                                    // 0x006bd9f8: move $a1, $s1
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6bdb1c; } // 0x006bd9fc: bnezl $v0, 0x6bdb1c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bda00: ld $s0, 0($sp)
label_0x6bda04:
    v0 = s4 + s3;                                               // 0x006bda04: addu $v0, $s4, $s3
    *(uint32_t*)((s1) + 4) = s0;                                // 0x006bda08: sw $s0, 4($s1)
    t1 = v0 + -1;                                               // 0x006bda0c: addiu $t1, $v0, -1
    a3 = *(int32_t*)((s1) + 8);                                 // 0x006bda10: lw $a3, 8($s1)
    if (s2 == 0) goto label_0x6bda6c;                           // 0x006bda14: beqz $s2, 0x6bda6c
    t0 = 0;                                                     // 0x006bda18: move $t0, $zero
    /* nop */                                                   // 0x006bda1c: nop 
label_0x6bda20:
    v0 = *(uint8_t*)(t1);                                       // 0x006bda20: lbu $v0, 0($t1)
    a2 = 1;                                                     // 0x006bda24: addiu $a2, $zero, 1
    *(uint64_t*)(a3) = v0;                                      // 0x006bda28: sd $v0, 0($a3)
    /* nop */                                                   // 0x006bda2c: nop 
label_0x6bda30:
    v0 = t1 - a2;                                               // 0x006bda30: subu $v0, $t1, $a2
    a1 = a2 << 3;                                               // 0x006bda34: sll $a1, $a2, 3
    v1 = *(uint8_t*)(v0);                                       // 0x006bda38: lbu $v1, 0($v0)
    a2 = a2 + 1;                                                // 0x006bda3c: addiu $a2, $a2, 1
    v0 = *(int64_t*)(a3);                                       // 0x006bda40: ld $v0, 0($a3)
    a0 = (a2 < 8) ? 1 : 0;                                      // 0x006bda44: slti $a0, $a2, 8
    v1 = v1 << a1;                                              // 0x006bda48: dsllv $v1, $v1, $a1
    v0 = v0 | v1;                                               // 0x006bda4c: or $v0, $v0, $v1
    if (a0 != 0) goto label_0x6bda30;                           // 0x006bda50: bnez $a0, 0x6bda30
    *(uint64_t*)(a3) = v0;                                      // 0x006bda54: sd $v0, 0($a3)
    t0 = t0 + 1;                                                // 0x006bda58: addiu $t0, $t0, 1
    t1 = t1 + -8;                                               // 0x006bda5c: addiu $t1, $t1, -8
    v0 = (t0 < s2) ? 1 : 0;                                     // 0x006bda60: slt $v0, $t0, $s2
    if (v0 != 0) goto label_0x6bda20;                           // 0x006bda64: bnez $v0, 0x6bda20
    a3 = a3 + 8;                                                // 0x006bda68: addiu $a3, $a3, 8
label_0x6bda6c:
    t0 = s2 << 3;                                               // 0x006bda6c: sll $t0, $s2, 3
    v0 = (t0 < s3) ? 1 : 0;                                     // 0x006bda70: slt $v0, $t0, $s3
    if (v0 == 0) { a1 = *(int32_t*)((s1) + 4); goto label_0x6bdac4; }  // 0x006bda74: beqzl $v0, 0x6bdac4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bda78: lw $a1, 4($s1)
    t0 = s3 - t0;                                               // 0x006bda7c: subu $t0, $s3, $t0
    v1 = *(uint8_t*)(t1);                                       // 0x006bda80: lbu $v1, 0($t1)
    a2 = 1;                                                     // 0x006bda84: addiu $a2, $zero, 1
    v0 = (a2 < t0) ? 1 : 0;                                     // 0x006bda88: slt $v0, $a2, $t0
    if (v0 == 0) goto label_0x6bdac0;                           // 0x006bda8c: beqz $v0, 0x6bdac0
    *(uint64_t*)(a3) = v1;                                      // 0x006bda90: sd $v1, 0($a3)
    /* nop */                                                   // 0x006bda94: nop 
label_0x6bda98:
    v0 = t1 - a2;                                               // 0x006bda98: subu $v0, $t1, $a2
    a1 = a2 << 3;                                               // 0x006bda9c: sll $a1, $a2, 3
    v1 = *(uint8_t*)(v0);                                       // 0x006bdaa0: lbu $v1, 0($v0)
    a2 = a2 + 1;                                                // 0x006bdaa4: addiu $a2, $a2, 1
    v0 = *(int64_t*)(a3);                                       // 0x006bdaa8: ld $v0, 0($a3)
    a0 = (a2 < t0) ? 1 : 0;                                     // 0x006bdaac: slt $a0, $a2, $t0
    v1 = v1 << a1;                                              // 0x006bdab0: dsllv $v1, $v1, $a1
    v0 = v0 | v1;                                               // 0x006bdab4: or $v0, $v0, $v1
    if (a0 != 0) goto label_0x6bda98;                           // 0x006bdab8: bnez $a0, 0x6bda98
    *(uint64_t*)(a3) = v0;                                      // 0x006bdabc: sd $v0, 0($a3)
label_0x6bdac0:
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006bdac0: lw $a1, 4($s1)
label_0x6bdac4:
    a2 = *(int32_t*)((s1) + 8);                                 // 0x006bdac4: lw $a2, 8($s1)
    v0 = a1 << 3;                                               // 0x006bdac8: sll $v0, $a1, 3
    v0 = a2 + v0;                                               // 0x006bdacc: addu $v0, $a2, $v0
    v1 = *(int64_t*)((v0) + -8);                                // 0x006bdad0: ld $v1, -8($v0)
    if (v1 != 0) goto label_0x6bdb18;                           // 0x006bdad4: bnez $v1, 0x6bdb18
    v0 = 0;                                                     // 0x006bdad8: move $v0, $zero
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006bdadc: slti $v0, $a1, 2
    if (v0 != 0) { v0 = 0; goto label_0x6bdb18; }               // 0x006bdae0: bnezl $v0, 0x6bdb18
    /* (delay slot executed only when the branch above is taken) */  // 0x006bdae4: move $v0, $zero
    v0 = a1 + -1;                                               // 0x006bdae8: addiu $v0, $a1, -1
    /* nop */                                                   // 0x006bdaec: nop 
label_0x6bdaf0:
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006bdaf0: sw $v0, 4($s1)
    v1 = v0 << 3;                                               // 0x006bdaf4: sll $v1, $v0, 3
    v1 = a2 + v1;                                               // 0x006bdaf8: addu $v1, $a2, $v1
    a1 = v0;                                                    // 0x006bdafc: move $a1, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x006bdb00: ld $a0, -8($v1)
    if (a0 != 0) goto label_0x6bdb14;                           // 0x006bdb04: bnez $a0, 0x6bdb14
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006bdb08: slti $v0, $a1, 2
    if (v0 == 0) goto label_0x6bdaf0;                           // 0x006bdb0c: beqz $v0, 0x6bdaf0
    v0 = a1 + -1;                                               // 0x006bdb10: addiu $v0, $a1, -1
label_0x6bdb14:
    v0 = 0;                                                     // 0x006bdb14: move $v0, $zero
label_0x6bdb18:
    s0 = *(int64_t*)(sp);                                       // 0x006bdb18: ld $s0, 0($sp)
label_0x6bdb1c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bdb1c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bdb20: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006bdb24: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006bdb28: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006bdb2c: ld $ra, 0x28($sp)
    return;                                                     // 0x006bdb30: jr $ra
    sp = sp + 0x30;                                             // 0x006bdb34: addiu $sp, $sp, 0x30
}