void func_005dd830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005dd830: addiu $sp, $sp, -0x30
    a1 = 1;                                                     // 0x005dd834: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005dd838: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005dd83c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dd840: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005dd844: lhu $v1, 0x546($a0)
    v1 = v1 | 5;                                                // 0x005dd848: ori $v1, $v1, 5
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005dd84c: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x005dd850: sb $a1, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x005dd854: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005dd858: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5dd884;                          // 0x005dd85c: beq $v1, $a1, 0x5dd884
    s0 = a0;                                                    // 0x005dd860: move $s0, $a0
    if (v1 == 0) goto label_0x5dd874;                           // 0x005dd864: beqz $v1, 0x5dd874
    /* nop */                                                   // 0x005dd868: nop 
    goto label_0x5dd908;                                        // 0x005dd86c: b 0x5dd908
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005dd870: ld $ra, 0x20($sp)
label_0x5dd874:
    v1 = v1 + 1;                                                // 0x005dd874: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005dd878: sb $v1, 0xa($s0)
    goto label_0x5dd904;                                        // 0x005dd87c: b 0x5dd904
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005dd880: sb $zero, 1($s0)
label_0x5dd884:
    at = 0x49 << 16;                                            // 0x005dd884: lui $at, 0x49
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x005dd888: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x005dd88c: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005dd890: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x5dd904;                          // 0x005dd894: bne $s1, $v0, 0x5dd904
    /* nop */                                                   // 0x005dd898: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005dd89c: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005dd8a0: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x005dd8a4: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x005dd8a8: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005dd8ac: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005dd8b0: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005dd8b4: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005dd8b8: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x5dd904;                           // 0x005dd8bc: beqz $v1, 0x5dd904
    a3 = 2;                                                     // 0x005dd8c0: addiu $a3, $zero, 2
    v0 = 0x76 << 16;                                            // 0x005dd8c4: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x005dd8c8: sb $a3, 0xc48($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005dd8cc: addiu $v0, $v0, 0x65a
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005dd8d0: lbu $a2, 0xbb0($s0)
    a0 = s0;                                                    // 0x005dd8d4: move $a0, $s0
    a1 = 0x32;                                                  // 0x005dd8d8: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x005dd8dc: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005dd8e0: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005dd8e4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005dd8e8: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005dd8ec: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005dd8f0: sb $a3, 0($v0)
    a0 = s0;                                                    // 0x005dd8f4: move $a0, $s0
    a1 = 5;                                                     // 0x005dd8f8: addiu $a1, $zero, 5
    func_005de620();  // 5de620                                 // 0x005dd8fc: jal 0x5de620
    a2 = 1;                                                     // 0x005dd900: addiu $a2, $zero, 1
label_0x5dd904:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005dd904: ld $ra, 0x20($sp)
label_0x5dd908:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005dd908: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005dd90c: lq $s0, 0($sp)
    return;                                                     // 0x005dd910: jr $ra
    sp = sp + 0x30;                                             // 0x005dd914: addiu $sp, $sp, 0x30
}