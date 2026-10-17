void func_006ca598() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ca598: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006ca59c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ca5a0: sd $ra, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca5a4: sd $s1, 0x10($sp)
    s1 = *(int32_t*)((a0) + 0xc);                               // 0x006ca5a8: lw $s1, 0xc($a0)
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006ca5ac: lw $a1, 4($s1)
    if (a1 <= 0) goto label_0x6ca5f4;                           // 0x006ca5b0: blez $a1, 0x6ca5f4
    s0 = 0;                                                     // 0x006ca5b4: move $s0, $zero
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006ca5b8: lw $v1, 8($s1)
    v0 = s0 << 2;                                               // 0x006ca5bc: sll $v0, $s0, 2
label_0x6ca5c0:
    v0 = v0 + v1;                                               // 0x006ca5c0: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x006ca5c4: lw $a0, 0($v0)
    if (a0 == 0) goto label_0x6ca5e0;                           // 0x006ca5c8: beqz $a0, 0x6ca5e0
    s0 = s0 + 1;                                                // 0x006ca5cc: addiu $s0, $s0, 1
    func_006e0178();  // 6e0178                                 // 0x006ca5d0: jal 0x6e0178
    /* nop */                                                   // 0x006ca5d4: nop 
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006ca5d8: lw $a1, 4($s1)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006ca5dc: lw $v1, 8($s1)
label_0x6ca5e0:
    v0 = (s0 < a1) ? 1 : 0;                                     // 0x006ca5e0: slt $v0, $s0, $a1
    if (v0 != 0) goto label_0x6ca5c0;                           // 0x006ca5e4: bnez $v0, 0x6ca5c0
    v0 = s0 << 2;                                               // 0x006ca5e8: sll $v0, $s0, 2
    goto label_0x6ca5f8;                                        // 0x006ca5ec: b 0x6ca5f8
    /* nop */                                                   // 0x006ca5f0: nop 
label_0x6ca5f4:
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006ca5f4: lw $v1, 8($s1)
label_0x6ca5f8:
    if (v1 == 0) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x6ca60c; }  // 0x006ca5f8: beqzl $v1, 0x6ca60c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca5fc: lw $a0, 0xc($s1)
    func_006e0178();  // 6e0178                                 // 0x006ca600: jal 0x6e0178
    a0 = v1;                                                    // 0x006ca604: move $a0, $v1
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006ca608: lw $a0, 0xc($s1)
label_0x6ca60c:
    if (a0 == 0) { a0 = *(int32_t*)(s1); goto label_0x6ca620; } // 0x006ca60c: beqzl $a0, 0x6ca620
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca610: lw $a0, 0($s1)
    func_006e0178();  // 6e0178                                 // 0x006ca614: jal 0x6e0178
    /* nop */                                                   // 0x006ca618: nop 
    a0 = *(int32_t*)(s1);                                       // 0x006ca61c: lw $a0, 0($s1)
label_0x6ca620:
    if (a0 == 0) { a0 = s1; goto label_0x6ca634; }              // 0x006ca620: beqzl $a0, 0x6ca634
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca624: move $a0, $s1
    func_006ca188();  // 6ca188                                 // 0x006ca628: jal 0x6ca188
    /* nop */                                                   // 0x006ca62c: nop 
    a0 = s1;                                                    // 0x006ca630: move $a0, $s1
label_0x6ca634:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ca634: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca638: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca63c: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006ca640: j 0x6e0178
    sp = sp + 0x30;                                             // 0x006ca644: addiu $sp, $sp, 0x30
}