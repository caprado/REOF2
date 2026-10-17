void func_00701e78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00701e78: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x00701e7c: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x00701e80: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00701e84: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00701e88: sd $s1, 8($sp)
    t4 = a1;                                                    // 0x00701e8c: move $t4, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00701e90: sd $ra, 0x10($sp)
    t0 = a2;                                                    // 0x00701e94: move $t0, $a2
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x00701e98: lw $a0, 0x64($s0)
    if (a0 == v0) goto label_0x701ed0;                          // 0x00701e9c: beq $a0, $v0, 0x701ed0
    t3 = t1;                                                    // 0x00701ea0: move $t3, $t1
    if (a0 == 0) { v1 = *(int32_t*)((s0) + 0x6c); goto label_0x701ec0; }  // 0x00701ea4: beqzl $a0, 0x701ec0
    /* (delay slot executed only when the branch above is taken) */  // 0x00701ea8: lw $v1, 0x6c($s0)
    v0 = 2;                                                     // 0x00701eac: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x701f40;                          // 0x00701eb0: beq $a0, $v0, 0x701f40
    v0 = 0x217;                                                 // 0x00701eb4: addiu $v0, $zero, 0x217
    goto label_0x701f5c;                                        // 0x00701eb8: b 0x701f5c
    s0 = *(int64_t*)(sp);                                       // 0x00701ebc: ld $s0, 0($sp)
label_0x701ec0:
    if (v1 != 0) goto label_0x701f58;                           // 0x00701ec0: bnez $v1, 0x701f58
    v0 = 0x20d;                                                 // 0x00701ec4: addiu $v0, $zero, 0x20d
    goto label_0x701f44;                                        // 0x00701ec8: b 0x701f44
    *(uint32_t*)(t0) = 0;                                       // 0x00701ecc: sw $zero, 0($t0)
label_0x701ed0:
    t2 = *(int32_t*)((s0) + 0x74);                              // 0x00701ed0: lw $t2, 0x74($s0)
    v1 = ((unsigned)a3 < (unsigned)t2) ? 1 : 0;                 // 0x00701ed4: sltu $v1, $a3, $t2
    if (v1 != 0) goto label_0x701f58;                           // 0x00701ed8: bnez $v1, 0x701f58
    v0 = 0x20d;                                                 // 0x00701edc: addiu $v0, $zero, 0x20d
    v1 = *(int32_t*)((s0) + 0x6c);                              // 0x00701ee0: lw $v1, 0x6c($s0)
    a0 = v1;                                                    // 0x00701ee4: move $a0, $v1
    v0 = ((unsigned)a0 < (unsigned)t2) ? 1 : 0;                 // 0x00701ee8: sltu $v0, $a0, $t2
    if (v0 == 0) goto label_0x701f14;                           // 0x00701eec: beqz $v0, 0x701f14
    v1 = t2 - v1;                                               // 0x00701ef0: subu $v1, $t2, $v1
    v0 = *(int32_t*)((s0) + 0x70);                              // 0x00701ef4: lw $v0, 0x70($s0)
label_0x701ef8:
    v0 = v0 + a0;                                               // 0x00701ef8: addu $v0, $v0, $a0
    a0 = a0 + 1;                                                // 0x00701efc: addiu $a0, $a0, 1
    *(uint8_t*)(v0) = v1;                                       // 0x00701f00: sb $v1, 0($v0)
    t2 = *(int32_t*)((s0) + 0x74);                              // 0x00701f04: lw $t2, 0x74($s0)
    v0 = ((unsigned)a0 < (unsigned)t2) ? 1 : 0;                 // 0x00701f08: sltu $v0, $a0, $t2
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 0x70); goto label_0x701ef8; }  // 0x00701f0c: bnezl $v0, 0x701ef8
    /* (delay slot executed only when the branch above is taken) */  // 0x00701f10: lw $v0, 0x70($s0)
label_0x701f14:
    s1 = s0 + 0x10;                                             // 0x00701f14: addiu $s1, $s0, 0x10
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x00701f18: lw $a1, 0x48($s0)
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x00701f1c: lw $a2, 0x58($s0)
    a3 = t4;                                                    // 0x00701f20: move $a3, $t4
    t1 = *(int32_t*)((s0) + 0x70);                              // 0x00701f24: lw $t1, 0x70($s0)
    func_00702a80();  // 702a80                                 // 0x00701f28: jal 0x702a80
    a0 = s1;                                                    // 0x00701f2c: move $a0, $s1
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x701f5c; } // 0x00701f30: bnezl $v0, 0x701f5c
    /* (delay slot executed only when the branch above is taken) */  // 0x00701f34: ld $s0, 0($sp)
    goto label_0x701f48;                                        // 0x00701f38: b 0x701f48
    *(uint32_t*)((s0) + 0x6c) = 0;                              // 0x00701f3c: sw $zero, 0x6c($s0)
label_0x701f40:
    *(uint32_t*)(t0) = 0;                                       // 0x00701f40: sw $zero, 0($t0)
label_0x701f44:
    s1 = s0 + 0x10;                                             // 0x00701f44: addiu $s1, $s0, 0x10
label_0x701f48:
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x00701f48: lw $a2, 0x58($s0)
    a0 = s1;                                                    // 0x00701f4c: move $a0, $s1
    func_00702ad0();  // 702ad0                                 // 0x00701f50: jal 0x702ad0
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x00701f54: lw $a1, 0x48($s0)
label_0x701f58:
    s0 = *(int64_t*)(sp);                                       // 0x00701f58: ld $s0, 0($sp)
label_0x701f5c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00701f5c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00701f60: ld $ra, 0x10($sp)
    return;                                                     // 0x00701f64: jr $ra
    sp = sp + 0x20;                                             // 0x00701f68: addiu $sp, $sp, 0x20
}