void func_006d42c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d42c8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d42cc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d42d0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d42d4: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006d42d8: move $s0, $a0
    v0 = *(int32_t*)(s0);                                       // 0x006d42dc: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6d4318;                           // 0x006d42e0: beqz $v0, 0x6d4318
    s1 = a1;                                                    // 0x006d42e4: move $s1, $a1
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d42e8: lw $a0, 0xc($s0)
    a1 = 0;                                                     // 0x006d42ec: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d42f0: jal 0x107c70
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006d42f4: lw $a2, 8($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006d42f8: lw $v1, 8($s0)
    v0 = *(int32_t*)((s1) + 0x38);                              // 0x006d42fc: lw $v0, 0x38($s1)
    if (v1 == v0) goto label_0x6d4318;                          // 0x006d4300: beq $v1, $v0, 0x6d4318
    /* nop */                                                   // 0x006d4304: nop 
    func_006e0178();  // 6e0178                                 // 0x006d4308: jal 0x6e0178
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d430c: lw $a0, 0xc($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006d4310: sw $zero, 0xc($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006d4314: sw $zero, 8($s0)
label_0x6d4318:
    if (s1 == 0) { *(uint32_t*)(s0) = s1; goto label_0x6d436c; }  // 0x006d4318: beqzl $s1, 0x6d436c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d431c: sw $s1, 0($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006d4320: lw $v0, 0xc($s0)
    if (v0 != 0) goto label_0x6d435c;                           // 0x006d4324: bnez $v0, 0x6d435c
    /* nop */                                                   // 0x006d4328: nop 
    func_006e0128();  // 6e0128                                 // 0x006d432c: jal 0x6e0128
    a0 = *(int32_t*)((s1) + 0x38);                              // 0x006d4330: lw $a0, 0x38($s1)
    if (v0 != 0) goto label_0x6d435c;                           // 0x006d4334: bnez $v0, 0x6d435c
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006d4338: sw $v0, 0xc($s0)
    a0 = 6;                                                     // 0x006d433c: addiu $a0, $zero, 6
    a1 = 0x76;                                                  // 0x006d4340: addiu $a1, $zero, 0x76
    a2 = 0x21;                                                  // 0x006d4344: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d4348: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d434c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d4350: move $t0, $zero
    goto label_0x6d4388;                                        // 0x006d4354: b 0x6d4388
    v0 = 0;                                                     // 0x006d4358: move $v0, $zero
label_0x6d435c:
    if (s1 == 0) goto label_0x6d436c;                           // 0x006d435c: beqz $s1, 0x6d436c
    *(uint32_t*)(s0) = s1;                                      // 0x006d4360: sw $s1, 0($s0)
    v0 = *(int32_t*)((s1) + 0x38);                              // 0x006d4364: lw $v0, 0x38($s1)
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006d4368: sw $v0, 8($s0)
label_0x6d436c:
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006d436c: lw $a2, 8($s0)
    if (a2 <= 0) goto label_0x6d4388;                           // 0x006d4370: blez $a2, 0x6d4388
    v0 = 1;                                                     // 0x006d4374: addiu $v0, $zero, 1
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d4378: lw $a0, 0xc($s0)
    func_00107c70();  // 107c70                                 // 0x006d437c: jal 0x107c70
    a1 = 0;                                                     // 0x006d4380: move $a1, $zero
    v0 = 1;                                                     // 0x006d4384: addiu $v0, $zero, 1
label_0x6d4388:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d4388: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d438c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d4390: ld $s0, 0($sp)
    return;                                                     // 0x006d4394: jr $ra
    sp = sp + 0x30;                                             // 0x006d4398: addiu $sp, $sp, 0x30
}