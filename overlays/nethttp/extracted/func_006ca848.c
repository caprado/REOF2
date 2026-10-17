void func_006ca848() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ca848: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006ca84c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ca850: sd $ra, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca854: sd $s1, 0x10($sp)
    s1 = *(int32_t*)((a0) + 0xc);                               // 0x006ca858: lw $s1, 0xc($a0)
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006ca85c: lw $a1, 4($s1)
    if (a1 <= 0) goto label_0x6ca8a4;                           // 0x006ca860: blez $a1, 0x6ca8a4
    s0 = 0;                                                     // 0x006ca864: move $s0, $zero
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006ca868: lw $v1, 8($s1)
    v0 = s0 << 2;                                               // 0x006ca86c: sll $v0, $s0, 2
label_0x6ca870:
    v0 = v0 + v1;                                               // 0x006ca870: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x006ca874: lw $a0, 0($v0)
    if (a0 == 0) goto label_0x6ca890;                           // 0x006ca878: beqz $a0, 0x6ca890
    s0 = s0 + 1;                                                // 0x006ca87c: addiu $s0, $s0, 1
    func_006defa8();  // 6defa8                                 // 0x006ca880: jal 0x6defa8
    /* nop */                                                   // 0x006ca884: nop 
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006ca888: lw $a1, 4($s1)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006ca88c: lw $v1, 8($s1)
label_0x6ca890:
    v0 = (s0 < a1) ? 1 : 0;                                     // 0x006ca890: slt $v0, $s0, $a1
    if (v0 != 0) goto label_0x6ca870;                           // 0x006ca894: bnez $v0, 0x6ca870
    v0 = s0 << 2;                                               // 0x006ca898: sll $v0, $s0, 2
    goto label_0x6ca8a8;                                        // 0x006ca89c: b 0x6ca8a8
    /* nop */                                                   // 0x006ca8a0: nop 
label_0x6ca8a4:
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006ca8a4: lw $v1, 8($s1)
label_0x6ca8a8:
    if (v1 == 0) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x6ca8bc; }  // 0x006ca8a8: beqzl $v1, 0x6ca8bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca8ac: lw $a0, 0xc($s1)
    func_006defa8();  // 6defa8                                 // 0x006ca8b0: jal 0x6defa8
    a0 = v1;                                                    // 0x006ca8b4: move $a0, $v1
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006ca8b8: lw $a0, 0xc($s1)
label_0x6ca8bc:
    if (a0 == 0) { a0 = *(int32_t*)(s1); goto label_0x6ca8d0; } // 0x006ca8bc: beqzl $a0, 0x6ca8d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca8c0: lw $a0, 0($s1)
    func_006defa8();  // 6defa8                                 // 0x006ca8c4: jal 0x6defa8
    /* nop */                                                   // 0x006ca8c8: nop 
    a0 = *(int32_t*)(s1);                                       // 0x006ca8cc: lw $a0, 0($s1)
label_0x6ca8d0:
    if (a0 == 0) { a0 = s1; goto label_0x6ca8e4; }              // 0x006ca8d0: beqzl $a0, 0x6ca8e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca8d4: move $a0, $s1
    func_006ca438();  // 6ca438                                 // 0x006ca8d8: jal 0x6ca438
    /* nop */                                                   // 0x006ca8dc: nop 
    a0 = s1;                                                    // 0x006ca8e0: move $a0, $s1
label_0x6ca8e4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ca8e4: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca8e8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca8ec: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006ca8f0: j 0x6defa8
    sp = sp + 0x30;                                             // 0x006ca8f4: addiu $sp, $sp, 0x30
}