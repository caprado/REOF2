void func_006b4760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b4760: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x006b4764: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x006b4768: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xfee);                             // 0x006b476c: lbu $a1, 0xfee($a0)
    if (a1 == v1) goto label_0x6b47d4;                          // 0x006b4770: beq $a1, $v1, 0x6b47d4
    /* nop */                                                   // 0x006b4774: nop 
    if (a1 == 0) goto label_0x6b4788;                           // 0x006b4778: beqz $a1, 0x6b4788
    /* nop */                                                   // 0x006b477c: nop 
    goto label_0x6b47f8;                                        // 0x006b4780: b 0x6b47f8
    ra = *(int64_t*)(sp);                                       // 0x006b4784: ld $ra, 0($sp)
label_0x6b4788:
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006b4788: lw $a1, 0xbb8($a0)
    v1 = 0x800 << 16;                                           // 0x006b478c: lui $v1, 0x800
    v1 = a1 & v1;                                               // 0x006b4790: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x6b47c8;                           // 0x006b4794: bnez $v1, 0x6b47c8
    /* nop */                                                   // 0x006b4798: nop 
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x006b479c: lbu $v1, 0xfd3($a0)
    if (v1 == 0) goto label_0x6b47bc;                           // 0x006b47a0: beqz $v1, 0x6b47bc
    /* nop */                                                   // 0x006b47a4: nop 
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006b47a8: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006b47ac: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006b47b0: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006b47b4: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006b47b8: sb $zero, 0xfd4($a0)
label_0x6b47bc:
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x006b47bc: sb $zero, 0xfd3($a0)
    v1 = 1;                                                     // 0x006b47c0: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x006b47c4: sb $v1, 1($a0)
label_0x6b47c8:
    v1 = *(uint8_t*)((a0) + 0xfee);                             // 0x006b47c8: lbu $v1, 0xfee($a0)
    v1 = v1 + 1;                                                // 0x006b47cc: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xfee) = v1;                             // 0x006b47d0: sb $v1, 0xfee($a0)
label_0x6b47d4:
    at = 0x49 << 16;                                            // 0x006b47d4: lui $at, 0x49
    v1 = 0x200 << 16;                                           // 0x006b47d8: lui $v1, 0x200
    a1 = g_0048fffc;  // Global at 0x0048fffc                   // 0x006b47dc: lw $a1, -4($at)
    v1 = a1 & v1;                                               // 0x006b47e0: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x6b47f4;                           // 0x006b47e4: beqz $v1, 0x6b47f4
    /* nop */                                                   // 0x006b47e8: nop 
    func_006b4740();  // 6b4740                                 // 0x006b47ec: jal 0x6b4740
    /* nop */                                                   // 0x006b47f0: nop 
label_0x6b47f4:
    ra = *(int64_t*)(sp);                                       // 0x006b47f4: ld $ra, 0($sp)
label_0x6b47f8:
    return;                                                     // 0x006b47f8: jr $ra
    sp = sp + 0x10;                                             // 0x006b47fc: addiu $sp, $sp, 0x10
}