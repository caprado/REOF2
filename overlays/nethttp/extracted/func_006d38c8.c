void func_006d38c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x006d38c8: addiu $sp, $sp, -0x100
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006d38cc: sd $s6, 0x60($sp)
    s6 = a0;                                                    // 0x006d38d0: move $s6, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d38d4: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d38d8: sd $s1, 0x10($sp)
    a0 = 0x41;                                                  // 0x006d38dc: addiu $a0, $zero, 0x41
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006d38e0: sd $ra, 0x70($sp)
    s5 = 0x40;                                                  // 0x006d38e4: addiu $s5, $zero, 0x40
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d38e8: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d38ec: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d38f0: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d38f4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0xc8) = a1;                             // 0x006d38f8: sd $a1, 0xc8($sp)
    *(uint64_t*)((sp) + 0xd0) = a2;                             // 0x006d38fc: sd $a2, 0xd0($sp)
    *(uint64_t*)((sp) + 0xd8) = a3;                             // 0x006d3900: sd $a3, 0xd8($sp)
    *(uint64_t*)((sp) + 0xe0) = t0;                             // 0x006d3904: sd $t0, 0xe0($sp)
    *(uint64_t*)((sp) + 0xe8) = t1;                             // 0x006d3908: sd $t1, 0xe8($sp)
    *(uint64_t*)((sp) + 0xf0) = t2;                             // 0x006d390c: sd $t2, 0xf0($sp)
    func_006def58();  // 6def58                                 // 0x006d3910: jal 0x6def58
    *(uint64_t*)((sp) + 0xf8) = t3;                             // 0x006d3914: sd $t3, 0xf8($sp)
    s1 = v0;                                                    // 0x006d3918: move $s1, $v0
    if (s1 == 0) goto label_0x6d39ac;                           // 0x006d391c: beqz $s1, 0x6d39ac
    s4 = sp + 0xc8;                                             // 0x006d3920: addiu $s4, $sp, 0xc8
    *(uint8_t*)(s1) = 0;                                        // 0x006d3924: sb $zero, 0($s1)
    s2 = 0;                                                     // 0x006d3928: move $s2, $zero
    if (s6 <= 0) goto label_0x6d39a0;                           // 0x006d392c: blez $s6, 0x6d39a0
    s3 = 0;                                                     // 0x006d3930: move $s3, $zero
    s4 = s4 + 8;                                                // 0x006d3934: addiu $s4, $s4, 8
label_0x6d3938:
    s0 = *(int32_t*)((s4) + -8);                                // 0x006d3938: lw $s0, -8($s4)
    if (s0 == 0) { s3 = s3 + 1; goto label_0x6d3994; }          // 0x006d393c: beqzl $s0, 0x6d3994
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3940: addiu $s3, $s3, 1
    func_0010ae00();  // 10ae00                                 // 0x006d3944: jal 0x10ae00
    a0 = s0;                                                    // 0x006d3948: move $a0, $s0
    s2 = s2 + v0;                                               // 0x006d394c: addu $s2, $s2, $v0
    v0 = (s5 < s2) ? 1 : 0;                                     // 0x006d3950: slt $v0, $s5, $s2
    if (v0 == 0) goto label_0x6d3984;                           // 0x006d3954: beqz $v0, 0x6d3984
    a2 = s5 + 1;                                                // 0x006d3958: addiu $a2, $s5, 1
    a0 = s1;                                                    // 0x006d395c: move $a0, $s1
    a1 = s2 + 0x15;                                             // 0x006d3960: addiu $a1, $s2, 0x15
    func_006def80();  // 6def80                                 // 0x006d3964: jal 0x6def80
    s5 = s2 + 0x14;                                             // 0x006d3968: addiu $s5, $s2, 0x14
    if (v0 != 0) { s1 = v0; goto label_0x6d3984; }              // 0x006d396c: bnezl $v0, 0x6d3984
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3970: move $s1, $v0
    func_006defa8();  // 6defa8                                 // 0x006d3974: jal 0x6defa8
    a0 = s1;                                                    // 0x006d3978: move $a0, $s1
    goto label_0x6d39b0;                                        // 0x006d397c: b 0x6d39b0
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006d3980: ld $ra, 0x70($sp)
label_0x6d3984:
    a1 = s0;                                                    // 0x006d3984: move $a1, $s0
    func_0010a860();  // 10a860                                 // 0x006d3988: jal 0x10a860
    a0 = s1;                                                    // 0x006d398c: move $a0, $s1
    s3 = s3 + 1;                                                // 0x006d3990: addiu $s3, $s3, 1
label_0x6d3994:
    v0 = (s3 < s6) ? 1 : 0;                                     // 0x006d3994: slt $v0, $s3, $s6
    if (v0 != 0) goto label_0x6d3938;                           // 0x006d3998: bnez $v0, 0x6d3938
    s4 = s4 + 8;                                                // 0x006d399c: addiu $s4, $s4, 8
label_0x6d39a0:
    a0 = s1;                                                    // 0x006d39a0: move $a0, $s1
    func_006d3870();  // 6d3870                                 // 0x006d39a4: jal 0x6d3870
    a1 = 3;                                                     // 0x006d39a8: addiu $a1, $zero, 3
label_0x6d39ac:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006d39ac: ld $ra, 0x70($sp)
label_0x6d39b0:
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006d39b0: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d39b4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d39b8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d39bc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d39c0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d39c4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d39c8: ld $s0, 0($sp)
    return;                                                     // 0x006d39cc: jr $ra
    sp = sp + 0x100;                                            // 0x006d39d0: addiu $sp, $sp, 0x100
}