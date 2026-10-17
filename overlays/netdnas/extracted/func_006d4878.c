void func_006d4878() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006d4878: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006d487c: sd $fp, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006d4880: sd $s7, 0x70($sp)
    fp = -1;                                                    // 0x006d4884: addiu $fp, $zero, -1
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006d4888: sd $s6, 0x60($sp)
    s7 = t2;                                                    // 0x006d488c: move $s7, $t2
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d4890: sd $s5, 0x50($sp)
    s6 = t1;                                                    // 0x006d4894: move $s6, $t1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d4898: sd $s4, 0x40($sp)
    s5 = t0;                                                    // 0x006d489c: move $s5, $t0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d48a0: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x006d48a4: move $s4, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d48a8: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006d48ac: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d48b0: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006d48b4: sd $ra, 0x90($sp)
    s1 = a1;                                                    // 0x006d48b8: move $s1, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006d48bc: sd $s0, 0($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006d48c0: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6d48dc;                           // 0x006d48c4: bnez $v0, 0x6d48dc
    s2 = a0;                                                    // 0x006d48c8: move $s2, $a0
    func_006f8dc0();  // 6f8dc0                                 // 0x006d48cc: jal 0x6f8dc0
    a0 = 0;                                                     // 0x006d48d0: move $a0, $zero
    if (v0 == 0) goto label_0x6d48f0;                           // 0x006d48d4: beqz $v0, 0x6d48f0
    *(uint32_t*)(s1) = v0;                                      // 0x006d48d8: sw $v0, 0($s1)
label_0x6d48dc:
    func_006e0128();  // 6e0128                                 // 0x006d48dc: jal 0x6e0128
    a0 = 0x18;                                                  // 0x006d48e0: addiu $a0, $zero, 0x18
    s0 = v0;                                                    // 0x006d48e4: move $s0, $v0
    if (s0 != 0) { *(uint64_t*)(s0) = s3; goto label_0x6d4934; }  // 0x006d48e8: bnezl $s0, 0x6d4934
    /* (delay slot executed only when the branch above is taken) */  // 0x006d48ec: sd $s3, 0($s0)
label_0x6d48f0:
    a0 = 0x26;                                                  // 0x006d48f0: addiu $a0, $zero, 0x26
    a1 = 0x64;                                                  // 0x006d48f4: addiu $a1, $zero, 0x64
    a2 = 0x21;                                                  // 0x006d48f8: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d48fc: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d4900: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d4904: move $t0, $zero
    goto label_0x6d4984;                                        // 0x006d4908: b 0x6d4984
    v0 = fp;                                                    // 0x006d490c: move $v0, $fp
label_0x6d4910:
    a1 = 0x64;                                                  // 0x006d4910: addiu $a1, $zero, 0x64
    a2 = 0x21;                                                  // 0x006d4914: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d4918: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d491c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d4920: move $t0, $zero
    func_006e0178();  // 6e0178                                 // 0x006d4924: jal 0x6e0178
    a0 = s0;                                                    // 0x006d4928: move $a0, $s0
    goto label_0x6d4984;                                        // 0x006d492c: b 0x6d4984
    v0 = fp;                                                    // 0x006d4930: move $v0, $fp
label_0x6d4934:
    *(uint32_t*)((s0) + 8) = s4;                                // 0x006d4934: sw $s4, 8($s0)
    *(uint32_t*)((s0) + 0xc) = s5;                              // 0x006d4938: sw $s5, 0xc($s0)
    *(uint32_t*)((s0) + 0x14) = s6;                             // 0x006d493c: sw $s6, 0x14($s0)
    goto label_0x6d4958;                                        // 0x006d4940: b 0x6d4958
    *(uint32_t*)((s0) + 0x10) = s7;                             // 0x006d4944: sw $s7, 0x10($s0)
label_0x6d4948:
    func_006f91e8();  // 6f91e8                                 // 0x006d4948: jal 0x6f91e8
    a1 = 0;                                                     // 0x006d494c: move $a1, $zero
    if (v0 == 0) goto label_0x6d4910;                           // 0x006d4950: beqz $v0, 0x6d4910
    a0 = 0x26;                                                  // 0x006d4954: addiu $a0, $zero, 0x26
label_0x6d4958:
    v1 = *(int32_t*)(s1);                                       // 0x006d4958: lw $v1, 0($s1)
    v0 = *(int32_t*)(v1);                                       // 0x006d495c: lw $v0, 0($v1)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x006d4960: slt $v0, $s2, $v0
    if (v0 == 0) goto label_0x6d4948;                           // 0x006d4964: beqz $v0, 0x6d4948
    a0 = v1;                                                    // 0x006d4968: move $a0, $v1
    v1 = *(int32_t*)((v1) + 4);                                 // 0x006d496c: lw $v1, 4($v1)
    v0 = s2 << 2;                                               // 0x006d4970: sll $v0, $s2, 2
    fp = s2;                                                    // 0x006d4974: move $fp, $s2
    v0 = v0 + v1;                                               // 0x006d4978: addu $v0, $v0, $v1
    *(uint32_t*)(v0) = s0;                                      // 0x006d497c: sw $s0, 0($v0)
    v0 = fp;                                                    // 0x006d4980: move $v0, $fp
label_0x6d4984:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006d4984: ld $ra, 0x90($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006d4988: ld $fp, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006d498c: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006d4990: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d4994: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d4998: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d499c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d49a0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d49a4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d49a8: ld $s0, 0($sp)
    return;                                                     // 0x006d49ac: jr $ra
    sp = sp + 0xa0;                                             // 0x006d49b0: addiu $sp, $sp, 0xa0
}