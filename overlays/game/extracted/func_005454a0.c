void func_005454a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005454a0: addiu $sp, $sp, -0x50
    v0 = 0;                                                     // 0x005454a4: move $v0, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005454a8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005454ac: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005454b0: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005454b4: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005454b8: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005454bc: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005454c0: sq $s0, 0($sp)
    s0 = a3 & 0xff;                                             // 0x005454c4: andi $s0, $a3, 0xff
    if (s0 != 0) goto label_0x5454ec;                           // 0x005454c8: bnez $s0, 0x5454ec
    s1 = a2;                                                    // 0x005454cc: move $s1, $a2
    v1 = s1 & 0xff;                                             // 0x005454d0: andi $v1, $s1, 0xff
    if (v1 == 0) goto label_0x5454e4;                           // 0x005454d4: beqz $v1, 0x5454e4
    /* nop */                                                   // 0x005454d8: nop 
    goto label_0x5454f0;                                        // 0x005454dc: b 0x5454f0
    v1 = 1;                                                     // 0x005454e0: addiu $v1, $zero, 1
label_0x5454e4:
    func_006b23c0();  // 6b23c0                                 // 0x005454e4: jal 0x6b23c0
    /* nop */                                                   // 0x005454e8: nop 
label_0x5454ec:
    v1 = 1;                                                     // 0x005454ec: addiu $v1, $zero, 1
label_0x5454f0:
    if (s0 != v1) goto label_0x545510;                          // 0x005454f0: bne $s0, $v1, 0x545510
    v1 = s1 & 0xff;                                             // 0x005454f4: andi $v1, $s1, 0xff
    if (v1 == 0) goto label_0x545508;                           // 0x005454f8: beqz $v1, 0x545508
    a0 = s3;                                                    // 0x005454fc: move $a0, $s3
    goto label_0x545514;                                        // 0x00545500: b 0x545514
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00545504: ld $ra, 0x40($sp)
label_0x545508:
    func_006b2460();  // 6b2460                                 // 0x00545508: jal 0x6b2460
    a1 = s2;                                                    // 0x0054550c: move $a1, $s2
label_0x545510:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00545510: ld $ra, 0x40($sp)
label_0x545514:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00545514: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00545518: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054551c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00545520: lq $s0, 0($sp)
    return;                                                     // 0x00545524: jr $ra
    sp = sp + 0x50;                                             // 0x00545528: addiu $sp, $sp, 0x50
}