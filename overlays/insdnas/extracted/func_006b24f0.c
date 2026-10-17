void func_006b24f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b24f0: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006b24f4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b24f8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b24fc: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b2500: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b2504: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b2508: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b250c: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006b2510: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b2514: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006b2518: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b251c: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006b2520: move $s3, $t0
    if (v0 == 0) goto label_0x6b2568;                           // 0x006b2524: beqz $v0, 0x6b2568
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b2528: sd $ra, 0x30($sp)
    s2 = 0x9f8 << 16;                                           // 0x006b252c: lui $s2, 0x9f8
    s2 = 0x09f8ed17;  // s2 | 0xed17                            // 0x006b2530: ori $s2, $s2, 0xed17
    a0 = s0 - s5;                                               // 0x006b2534: subu $a0, $s0, $s5
label_0x6b2538:
    a1 = s4;                                                    // 0x006b2538: move $a1, $s4
    func_006b1c48();  // 6b1c48                                 // 0x006b253c: jal 0x6b1c48
    a2 = s3;                                                    // 0x006b2540: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6b255c; }          // 0x006b2544: blezl $v0, 0x6b255c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2548: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006b254c: lw $v0, 0($s0)
    v0 = v0 ^ s2;                                               // 0x006b2550: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x006b2554: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006b2558: addiu $s0, $s0, 4
label_0x6b255c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b255c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6b2538;                           // 0x006b2560: bnez $v0, 0x6b2538
    a0 = s0 - s5;                                               // 0x006b2564: subu $a0, $s0, $s5
label_0x6b2568:
    s0 = *(int64_t*)(sp);                                       // 0x006b2568: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006b256c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b2570: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b2574: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b2578: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b257c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b2580: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b2584: ld $ra, 0x30($sp)
    return;                                                     // 0x006b2588: jr $ra
    sp = sp + 0x40;                                             // 0x006b258c: addiu $sp, $sp, 0x40
}