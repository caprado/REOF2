void func_006b25b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b25b8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b25bc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b25c0: move $s0, $a0
    if (s0 == 0) goto label_0x6b264c;                           // 0x006b25c4: beqz $s0, 0x6b264c
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b25c8: sd $ra, 0x10($sp)
    a0 = *(int32_t*)(s0);                                       // 0x006b25cc: lw $a0, 0($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6b25e4; }  // 0x006b25d0: beqzl $a0, 0x6b25e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b25d4: lw $a0, 4($s0)
    func_006b97f8();  // 6b97f8                                 // 0x006b25d8: jal 0x6b97f8
    /* nop */                                                   // 0x006b25dc: nop 
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006b25e0: lw $a0, 4($s0)
label_0x6b25e4:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 8); goto label_0x6b25f8; }  // 0x006b25e4: beqzl $a0, 0x6b25f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b25e8: lw $a0, 8($s0)
    func_006b97f8();  // 6b97f8                                 // 0x006b25ec: jal 0x6b97f8
    /* nop */                                                   // 0x006b25f0: nop 
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006b25f4: lw $a0, 8($s0)
label_0x6b25f8:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0xc); goto label_0x6b260c; }  // 0x006b25f8: beqzl $a0, 0x6b260c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b25fc: lw $a0, 0xc($s0)
    func_006b97f8();  // 6b97f8                                 // 0x006b2600: jal 0x6b97f8
    /* nop */                                                   // 0x006b2604: nop 
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006b2608: lw $a0, 0xc($s0)
label_0x6b260c:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x14); goto label_0x6b2620; }  // 0x006b260c: beqzl $a0, 0x6b2620
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2610: lw $a0, 0x14($s0)
    func_006b97f8();  // 6b97f8                                 // 0x006b2614: jal 0x6b97f8
    /* nop */                                                   // 0x006b2618: nop 
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006b261c: lw $a0, 0x14($s0)
label_0x6b2620:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x18); goto label_0x6b2634; }  // 0x006b2620: beqzl $a0, 0x6b2634
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2624: lw $a0, 0x18($s0)
    func_006b97f8();  // 6b97f8                                 // 0x006b2628: jal 0x6b97f8
    /* nop */                                                   // 0x006b262c: nop 
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x006b2630: lw $a0, 0x18($s0)
label_0x6b2634:
    if (a0 == 0) goto label_0x6b2644;                           // 0x006b2634: beqz $a0, 0x6b2644
    /* nop */                                                   // 0x006b2638: nop 
    func_006b97f8();  // 6b97f8                                 // 0x006b263c: jal 0x6b97f8
    /* nop */                                                   // 0x006b2640: nop 
label_0x6b2644:
    func_006b97f8();  // 6b97f8                                 // 0x006b2644: jal 0x6b97f8
    a0 = s0;                                                    // 0x006b2648: move $a0, $s0
label_0x6b264c:
    v0 = 0;                                                     // 0x006b264c: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b2650: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b2654: ld $s0, 0($sp)
    return;                                                     // 0x006b2658: jr $ra
    sp = sp + 0x20;                                             // 0x006b265c: addiu $sp, $sp, 0x20
}