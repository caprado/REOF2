void func_006d7400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d7400: addiu $sp, $sp, -0x20
    t2 = 0;                                                     // 0x006d7404: move $t2, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006d7408: sd $s0, 0($sp)
    v0 = 1;                                                     // 0x006d740c: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d7410: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006d7414: move $s0, $a0
    a2 = *(int32_t*)(s0);                                       // 0x006d7418: lw $a2, 0($s0)
    if (a2 == v0) goto label_0x6d74b8;                          // 0x006d741c: beq $a2, $v0, 0x6d74b8
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d7420: lw $a0, 4($s0)
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x006d7424: slti $v0, $a2, 2
    if (v0 == 0) goto label_0x6d7440;                           // 0x006d7428: beqz $v0, 0x6d7440
    v0 = 2;                                                     // 0x006d742c: addiu $v0, $zero, 2
    if (a2 == 0) { t1 = *(int32_t*)((a0) + 0xc); goto label_0x6d7458; }  // 0x006d7430: beqzl $a2, 0x6d7458
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7434: lw $t1, 0xc($a0)
    goto label_0x6d74d4;                                        // 0x006d7438: b 0x6d74d4
    /* nop */                                                   // 0x006d743c: nop 
label_0x6d7440:
    if (a2 == v0) goto label_0x6d74c0;                          // 0x006d7440: beq $a2, $v0, 0x6d74c0
    v0 = 3;                                                     // 0x006d7444: addiu $v0, $zero, 3
    if (a2 == v0) { t2 = *(int32_t*)((a0) + 8); goto label_0x6d74d4; }  // 0x006d7448: beql $a2, $v0, 0x6d74d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d744c: lw $t2, 8($a0)
    goto label_0x6d74d4;                                        // 0x006d7450: b 0x6d74d4
    /* nop */                                                   // 0x006d7454: nop 
label_0x6d7458:
    a3 = 0;                                                     // 0x006d7458: move $a3, $zero
    t3 = *(int32_t*)((a0) + 0x10);                              // 0x006d745c: lw $t3, 0x10($a0)
    v0 = t1 << 0x14;                                            // 0x006d7460: sll $v0, $t1, 0x14
    v1 = (a2 < t1) ? 1 : 0;                                     // 0x006d7464: slt $v1, $a2, $t1
    if (v1 == 0) goto label_0x6d74d4;                           // 0x006d7468: beqz $v1, 0x6d74d4
    t2 = v0;                                                    // 0x006d746c: move $t2, $v0
    t0 = 0x18;                                                  // 0x006d7470: addiu $t0, $zero, 0x18
    t4 = 0;                                                     // 0x006d7474: move $t4, $zero
    a1 = 0;                                                     // 0x006d7478: move $a1, $zero
    /* nop */                                                   // 0x006d747c: nop 
label_0x6d7480:
    lo = a1 / t0; hi = a1 % t0;                                 // 0x006d7480: div $zero, $a1, $t0
    v0 = t3 + a3;                                               // 0x006d7484: addu $v0, $t3, $a3
    v1 = *(uint8_t*)(v0);                                       // 0x006d7488: lbu $v1, 0($v0)
    a3 = a3 + 1;                                                // 0x006d748c: addiu $a3, $a3, 1
    if (t0 == t4) { /* break (trap) */ goto label_0x6d7498; }   // 0x006d7490: beql $t0, $t4, 0x6d7498
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7494: break 0, 7
label_0x6d7498:
    a1 = a1 + 3;                                                // 0x006d7498: addiu $a1, $a1, 3
    v0 = (a3 < t1) ? 1 : 0;                                     // 0x006d749c: slt $v0, $a3, $t1
    a0 = hi;                                                    // 0x006d74a0: mfhi $a0
    v1 = v1 << a0;                                              // 0x006d74a4: sllv $v1, $v1, $a0
    if (v0 != 0) goto label_0x6d7480;                           // 0x006d74a8: bnez $v0, 0x6d7480
    t2 = v1 ^ t2;                                               // 0x006d74ac: xor $t2, $v1, $t2
    goto label_0x6d74d4;                                        // 0x006d74b0: b 0x6d74d4
    /* nop */                                                   // 0x006d74b4: nop 
label_0x6d74b8:
    goto label_0x6d74c4;                                        // 0x006d74b8: b 0x6d74c4
    a0 = *(int32_t*)(a0);                                       // 0x006d74bc: lw $a0, 0($a0)
label_0x6d74c0:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006d74c0: lw $a0, 4($a0)
label_0x6d74c4:
    func_006d5f40();  // 6d5f40                                 // 0x006d74c4: jal 0x6d5f40
    /* nop */                                                   // 0x006d74c8: nop 
    t2 = v0;                                                    // 0x006d74cc: move $t2, $v0
    a2 = *(int32_t*)(s0);                                       // 0x006d74d0: lw $a2, 0($s0)
label_0x6d74d4:
    v0 = 0x3fff << 16;                                          // 0x006d74d4: lui $v0, 0x3fff
    v0 = 0x3fffffff;  // v0 | 0xffff                            // 0x006d74d8: ori $v0, $v0, 0xffff
    v1 = a2 << 0x1e;                                            // 0x006d74dc: sll $v1, $a2, 0x1e
    t2 = t2 & v0;                                               // 0x006d74e0: and $t2, $t2, $v0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d74e4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d74e8: ld $s0, 0($sp)
    v0 = v1 | t2;                                               // 0x006d74ec: or $v0, $v1, $t2
    return;                                                     // 0x006d74f0: jr $ra
    sp = sp + 0x20;                                             // 0x006d74f4: addiu $sp, $sp, 0x20
}