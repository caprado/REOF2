void func_007016e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007016e8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x007016ec: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007016f0: sd $ra, 0x40($sp)
    func_006def58();  // 6def58                                 // 0x007016f4: jal 0x6def58
    a0 = 0x1c;                                                  // 0x007016f8: addiu $a0, $zero, 0x1c
    s0 = v0;                                                    // 0x007016fc: move $s0, $v0
    if (s0 != 0) { v0 = 1; goto label_0x701730; }               // 0x00701700: bnezl $s0, 0x701730
    /* (delay slot executed only when the branch above is taken) */  // 0x00701704: addiu $v0, $zero, 1
    v0 = 0x52;                                                  // 0x00701708: addiu $v0, $zero, 0x52
    a0 = 0xd;                                                   // 0x0070170c: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00701710: sw $v0, 0x2c($sp)
    a1 = 0xd5;                                                  // 0x00701714: addiu $a1, $zero, 0xd5
    a2 = 0x21;                                                  // 0x00701718: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x0070171c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x00701720: jal 0x6d3230
    t0 = 0;                                                     // 0x00701724: move $t0, $zero
label_0x701728:
    goto label_0x701770;                                        // 0x00701728: b 0x701770
    v0 = 0;                                                     // 0x0070172c: move $v0, $zero
label_0x701730:
    *(uint32_t*)(s0) = 0;                                       // 0x00701730: sw $zero, 0($s0)
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x00701734: sw $zero, 0x10($s0)
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x00701738: sw $zero, 0x18($s0)
    func_006ff028();  // 6ff028                                 // 0x0070173c: jal 0x6ff028
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x00701740: sw $v0, 0x14($s0)
    if (v0 == 0) goto label_0x701728;                           // 0x00701744: beqz $v0, 0x701728
    *(uint32_t*)((s0) + 4) = v0;                                // 0x00701748: sw $v0, 4($s0)
    func_006fe738();  // 6fe738                                 // 0x0070174c: jal 0x6fe738
    /* nop */                                                   // 0x00701750: nop 
    if (v0 == 0) goto label_0x701728;                           // 0x00701754: beqz $v0, 0x701728
    *(uint32_t*)((s0) + 8) = v0;                                // 0x00701758: sw $v0, 8($s0)
    func_006bf4d8();  // 6bf4d8                                 // 0x0070175c: jal 0x6bf4d8
    a0 = 3;                                                     // 0x00701760: addiu $a0, $zero, 3
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x00701764: sw $v0, 0xc($s0)
    if (v0 == 0) s0 = 0;                                        // 0x00701768: movz $s0, $zero, $v0
    v0 = s0;                                                    // 0x0070176c: move $v0, $s0
label_0x701770:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00701770: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x00701774: ld $s0, 0x30($sp)
    return;                                                     // 0x00701778: jr $ra
    sp = sp + 0x50;                                             // 0x0070177c: addiu $sp, $sp, 0x50
}