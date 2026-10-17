void func_006d4578() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d4578: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d457c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d4580: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d4584: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006d4588: move $s0, $a0
    v0 = *(int32_t*)(s0);                                       // 0x006d458c: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6d45c8;                           // 0x006d4590: beqz $v0, 0x6d45c8
    s1 = a1;                                                    // 0x006d4594: move $s1, $a1
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d4598: lw $a0, 0xc($s0)
    a1 = 0;                                                     // 0x006d459c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d45a0: jal 0x107c70
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006d45a4: lw $a2, 8($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006d45a8: lw $v1, 8($s0)
    v0 = *(int32_t*)((s1) + 0x38);                              // 0x006d45ac: lw $v0, 0x38($s1)
    if (v1 == v0) goto label_0x6d45c8;                          // 0x006d45b0: beq $v1, $v0, 0x6d45c8
    /* nop */                                                   // 0x006d45b4: nop 
    func_006defa8();  // 6defa8                                 // 0x006d45b8: jal 0x6defa8
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d45bc: lw $a0, 0xc($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006d45c0: sw $zero, 0xc($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006d45c4: sw $zero, 8($s0)
label_0x6d45c8:
    if (s1 == 0) { *(uint32_t*)(s0) = s1; goto label_0x6d461c; }  // 0x006d45c8: beqzl $s1, 0x6d461c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d45cc: sw $s1, 0($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006d45d0: lw $v0, 0xc($s0)
    if (v0 != 0) goto label_0x6d460c;                           // 0x006d45d4: bnez $v0, 0x6d460c
    /* nop */                                                   // 0x006d45d8: nop 
    func_006def58();  // 6def58                                 // 0x006d45dc: jal 0x6def58
    a0 = *(int32_t*)((s1) + 0x38);                              // 0x006d45e0: lw $a0, 0x38($s1)
    if (v0 != 0) goto label_0x6d460c;                           // 0x006d45e4: bnez $v0, 0x6d460c
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006d45e8: sw $v0, 0xc($s0)
    a0 = 6;                                                     // 0x006d45ec: addiu $a0, $zero, 6
    a1 = 0x76;                                                  // 0x006d45f0: addiu $a1, $zero, 0x76
    a2 = 0x21;                                                  // 0x006d45f4: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d45f8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d45fc: jal 0x6d3230
    t0 = 0;                                                     // 0x006d4600: move $t0, $zero
    goto label_0x6d4638;                                        // 0x006d4604: b 0x6d4638
    v0 = 0;                                                     // 0x006d4608: move $v0, $zero
label_0x6d460c:
    if (s1 == 0) goto label_0x6d461c;                           // 0x006d460c: beqz $s1, 0x6d461c
    *(uint32_t*)(s0) = s1;                                      // 0x006d4610: sw $s1, 0($s0)
    v0 = *(int32_t*)((s1) + 0x38);                              // 0x006d4614: lw $v0, 0x38($s1)
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006d4618: sw $v0, 8($s0)
label_0x6d461c:
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006d461c: lw $a2, 8($s0)
    if (a2 <= 0) goto label_0x6d4638;                           // 0x006d4620: blez $a2, 0x6d4638
    v0 = 1;                                                     // 0x006d4624: addiu $v0, $zero, 1
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d4628: lw $a0, 0xc($s0)
    func_00107c70();  // 107c70                                 // 0x006d462c: jal 0x107c70
    a1 = 0;                                                     // 0x006d4630: move $a1, $zero
    v0 = 1;                                                     // 0x006d4634: addiu $v0, $zero, 1
label_0x6d4638:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d4638: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d463c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d4640: ld $s0, 0($sp)
    return;                                                     // 0x006d4644: jr $ra
    sp = sp + 0x30;                                             // 0x006d4648: addiu $sp, $sp, 0x30
}