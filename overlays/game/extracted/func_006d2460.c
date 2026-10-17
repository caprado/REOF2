void func_006d2460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d2460: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x006d2464: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x006d2468: sd $ra, 0($sp)
    a1 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d246c: lw $a1, -0x5e8c($gp)
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x006d2470: lbu $v1, 2($a1)
    if (v1 == v0) goto label_0x6d248c;                          // 0x006d2474: beq $v1, $v0, 0x6d248c
    /* nop */                                                   // 0x006d2478: nop 
    if (v1 == 0) goto label_0x6d248c;                           // 0x006d247c: beqz $v1, 0x6d248c
    /* nop */                                                   // 0x006d2480: nop 
    goto label_0x6d24d8;                                        // 0x006d2484: b 0x6d24d8
    v1 = *(uint8_t*)((a0) + 0xc4a);                             // 0x006d2488: lbu $v1, 0xc4a($a0)
label_0x6d248c:
    a0 = a1;                                                    // 0x006d248c: move $a0, $a1
    func_00639f10();  // 639f10                                 // 0x006d2490: jal 0x639f10
    a1 = 0;                                                     // 0x006d2494: move $a1, $zero
    if (v0 != 0) goto label_0x6d24cc;                           // 0x006d2498: bnez $v0, 0x6d24cc
    /* nop */                                                   // 0x006d249c: nop 
    v1 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d24a0: lw $v1, -0x5e8c($gp)
    a0 = *(int32_t*)((v1) + 0xbb8);                             // 0x006d24a4: lw $a0, 0xbb8($v1)
    v0 = a0 & 0x400;                                            // 0x006d24a8: andi $v0, $a0, 0x400
    if (v0 != 0) goto label_0x6d24d0;                           // 0x006d24ac: bnez $v0, 0x6d24d0
    v0 = 1;                                                     // 0x006d24b0: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((v1) + 0x54b);                             // 0x006d24b4: lbu $v1, 0x54b($v1)
    v0 = 0xa;                                                   // 0x006d24b8: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x6d24cc;                          // 0x006d24bc: beq $v1, $v0, 0x6d24cc
    v0 = a0 & 8;                                                // 0x006d24c0: andi $v0, $a0, 8
    if (v0 == 0) goto label_0x6d24e8;                           // 0x006d24c4: beqz $v0, 0x6d24e8
    /* nop */                                                   // 0x006d24c8: nop 
label_0x6d24cc:
    v0 = 1;                                                     // 0x006d24cc: addiu $v0, $zero, 1
label_0x6d24d0:
    goto label_0x6d24f0;                                        // 0x006d24d0: b 0x6d24f0
    ra = *(int64_t*)(sp);                                       // 0x006d24d4: ld $ra, 0($sp)
label_0x6d24d8:
    if (v1 != 0) goto label_0x6d24e8;                           // 0x006d24d8: bnez $v1, 0x6d24e8
    /* nop */                                                   // 0x006d24dc: nop 
    goto label_0x6d24ec;                                        // 0x006d24e0: b 0x6d24ec
    /* nop */                                                   // 0x006d24e4: nop 
label_0x6d24e8:
    v0 = 0;                                                     // 0x006d24e8: move $v0, $zero
label_0x6d24ec:
    ra = *(int64_t*)(sp);                                       // 0x006d24ec: ld $ra, 0($sp)
label_0x6d24f0:
    return;                                                     // 0x006d24f0: jr $ra
    sp = sp + 0x10;                                             // 0x006d24f4: addiu $sp, $sp, 0x10
}