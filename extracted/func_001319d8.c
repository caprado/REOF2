void func_001319d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001319d8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001319dc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x001319e0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001319e4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x001319e8: move $s1, $a1
    if (s0 == 0) goto label_0x1319fc;                           // 0x001319ec: beqz $s0, 0x1319fc
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001319f0: sd $ra, 0x10($sp)
    if (s1 != 0) goto label_0x131a18;                           // 0x001319f4: bnez $s1, 0x131a18
    /* nop */                                                   // 0x001319f8: nop 
label_0x1319fc:
    a0 = 0x22 << 16;                                            // 0x001319fc: lui $a0, 0x22
    s0 = *(int64_t*)(sp);                                       // 0x00131a00: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00131a04: ld $s1, 8($sp)
    a0 = 0x00223778;  // a0 + 0x3778                            // 0x00131a08: addiu $a0, $a0, 0x3778
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00131a0c: ld $ra, 0x10($sp)
    return func_00127d90();  // Tail call                       // 0x00131a10: j 0x127d90
    sp = sp + 0x20;                                             // 0x00131a14: addiu $sp, $sp, 0x20
label_0x131a18:
    func_00131af8();  // 131af8                                 // 0x00131a18: jal 0x131af8
    /* nop */                                                   // 0x00131a1c: nop 
    func_001261a0();  // 1261a0                                 // 0x00131a20: jal 0x1261a0
    /* nop */                                                   // 0x00131a24: nop 
    a0 = s0;                                                    // 0x00131a28: move $a0, $s0
    func_00131820();  // 131820                                 // 0x00131a2c: jal 0x131820
    a1 = s1;                                                    // 0x00131a30: move $a1, $s1
    v0 = 3;                                                     // 0x00131a34: addiu $v0, $zero, 3
    v1 = 1;                                                     // 0x00131a38: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x00131a3c: sb $v0, 2($s0)
    *(uint8_t*)((s0) + 0x98) = v1;                              // 0x00131a40: sb $v1, 0x98($s0)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00131a44: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00131a48: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00131a4c: ld $ra, 0x10($sp)
    return func_001261b8();  // Tail call                       // 0x00131a50: j 0x1261b8
    sp = sp + 0x20;                                             // 0x00131a54: addiu $sp, $sp, 0x20
}