void func_005a44a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005a44a0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005a44a4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005a44a8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a44ac: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a44b0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a44b4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a44b8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005a44bc: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x005a44c0: lh $a0, 0xa($a0)
    at = (a0 < 0x64) ? 1 : 0;                                   // 0x005a44c4: slti $at, $a0, 0x64
    if (at == 0) goto label_0x5a4594;                           // 0x005a44c8: beqz $at, 0x5a4594
    s4 = a1;                                                    // 0x005a44cc: move $s4, $a1
    v1 = a0 << 2;                                               // 0x005a44d0: sll $v1, $a0, 2
    v0 = 0x69 << 16;                                            // 0x005a44d4: lui $v0, 0x69
    v1 = v1 + a0;                                               // 0x005a44d8: addu $v1, $v1, $a0
    v0 = 0x00695410;  // v0 + 0x5410                            // 0x005a44dc: addiu $v0, $v0, 0x5410
    v1 = v1 << 3;                                               // 0x005a44e0: sll $v1, $v1, 3
    a2 = 0x28;                                                  // 0x005a44e4: addiu $a2, $zero, 0x28
    func_00107ab8();  // 107ab8                                 // 0x005a44e8: jal 0x107ab8
    a0 = v0 + v1;                                               // 0x005a44ec: addu $a0, $v0, $v1
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005a44f0: lh $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005a44f4: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 0xa) = v1;                              // 0x005a44f8: sh $v1, 0xa($s0)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005a44fc: lh $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x005a4500: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005a4504: sh $v1, 8($s0)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005a4508: lh $v1, 8($s0)
    s3 = v1 + -2;                                               // 0x005a450c: addiu $s3, $v1, -2
    if (s3 < 0) goto label_0x5a4594;                            // 0x005a4510: bltz $s3, 0x5a4594
    a2 = v1 + -1;                                               // 0x005a4514: addiu $a2, $v1, -1
    a1 = 0x69 << 16;                                            // 0x005a4518: lui $a1, 0x69
    v1 = a2 << 2;                                               // 0x005a451c: sll $v1, $a2, 2
    a0 = a2 + -1;                                               // 0x005a4520: addiu $a0, $a2, -1
    a2 = v1 + a2;                                               // 0x005a4524: addu $a2, $v1, $a2
    a1 = 0x00695410;  // a1 + 0x5410                            // 0x005a4528: addiu $a1, $a1, 0x5410
    v1 = a0 << 2;                                               // 0x005a452c: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x005a4530: addu $v1, $v1, $a0
    a0 = a2 << 3;                                               // 0x005a4534: sll $a0, $a2, 3
    v1 = v1 << 3;                                               // 0x005a4538: sll $v1, $v1, 3
    s0 = a1 + a0;                                               // 0x005a453c: addu $s0, $a1, $a0
    s1 = a1 + v1;                                               // 0x005a4540: addu $s1, $a1, $v1
    s2 = s0 + -8;                                               // 0x005a4544: addiu $s2, $s0, -8
label_0x5a4548:
    a0 = *(int32_t*)((s4) + 0x20);                              // 0x005a4548: lw $a0, 0x20($s4)
    v1 = *(int32_t*)(s2);                                       // 0x005a454c: lw $v1, 0($s2)
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x005a4550: sltu $at, $a0, $v1
    if (at == 0) goto label_0x5a4594;                           // 0x005a4554: beqz $at, 0x5a4594
    a0 = sp + 0x60;                                             // 0x005a4558: addiu $a0, $sp, 0x60
    a1 = s1;                                                    // 0x005a455c: move $a1, $s1
    func_00107ab8();  // 107ab8                                 // 0x005a4560: jal 0x107ab8
    a2 = 0x28;                                                  // 0x005a4564: addiu $a2, $zero, 0x28
    a0 = s1;                                                    // 0x005a4568: move $a0, $s1
    a1 = s4;                                                    // 0x005a456c: move $a1, $s4
    func_00107ab8();  // 107ab8                                 // 0x005a4570: jal 0x107ab8
    a2 = 0x28;                                                  // 0x005a4574: addiu $a2, $zero, 0x28
    a0 = s0;                                                    // 0x005a4578: move $a0, $s0
    a1 = sp + 0x60;                                             // 0x005a457c: addiu $a1, $sp, 0x60
    func_00107ab8();  // 107ab8                                 // 0x005a4580: jal 0x107ab8
    a2 = 0x28;                                                  // 0x005a4584: addiu $a2, $zero, 0x28
    s3 = s3 + -1;                                               // 0x005a4588: addiu $s3, $s3, -1
    if (s3 >= 0) goto label_0x5a4548;                           // 0x005a458c: bgez $s3, 0x5a4548
    /* nop */                                                   // 0x005a4590: nop 
label_0x5a4594:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005a4594: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005a4598: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a459c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a45a0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a45a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a45a8: lq $s0, 0($sp)
    return;                                                     // 0x005a45ac: jr $ra
    sp = sp + 0x90;                                             // 0x005a45b0: addiu $sp, $sp, 0x90
}