void func_005b2480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b2480: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b2484: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b2488: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b248c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005b2490: move $s1, $a0
    goto label_0x5b24ec;                                        // 0x005b2494: b 0x5b24ec
    s0 = 0;                                                     // 0x005b2498: move $s0, $zero
label_0x5b249c:
    v0 = 0x69 << 16;                                            // 0x005b249c: lui $v0, 0x69
    v1 = v1 + s0;                                               // 0x005b24a0: addu $v1, $v1, $s0
    v0 = 0x00696430;  // v0 + 0x6430                            // 0x005b24a4: addiu $v0, $v0, 0x6430
    v1 = v1 << 4;                                               // 0x005b24a8: sll $v1, $v1, 4
    a1 = s1;                                                    // 0x005b24ac: move $a1, $s1
    a2 = 8;                                                     // 0x005b24b0: addiu $a2, $zero, 8
    func_0010b0e8();  // 10b0e8                                 // 0x005b24b4: jal 0x10b0e8
    a0 = v0 + v1;                                               // 0x005b24b8: addu $a0, $v0, $v1
    if (v0 != 0) goto label_0x5b24cc;                           // 0x005b24bc: bnez $v0, 0x5b24cc
    a0 = 0x63 << 16;                                            // 0x005b24c0: lui $a0, 0x63
    goto label_0x5b24fc;                                        // 0x005b24c4: b 0x5b24fc
    v0 = 0;                                                     // 0x005b24c8: move $v0, $zero
label_0x5b24cc:
    a1 = s1;                                                    // 0x005b24cc: move $a1, $s1
    func_0010ab20();  // 10ab20                                 // 0x005b24d0: jal 0x10ab20
    a0 = 0x0062fa14;  // a0 + -0x5ec                            // 0x005b24d4: addiu $a0, $a0, -0x5ec
    if (v0 != 0) goto label_0x5b24e8;                           // 0x005b24d8: bnez $v0, 0x5b24e8
    /* nop */                                                   // 0x005b24dc: nop 
    goto label_0x5b24fc;                                        // 0x005b24e0: b 0x5b24fc
    v0 = 0;                                                     // 0x005b24e4: move $v0, $zero
label_0x5b24e8:
    s0 = s0 + 1;                                                // 0x005b24e8: addiu $s0, $s0, 1
label_0x5b24ec:
    v0 = (s0 < 0x32) ? 1 : 0;                                   // 0x005b24ec: slti $v0, $s0, 0x32
    if (v0 != 0) goto label_0x5b249c;                           // 0x005b24f0: bnez $v0, 0x5b249c
    v1 = s0 << 1;                                               // 0x005b24f4: sll $v1, $s0, 1
    v0 = 1;                                                     // 0x005b24f8: addiu $v0, $zero, 1
label_0x5b24fc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b24fc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b2500: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b2504: lq $s0, 0($sp)
    return;                                                     // 0x005b2508: jr $ra
    sp = sp + 0x30;                                             // 0x005b250c: addiu $sp, $sp, 0x30
}