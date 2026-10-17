void func_006dd858() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006dd858: addiu $sp, $sp, -0x60
    t1 = a2;                                                    // 0x006dd85c: move $t1, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006dd860: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006dd864: sd $ra, 0x50($sp)
    s4 = a0;                                                    // 0x006dd868: move $s4, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006dd86c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006dd870: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006dd874: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006dd878: sd $s0, 0($sp)
    if (s4 == 0) goto label_0x6dd94c;                           // 0x006dd87c: beqz $s4, 0x6dd94c
    v0 = 2;                                                     // 0x006dd880: addiu $v0, $zero, 2
    v0 = t0 + 0xb;                                              // 0x006dd884: addiu $v0, $t0, 0xb
    v0 = (t1 < v0) ? 1 : 0;                                     // 0x006dd888: slt $v0, $t1, $v0
    if (v0 != 0) goto label_0x6dd94c;                           // 0x006dd88c: bnez $v0, 0x6dd94c
    v0 = 1;                                                     // 0x006dd890: addiu $v0, $zero, 1
    v0 = a1 + t1;                                               // 0x006dd894: addu $v0, $a1, $t1
    s0 = t0 + -1;                                               // 0x006dd898: addiu $s0, $t0, -1
    if (s0 < 0) goto label_0x6dd8cc;                            // 0x006dd89c: bltz $s0, 0x6dd8cc
    s1 = v0 - t0;                                               // 0x006dd8a0: subu $s1, $v0, $t0
    a2 = t0 + 3;                                                // 0x006dd8a4: addiu $a2, $t0, 3
label_0x6dd8a8:
    v0 = a3 + s0;                                               // 0x006dd8a8: addu $v0, $a3, $s0
    a0 = s1 + s0;                                               // 0x006dd8ac: addu $a0, $s1, $s0
    v1 = *(uint8_t*)(v0);                                       // 0x006dd8b0: lbu $v1, 0($v0)
    s0 = s0 + -1;                                               // 0x006dd8b4: addiu $s0, $s0, -1
    *(uint8_t*)(a0) = v1;                                       // 0x006dd8b8: sb $v1, 0($a0)
    if (s0 >= 0) goto label_0x6dd8a8;                           // 0x006dd8bc: bgez $s0, 0x6dd8a8
    /* nop */                                                   // 0x006dd8c0: nop 
    goto label_0x6dd8d4;                                        // 0x006dd8c4: b 0x6dd8d4
    s1 = a1;                                                    // 0x006dd8c8: move $s1, $a1
label_0x6dd8cc:
    a2 = t0 + 3;                                                // 0x006dd8cc: addiu $a2, $t0, 3
    s1 = a1;                                                    // 0x006dd8d0: move $s1, $a1
label_0x6dd8d4:
    v0 = 2;                                                     // 0x006dd8d4: addiu $v0, $zero, 2
    *(uint8_t*)(s1) = 0;                                        // 0x006dd8d8: sb $zero, 0($s1)
    s2 = t1 - a2;                                               // 0x006dd8dc: subu $s2, $t1, $a2
    s1 = s1 + 1;                                                // 0x006dd8e0: addiu $s1, $s1, 1
    a0 = s4;                                                    // 0x006dd8e4: move $a0, $s4
    *(uint8_t*)(s1) = v0;                                       // 0x006dd8e8: sb $v0, 0($s1)
    a2 = s2;                                                    // 0x006dd8ec: move $a2, $s2
    s1 = s1 + 1;                                                // 0x006dd8f0: addiu $s1, $s1, 1
    s0 = 0;                                                     // 0x006dd8f4: move $s0, $zero
    func_006df388();  // 6df388                                 // 0x006dd8f8: jal 0x6df388
    a1 = s1;                                                    // 0x006dd8fc: move $a1, $s1
    if (s2 <= 0) goto label_0x6dd944;                           // 0x006dd900: blez $s2, 0x6dd944
    s3 = s1 + s2;                                               // 0x006dd904: addu $s3, $s1, $s2
    a1 = s1 + s0;                                               // 0x006dd908: addu $a1, $s1, $s0
    /* nop */                                                   // 0x006dd90c: nop 
label_0x6dd910:
    v0 = *(uint8_t*)(a1);                                       // 0x006dd910: lbu $v0, 0($a1)
    if (v0 != 0) { s0 = s0 + 1; goto label_0x6dd930; }          // 0x006dd914: bnezl $v0, 0x6dd930
    /* (delay slot executed only when the branch above is taken) */  // 0x006dd918: addiu $s0, $s0, 1
    a0 = s4;                                                    // 0x006dd91c: move $a0, $s4
    a2 = 1;                                                     // 0x006dd920: addiu $a2, $zero, 1
    func_006df388();  // 6df388                                 // 0x006dd924: jal 0x6df388
    s0 = s0 + -1;                                               // 0x006dd928: addiu $s0, $s0, -1
    s0 = s0 + 1;                                                // 0x006dd92c: addiu $s0, $s0, 1
label_0x6dd930:
    v0 = (s0 < s2) ? 1 : 0;                                     // 0x006dd930: slt $v0, $s0, $s2
    if (v0 != 0) goto label_0x6dd910;                           // 0x006dd934: bnez $v0, 0x6dd910
    a1 = s1 + s0;                                               // 0x006dd938: addu $a1, $s1, $s0
    goto label_0x6dd948;                                        // 0x006dd93c: b 0x6dd948
    *(uint8_t*)(s3) = 0;                                        // 0x006dd940: sb $zero, 0($s3)
label_0x6dd944:
    *(uint8_t*)(s3) = 0;                                        // 0x006dd944: sb $zero, 0($s3)
label_0x6dd948:
    v0 = 0;                                                     // 0x006dd948: move $v0, $zero
label_0x6dd94c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006dd94c: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006dd950: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006dd954: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006dd958: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006dd95c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006dd960: ld $s0, 0($sp)
    return;                                                     // 0x006dd964: jr $ra
    sp = sp + 0x60;                                             // 0x006dd968: addiu $sp, $sp, 0x60
}