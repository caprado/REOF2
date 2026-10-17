void func_001c14c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001c14c0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x001c14c4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x001c14c8: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x001c14cc: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001c14d0: sd $ra, 0x20($sp)
    func_001c1238();  // 1c1238                                 // 0x001c14d4: jal 0x1c1238
    s0 = a1;                                                    // 0x001c14d8: move $s0, $a1
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x001c14dc: lbu $v0, 2($s1)
    s0 = v0 + s0;                                               // 0x001c14e0: addu $s0, $v0, $s0
    if (s0 < 0) { s0 = s0 + 0x3c; goto label_0x1c1520; }        // 0x001c14e4: bltzl $s0, 0x1c1520
    /* (delay slot executed only when the branch above is taken) */  // 0x001c14e8: addiu $s0, $s0, 0x3c
    v0 = (s0 < 0x3c) ? 1 : 0;                                   // 0x001c14ec: slti $v0, $s0, 0x3c
    if (v0 != 0) { *(uint8_t*)((s1) + 2) = s0; goto label_0x1c1534; }  // 0x001c14f0: bnezl $v0, 0x1c1534
    /* (delay slot executed only when the branch above is taken) */  // 0x001c14f4: sb $s0, 2($s1)
    a0 = s1;                                                    // 0x001c14f8: move $a0, $s1
    /* nop */                                                   // 0x001c14fc: nop 
label_0x1c1500:
    func_001c1468();  // 1c1468                                 // 0x001c1500: jal 0x1c1468
    s0 = s0 + -0x3c;                                            // 0x001c1504: addiu $s0, $s0, -0x3c
    v0 = (s0 < 0x3c) ? 1 : 0;                                   // 0x001c1508: slti $v0, $s0, 0x3c
    if (v0 == 0) goto label_0x1c1500;                           // 0x001c150c: beqz $v0, 0x1c1500
    a0 = s1;                                                    // 0x001c1510: move $a0, $s1
    goto label_0x1c1538;                                        // 0x001c1514: b 0x1c1538
    *(uint8_t*)((s1) + 2) = s0;                                 // 0x001c1518: sb $s0, 2($s1)
    /* nop */                                                   // 0x001c151c: nop 
label_0x1c1520:
    func_001c1498();  // 1c1498                                 // 0x001c1520: jal 0x1c1498
    a0 = s1;                                                    // 0x001c1524: move $a0, $s1
    if (s0 < 0) { s0 = s0 + 0x3c; goto label_0x1c1520; }        // 0x001c1528: bltzl $s0, 0x1c1520
    /* (delay slot executed only when the branch above is taken) */  // 0x001c152c: addiu $s0, $s0, 0x3c
    *(uint8_t*)((s1) + 2) = s0;                                 // 0x001c1530: sb $s0, 2($s1)
label_0x1c1534:
    a0 = s1;                                                    // 0x001c1534: move $a0, $s1
label_0x1c1538:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001c1538: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x001c153c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001c1540: ld $s0, 0($sp)
    return func_001c12a0();  // Tail call                       // 0x001c1544: j 0x1c12a0
    sp = sp + 0x30;                                             // 0x001c1548: addiu $sp, $sp, 0x30
}