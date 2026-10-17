void func_006c4510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c4510: addiu $sp, $sp, -0x50
    a2 = 0x6e << 16;                                            // 0x006c4514: lui $a2, 0x6e
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006c4518: sd $s2, 0x40($sp)
    s2 = a1;                                                    // 0x006c451c: move $s2, $a1
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006c4520: sd $s1, 0x38($sp)
    s1 = a0;                                                    // 0x006c4524: move $s1, $a0
    a1 = sp + 0x20;                                             // 0x006c4528: addiu $a1, $sp, 0x20
    a2 = 0x006da5b8;  // a2 + -0x5a48                           // 0x006c452c: addiu $a2, $a2, -0x5a48
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006c4530: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006c4534: sd $ra, 0x48($sp)
    func_006bca88();  // 6bca88                                 // 0x006c4538: jal 0x6bca88
    a0 = s2;                                                    // 0x006c453c: move $a0, $s2
    a0 = s2;                                                    // 0x006c4540: move $a0, $s2
    a1 = s1;                                                    // 0x006c4544: move $a1, $s1
    if (v0 != 0) goto label_0x6c4608;                           // 0x006c4548: bnez $v0, 0x6c4608
    a2 = 8;                                                     // 0x006c454c: addiu $a2, $zero, 8
    func_006bcd08();  // 6bcd08                                 // 0x006c4550: jal 0x6bcd08
    /* nop */                                                   // 0x006c4554: nop 
    if (v0 == 0) goto label_0x6c4590;                           // 0x006c4558: beqz $v0, 0x6c4590
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006c455c: ld $s0, 0x30($sp)
    goto label_0x6c4610;                                        // 0x006c4560: b 0x6c4610
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006c4564: ld $s1, 0x38($sp)
label_0x6c4568:
    func_006c5050();  // 6c5050                                 // 0x006c4568: jal 0x6c5050
    /* nop */                                                   // 0x006c456c: nop 
    a1 = s1;                                                    // 0x006c4570: move $a1, $s1
    s0 = v0;                                                    // 0x006c4574: move $s0, $v0
    if (s0 != 0) goto label_0x6c45fc;                           // 0x006c4578: bnez $s0, 0x6c45fc
    a0 = s2;                                                    // 0x006c457c: move $a0, $s2
    func_006bcdd8();  // 6bcdd8                                 // 0x006c4580: jal 0x6bcdd8
    a2 = *(int32_t*)((a1) + 4);                                 // 0x006c4584: lw $a2, 4($a1)
    goto label_0x6c45fc;                                        // 0x006c4588: b 0x6c45fc
    s0 = v0;                                                    // 0x006c458c: move $s0, $v0
label_0x6c4590:
    s0 = sp + 0x10;                                             // 0x006c4590: addiu $s0, $sp, 0x10
    a1 = 0;                                                     // 0x006c4594: move $a1, $zero
    a0 = s0;                                                    // 0x006c4598: move $a0, $s0
    a2 = 0xc;                                                   // 0x006c459c: addiu $a2, $zero, 0xc
    s1 = *(int32_t*)(s1);                                       // 0x006c45a0: lw $s1, 0($s1)
    func_006c8d20();  // 6c8d20                                 // 0x006c45a4: jal 0x6c8d20
    *(uint32_t*)(sp) = 0;                                       // 0x006c45a8: sw $zero, 0($sp)
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x006c45ac: lw $v1, 0x20($sp)
    a0 = 0x6e << 16;                                            // 0x006c45b0: lui $a0, 0x6e
    a2 = s0;                                                    // 0x006c45b4: move $a2, $s0
    a1 = 0;                                                     // 0x006c45b8: move $a1, $zero
    v0 = v1 + 8;                                                // 0x006c45bc: addiu $v0, $v1, 8
    a3 = sp;                                                    // 0x006c45c0: move $a3, $sp
    a0 = 0x006da540;  // a0 + -0x5ac0                           // 0x006c45c4: addiu $a0, $a0, -0x5ac0
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x006c45c8: sw $v0, 0x18($sp)
    func_006b7fa8();  // 6b7fa8                                 // 0x006c45cc: jal 0x6b7fa8
    *(uint32_t*)((sp) + 0x14) = v1;                             // 0x006c45d0: sw $v1, 0x14($sp)
    func_006b7d00();  // 6b7d00                                 // 0x006c45d4: jal 0x6b7d00
    a0 = v0;                                                    // 0x006c45d8: move $a0, $v0
    a1 = 0x6e << 16;                                            // 0x006c45dc: lui $a1, 0x6e
    a2 = 0x6e << 16;                                            // 0x006c45e0: lui $a2, 0x6e
    s0 = v0;                                                    // 0x006c45e4: move $s0, $v0
    a1 = 0x006da5b0;  // a1 + -0x5a50                           // 0x006c45e8: addiu $a1, $a1, -0x5a50
    a2 = 0x006d93e8;  // a2 + -0x6c18                           // 0x006c45ec: addiu $a2, $a2, -0x6c18
    a0 = s1;                                                    // 0x006c45f0: move $a0, $s1
    if (s0 == 0) goto label_0x6c4568;                           // 0x006c45f4: beqz $s0, 0x6c4568
    a3 = sp;                                                    // 0x006c45f8: move $a3, $sp
label_0x6c45fc:
    func_006c8e58();  // 6c8e58                                 // 0x006c45fc: jal 0x6c8e58
    a0 = *(int32_t*)(sp);                                       // 0x006c4600: lw $a0, 0($sp)
    v0 = s0;                                                    // 0x006c4604: move $v0, $s0
label_0x6c4608:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006c4608: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006c460c: ld $s1, 0x38($sp)
label_0x6c4610:
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006c4610: ld $s2, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006c4614: ld $ra, 0x48($sp)
    return;                                                     // 0x006c4618: jr $ra
    sp = sp + 0x50;                                             // 0x006c461c: addiu $sp, $sp, 0x50
}