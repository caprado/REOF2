void func_00712440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00712440: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00712444: sd $s1, 0x18($sp)
    s1 = t0;                                                    // 0x00712448: move $s1, $t0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0071244c: sd $s2, 0x20($sp)
    s2 = 0;                                                     // 0x00712450: move $s2, $zero
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00712454: sd $s3, 0x28($sp)
    s3 = t1;                                                    // 0x00712458: move $s3, $t1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0071245c: sd $s4, 0x30($sp)
    s4 = a2;                                                    // 0x00712460: move $s4, $a2
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00712464: sd $s5, 0x38($sp)
    s5 = a1;                                                    // 0x00712468: move $s5, $a1
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x0071246c: sd $s6, 0x40($sp)
    s6 = a0;                                                    // 0x00712470: move $s6, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00712474: sd $s0, 0x10($sp)
    if (s1 == 0) goto label_0x712520;                           // 0x00712478: beqz $s1, 0x712520
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0071247c: sd $ra, 0x48($sp)
    s0 = a3;                                                    // 0x00712480: move $s0, $a3
    /* nop */                                                   // 0x00712484: nop 
label_0x712488:
    v0 = *(int32_t*)(s0);                                       // 0x00712488: lw $v0, 0($s0)
    v0 = v0 - s4;                                               // 0x0071248c: subu $v0, $v0, $s4
    v1 = s5 + v0;                                               // 0x00712490: addu $v1, $s5, $v0
    a1 = s6 + v0;                                               // 0x00712494: addu $a1, $s6, $v0
    /* ldl $v0, 7($v1) */                                       // 0x00712498: ldl $v0, 7($v1)
    /* ldr $v0, 0($v1) */                                       // 0x0071249c: ldr $v0, 0($v1)
    /* sdl $v0, 7($sp) */                                       // 0x007124a0: sdl $v0, 7($sp)
    /* sdr $v0, 0($sp) */                                       // 0x007124a4: sdr $v0, 0($sp)
    a3 = *(int32_t*)((sp) + 4);                                 // 0x007124a8: lw $a3, 4($sp)
    if (a3 == 0) goto label_0x7124f8;                           // 0x007124ac: beqz $a3, 0x7124f8
    a0 = a3;                                                    // 0x007124b0: move $a0, $a3
    a2 = *(int32_t*)(sp);                                       // 0x007124b4: lw $a2, 0($sp)
    v0 = *(uint8_t*)(a2);                                       // 0x007124b8: lbu $v0, 0($a2)
    if (v0 != 0) goto label_0x7124fc;                           // 0x007124bc: bnez $v0, 0x7124fc
    v1 = a2;                                                    // 0x007124c0: move $v1, $a2
    a2 = v1 + 1;                                                // 0x007124c4: addiu $a2, $v1, 1
label_0x7124c8:
    a3 = a0 + -1;                                               // 0x007124c8: addiu $a3, $a0, -1
    v1 = a2;                                                    // 0x007124cc: move $v1, $a2
    *(uint32_t*)((sp) + 4) = a3;                                // 0x007124d0: sw $a3, 4($sp)
    *(uint32_t*)(sp) = a2;                                      // 0x007124d4: sw $a2, 0($sp)
    if (a3 == 0) goto label_0x7124fc;                           // 0x007124d8: beqz $a3, 0x7124fc
    a0 = a3;                                                    // 0x007124dc: move $a0, $a3
    v0 = *(uint8_t*)(a2);                                       // 0x007124e0: lbu $v0, 0($a2)
    if (v0 == 0) { a2 = v1 + 1; goto label_0x7124c8; }          // 0x007124e4: beqzl $v0, 0x7124c8
    /* (delay slot executed only when the branch above is taken) */  // 0x007124e8: addiu $a2, $v1, 1
    goto label_0x712500;                                        // 0x007124ec: b 0x712500
    *(uint32_t*)((a1) + 4) = a3;                                // 0x007124f0: sw $a3, 4($a1)
    /* nop */                                                   // 0x007124f4: nop 
label_0x7124f8:
    a2 = *(int32_t*)(sp);                                       // 0x007124f8: lw $a2, 0($sp)
label_0x7124fc:
    *(uint32_t*)((a1) + 4) = a3;                                // 0x007124fc: sw $a3, 4($a1)
label_0x712500:
    func_0070b8b0();  // 70b8b0                                 // 0x00712500: jal 0x70b8b0
    a0 = s3;                                                    // 0x00712504: move $a0, $s3
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x712528; }  // 0x00712508: bnezl $v0, 0x712528
    /* (delay slot executed only when the branch above is taken) */  // 0x0071250c: ld $s0, 0x10($sp)
    s2 = s2 + 1;                                                // 0x00712510: addiu $s2, $s2, 1
    v0 = ((unsigned)s2 < (unsigned)s1) ? 1 : 0;                 // 0x00712514: sltu $v0, $s2, $s1
    if (v0 != 0) goto label_0x712488;                           // 0x00712518: bnez $v0, 0x712488
    s0 = s0 + 4;                                                // 0x0071251c: addiu $s0, $s0, 4
label_0x712520:
    v0 = 0;                                                     // 0x00712520: move $v0, $zero
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00712524: ld $s0, 0x10($sp)
label_0x712528:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00712528: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0071252c: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00712530: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00712534: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00712538: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x0071253c: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00712540: ld $ra, 0x48($sp)
    return;                                                     // 0x00712544: jr $ra
    sp = sp + 0x50;                                             // 0x00712548: addiu $sp, $sp, 0x50
}