void func_00626630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00626630: addiu $sp, $sp, -0x40
    v1 = 0x0024af90;  // gp-0x6160                              // 0x00626634: addiu $v1, $gp, -0x6160
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00626638: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0062663c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00626640: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00626644: sq $s0, 0($sp)
    s0 = a0 & 0xff;                                             // 0x00626648: andi $s0, $a0, 0xff
    a0 = s0 << 2;                                               // 0x0062664c: sll $a0, $s0, 2
    s1 = v1 + a0;                                               // 0x00626650: addu $s1, $v1, $a0
    goto label_0x626668;                                        // 0x00626654: b 0x626668
    s2 = *(int32_t*)(s1);                                       // 0x00626658: lw $s2, 0($s1)
label_0x62665c:
    func_00626970();  // 626970                                 // 0x0062665c: jal 0x626970
    a0 = s2;                                                    // 0x00626660: move $a0, $s2
    s2 = *(int32_t*)((s2) + 0x1c);                              // 0x00626664: lw $s2, 0x1c($s2)
label_0x626668:
    /* nop */                                                   // 0x00626668: nop 
    /* nop */                                                   // 0x0062666c: nop 
    if (s2 != 0) goto label_0x62665c;                           // 0x00626670: bnez $s2, 0x62665c
    /* nop */                                                   // 0x00626674: nop 
    a1 = s0 << 2;                                               // 0x00626678: sll $a1, $s0, 2
    v1 = 0x0024af88;  // gp-0x6168                              // 0x0062667c: addiu $v1, $gp, -0x6168
    a1 = v1 + a1;                                               // 0x00626680: addu $a1, $v1, $a1
    *(uint32_t*)(s1) = 0;                                       // 0x00626684: sw $zero, 0($s1)
    a0 = s0 << 1;                                               // 0x00626688: sll $a0, $s0, 1
    v1 = 0x0024af84;  // gp-0x616c                              // 0x0062668c: addiu $v1, $gp, -0x616c
    v1 = v1 + a0;                                               // 0x00626690: addu $v1, $v1, $a0
    *(uint32_t*)(a1) = 0;                                       // 0x00626694: sw $zero, 0($a1)
    *(uint16_t*)(v1) = 0;                                       // 0x00626698: sh $zero, 0($v1)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0062669c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006266a0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006266a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006266a8: lq $s0, 0($sp)
    return;                                                     // 0x006266ac: jr $ra
    sp = sp + 0x40;                                             // 0x006266b0: addiu $sp, $sp, 0x40
}