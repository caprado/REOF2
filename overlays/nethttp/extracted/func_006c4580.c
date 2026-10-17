void func_006c4580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c4580: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c4584: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c4588: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006c458c: move $s1, $a1
    s0 = a0;                                                    // 0x006c4590: move $s0, $a0
    if (s0 != s1) goto label_0x6c45a4;                          // 0x006c4594: bne $s0, $s1, 0x6c45a4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c4598: sd $ra, 0x20($sp)
    goto label_0x6c4614;                                        // 0x006c459c: b 0x6c4614
    v0 = s0;                                                    // 0x006c45a0: move $v0, $s0
label_0x6c45a4:
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006c45a4: lw $a1, 4($s1)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c45a8: lw $v0, 8($s0)
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c45ac: slt $v0, $v0, $a1
    if (v0 == 0) goto label_0x6c45d0;                           // 0x006c45b0: beqz $v0, 0x6c45d0
    /* nop */                                                   // 0x006c45b4: nop 
    func_006c4478();  // 6c4478                                 // 0x006c45b8: jal 0x6c4478
    a0 = s0;                                                    // 0x006c45bc: move $a0, $s0
    if (v0 != 0) { a1 = *(int32_t*)((s1) + 4); goto label_0x6c45e0; }  // 0x006c45c0: bnezl $v0, 0x6c45e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c45c4: lw $a1, 4($s1)
    goto label_0x6c4614;                                        // 0x006c45c8: b 0x6c4614
    v0 = 0;                                                     // 0x006c45cc: move $v0, $zero
label_0x6c45d0:
    if (s0 != 0) goto label_0x6c45e4;                           // 0x006c45d0: bnez $s0, 0x6c45e4
    a2 = a1 << 3;                                               // 0x006c45d4: sll $a2, $a1, 3
    goto label_0x6c4614;                                        // 0x006c45d8: b 0x6c4614
    v0 = 0;                                                     // 0x006c45dc: move $v0, $zero
label_0x6c45e0:
    a2 = a1 << 3;                                               // 0x006c45e0: sll $a2, $a1, 3
label_0x6c45e4:
    a0 = *(int32_t*)(s0);                                       // 0x006c45e4: lw $a0, 0($s0)
    func_00107ab8();  // 107ab8                                 // 0x006c45e8: jal 0x107ab8
    a1 = *(int32_t*)(s1);                                       // 0x006c45ec: lw $a1, 0($s1)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006c45f0: lw $v1, 4($s1)
    if (v1 != 0) goto label_0x6c4608;                           // 0x006c45f4: bnez $v1, 0x6c4608
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006c45f8: sw $v1, 4($s0)
    v0 = *(int32_t*)(s0);                                       // 0x006c45fc: lw $v0, 0($s0)
    if (v0 != 0) { *(uint64_t*)(v0) = 0; goto label_0x6c4608; } // 0x006c4600: bnezl $v0, 0x6c4608
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4604: sd $zero, 0($v0)
label_0x6c4608:
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006c4608: lw $v1, 0xc($s1)
    v0 = s0;                                                    // 0x006c460c: move $v0, $s0
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x006c4610: sw $v1, 0xc($s0)
label_0x6c4614:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c4614: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c4618: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c461c: ld $s0, 0($sp)
    return;                                                     // 0x006c4620: jr $ra
    sp = sp + 0x30;                                             // 0x006c4624: addiu $sp, $sp, 0x30
}