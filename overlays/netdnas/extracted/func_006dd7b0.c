void func_006dd7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006dd7b0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006dd7b4: sd $ra, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006dd7b8: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006dd7bc: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006dd7c0: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006dd7c4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006dd7c8: sd $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 8);                                 // 0x006dd7cc: lw $s0, 8($a0)
    if (s0 == 0) goto label_0x6dd8a8;                           // 0x006dd7d0: beqz $s0, 0x6dd8a8
    v0 = 0;                                                     // 0x006dd7d4: move $v0, $zero
    s4 = *(int32_t*)((s0) + 0x40);                              // 0x006dd7d8: lw $s4, 0x40($s0)
    func_006c4408();  // 6c4408                                 // 0x006dd7dc: jal 0x6c4408
    a0 = s0 + 4;                                                // 0x006dd7e0: addiu $a0, $s0, 4
    s1 = 0;                                                     // 0x006dd7e4: move $s1, $zero
    func_006c4408();  // 6c4408                                 // 0x006dd7e8: jal 0x6c4408
    a0 = s0 + 0x18;                                             // 0x006dd7ec: addiu $a0, $s0, 0x18
    func_006c4408();  // 6c4408                                 // 0x006dd7f0: jal 0x6c4408
    a0 = s0 + 0x2c;                                             // 0x006dd7f4: addiu $a0, $s0, 0x2c
    if (s4 <= 0) { a0 = *(int32_t*)((s0) + 0x44); goto label_0x6dd864; }  // 0x006dd7f8: blezl $s4, 0x6dd864
    /* (delay slot executed only when the branch above is taken) */  // 0x006dd7fc: lw $a0, 0x44($s0)
    s2 = 0x14;                                                  // 0x006dd800: addiu $s2, $zero, 0x14
    s3 = 0;                                                     // 0x006dd804: move $s3, $zero
label_0x6dd808:
    a0 = *(int32_t*)((s0) + 0x44);                              // 0x006dd808: lw $a0, 0x44($s0)
    func_006c4408();  // 6c4408                                 // 0x006dd80c: jal 0x6c4408
    a0 = a0 + s3;                                               // 0x006dd810: addu $a0, $a0, $s3
    a0 = *(int32_t*)((s0) + 0x44);                              // 0x006dd814: lw $a0, 0x44($s0)
    func_006c4408();  // 6c4408                                 // 0x006dd818: jal 0x6c4408
    a0 = a0 + s2;                                               // 0x006dd81c: addu $a0, $a0, $s2
    v0 = *(int32_t*)((s0) + 0x44);                              // 0x006dd820: lw $v0, 0x44($s0)
    a0 = s2 + 0x14;                                             // 0x006dd824: addiu $a0, $s2, 0x14
    func_006c4408();  // 6c4408                                 // 0x006dd828: jal 0x6c4408
    a0 = v0 + a0;                                               // 0x006dd82c: addu $a0, $v0, $a0
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006dd830: lw $v1, 0x50($s0)
    v0 = s1 << 2;                                               // 0x006dd834: sll $v0, $s1, 2
    v0 = v0 + v1;                                               // 0x006dd838: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x006dd83c: lw $a0, 0($v0)
    if (a0 == 0) goto label_0x6dd850;                           // 0x006dd840: beqz $a0, 0x6dd850
    s1 = s1 + 1;                                                // 0x006dd844: addiu $s1, $s1, 1
    func_006c5088();  // 6c5088                                 // 0x006dd848: jal 0x6c5088
    /* nop */                                                   // 0x006dd84c: nop 
label_0x6dd850:
    s2 = s2 + 0x3c;                                             // 0x006dd850: addiu $s2, $s2, 0x3c
    v0 = (s1 < s4) ? 1 : 0;                                     // 0x006dd854: slt $v0, $s1, $s4
    if (v0 != 0) goto label_0x6dd808;                           // 0x006dd858: bnez $v0, 0x6dd808
    s3 = s3 + 0x3c;                                             // 0x006dd85c: addiu $s3, $s3, 0x3c
    a0 = *(int32_t*)((s0) + 0x44);                              // 0x006dd860: lw $a0, 0x44($s0)
label_0x6dd864:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x50); goto label_0x6dd878; }  // 0x006dd864: beqzl $a0, 0x6dd878
    /* (delay slot executed only when the branch above is taken) */  // 0x006dd868: lw $a0, 0x50($s0)
    func_006e0178();  // 6e0178                                 // 0x006dd86c: jal 0x6e0178
    /* nop */                                                   // 0x006dd870: nop 
    a0 = *(int32_t*)((s0) + 0x50);                              // 0x006dd874: lw $a0, 0x50($s0)
label_0x6dd878:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x54); goto label_0x6dd88c; }  // 0x006dd878: beqzl $a0, 0x6dd88c
    /* (delay slot executed only when the branch above is taken) */  // 0x006dd87c: lw $a0, 0x54($s0)
    func_006e0178();  // 6e0178                                 // 0x006dd880: jal 0x6e0178
    /* nop */                                                   // 0x006dd884: nop 
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006dd888: lw $a0, 0x54($s0)
label_0x6dd88c:
    if (a0 == 0) goto label_0x6dd89c;                           // 0x006dd88c: beqz $a0, 0x6dd89c
    /* nop */                                                   // 0x006dd890: nop 
    func_006c5088();  // 6c5088                                 // 0x006dd894: jal 0x6c5088
    /* nop */                                                   // 0x006dd898: nop 
label_0x6dd89c:
    func_006e0178();  // 6e0178                                 // 0x006dd89c: jal 0x6e0178
    a0 = s0;                                                    // 0x006dd8a0: move $a0, $s0
    v0 = 0;                                                     // 0x006dd8a4: move $v0, $zero
label_0x6dd8a8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006dd8a8: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006dd8ac: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006dd8b0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006dd8b4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006dd8b8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006dd8bc: ld $s0, 0($sp)
    return;                                                     // 0x006dd8c0: jr $ra
    sp = sp + 0x60;                                             // 0x006dd8c4: addiu $sp, $sp, 0x60
}