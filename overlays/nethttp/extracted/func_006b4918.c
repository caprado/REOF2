void func_006b4918() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006b4918: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006b491c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006b4920: sd $s6, 0x60($sp)
    s4 = a2;                                                    // 0x006b4924: move $s4, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006b4928: sd $s3, 0x30($sp)
    s6 = a3;                                                    // 0x006b492c: move $s6, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b4930: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006b4934: move $s3, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b4938: sd $s1, 0x10($sp)
    s2 = s4;                                                    // 0x006b493c: move $s2, $s4
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006b4940: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x006b4944: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006b4948: sd $s5, 0x50($sp)
    if (s4 <= 0) goto label_0x6b49dc;                           // 0x006b494c: blez $s4, 0x6b49dc
    *(uint64_t*)(sp) = s0;                                      // 0x006b4950: sd $s0, 0($sp)
    s5 = -0x3eb;                                                // 0x006b4954: addiu $s5, $zero, -0x3eb
label_0x6b4958:
    v0 = *(int32_t*)((s1) + 0x170);                             // 0x006b4958: lw $v0, 0x170($s1)
    if (v0 == 0) goto label_0x6b4978;                           // 0x006b495c: beqz $v0, 0x6b4978
    a0 = s1;                                                    // 0x006b4960: move $a0, $s1
    a1 = s3;                                                    // 0x006b4964: move $a1, $s3
    func_006bb098();  // 6bb098                                 // 0x006b4968: jal 0x6bb098
    a2 = s2;                                                    // 0x006b496c: move $a2, $s2
    goto label_0x6b4994;                                        // 0x006b4970: b 0x6b4994
    s0 = v0;                                                    // 0x006b4974: move $s0, $v0
label_0x6b4978:
    a0 = *(int32_t*)((s1) + 0x13c);                             // 0x006b4978: lw $a0, 0x13c($s1)
    a1 = s3;                                                    // 0x006b497c: move $a1, $s3
    a2 = s2;                                                    // 0x006b4980: move $a2, $s2
    func_001cabc0();  // 1cabc0                                 // 0x006b4984: jal 0x1cabc0
    a3 = 0;                                                     // 0x006b4988: move $a3, $zero
    s0 = (int64_t)v0 << 0x20;                                   // 0x006b498c: dsll32 $s0, $v0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006b4990: dsra32 $s0, $s0, 0
label_0x6b4994:
    if (s0 >= 0) goto label_0x6b49b8;                           // 0x006b4994: bgez $s0, 0x6b49b8
    /* nop */                                                   // 0x006b4998: nop 
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006b499c: lw $v0, 0x20($s1)
    if (v0 == 0) { *(uint32_t*)((s1) + 0x20) = s5; goto label_0x6b49a8; }  // 0x006b49a0: beqzl $v0, 0x6b49a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b49a4: sw $s5, 0x20($s1)
label_0x6b49a8:
    func_001ca4f0();  // 1ca4f0                                 // 0x006b49a8: jal 0x1ca4f0
    /* nop */                                                   // 0x006b49ac: nop 
    v1 = *(int32_t*)(v0);                                       // 0x006b49b0: lw $v1, 0($v0)
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x006b49b4: sw $v1, 0x24($s1)
label_0x6b49b8:
    if (s6 != 0) goto label_0x6b49e0;                           // 0x006b49b8: bnez $s6, 0x6b49e0
    v0 = s0;                                                    // 0x006b49bc: move $v0, $s0
    if (s0 < 0) goto label_0x6b49e4;                            // 0x006b49c0: bltz $s0, 0x6b49e4
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006b49c4: ld $ra, 0x70($sp)
    if (s0 == 0) goto label_0x6b49e4;                           // 0x006b49c8: beqz $s0, 0x6b49e4
    v0 = s4 - s2;                                               // 0x006b49cc: subu $v0, $s4, $s2
    s2 = s2 - s0;                                               // 0x006b49d0: subu $s2, $s2, $s0
    if (s2 > 0) goto label_0x6b4958;                            // 0x006b49d4: bgtz $s2, 0x6b4958
    s3 = s3 + s0;                                               // 0x006b49d8: addu $s3, $s3, $s0
label_0x6b49dc:
    v0 = s4 - s2;                                               // 0x006b49dc: subu $v0, $s4, $s2
label_0x6b49e0:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006b49e0: ld $ra, 0x70($sp)
label_0x6b49e4:
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006b49e4: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006b49e8: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006b49ec: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006b49f0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b49f4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b49f8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b49fc: ld $s0, 0($sp)
    return;                                                     // 0x006b4a00: jr $ra
    sp = sp + 0x80;                                             // 0x006b4a04: addiu $sp, $sp, 0x80
}