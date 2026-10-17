void func_006ce478() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006ce478: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ce47c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ce480: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x006ce484: move $s4, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ce488: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006ce48c: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ce490: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006ce494: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006ce498: sd $ra, 0x50($sp)
    s1 = a1;                                                    // 0x006ce49c: move $s1, $a1
    if (s1 == 0) goto label_0x6ce4b4;                           // 0x006ce4a0: beqz $s1, 0x6ce4b4
    *(uint64_t*)(sp) = s0;                                      // 0x006ce4a4: sd $s0, 0($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006ce4a8: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6ce4e8;                           // 0x006ce4ac: bnez $v0, 0x6ce4e8
    s0 = v0;                                                    // 0x006ce4b0: move $s0, $v0
label_0x6ce4b4:
    func_006d9ca8();  // 6d9ca8                                 // 0x006ce4b4: jal 0x6d9ca8
    /* nop */                                                   // 0x006ce4b8: nop 
    s0 = v0;                                                    // 0x006ce4bc: move $s0, $v0
    if (s0 != 0) { *(uint32_t*)((s0) + 4) = s2; goto label_0x6ce4ec; }  // 0x006ce4c0: bnezl $s0, 0x6ce4ec
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce4c4: sw $s2, 4($s0)
    a0 = 0xd;                                                   // 0x006ce4c8: addiu $a0, $zero, 0xd
    a1 = 0x9c;                                                  // 0x006ce4cc: addiu $a1, $zero, 0x9c
    a2 = 0x806;                                                 // 0x006ce4d0: addiu $a2, $zero, 0x806
    a3 = 0;                                                     // 0x006ce4d4: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ce4d8: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ce4dc: move $t0, $zero
    goto label_0x6ce59c;                                        // 0x006ce4e0: b 0x6ce59c
    v0 = 0;                                                     // 0x006ce4e4: move $v0, $zero
label_0x6ce4e8:
    *(uint32_t*)((s0) + 4) = s2;                                // 0x006ce4e8: sw $s2, 4($s0)
label_0x6ce4ec:
    func_006d9e08();  // 6d9e08                                 // 0x006ce4ec: jal 0x6d9e08
    a0 = s2;                                                    // 0x006ce4f0: move $a0, $s2
    v1 = v0;                                                    // 0x006ce4f4: move $v1, $v0
    v0 = 6;                                                     // 0x006ce4f8: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6ce51c;                          // 0x006ce4fc: beq $v1, $v0, 0x6ce51c
    *(uint32_t*)(s0) = v1;                                      // 0x006ce500: sw $v1, 0($s0)
    v0 = 0x74;                                                  // 0x006ce504: addiu $v0, $zero, 0x74
    if (v1 == v0) goto label_0x6ce534;                          // 0x006ce508: beq $v1, $v0, 0x6ce534
    a0 = 0xd;                                                   // 0x006ce50c: addiu $a0, $zero, 0xd
    a1 = 0x9c;                                                  // 0x006ce510: addiu $a1, $zero, 0x9c
    goto label_0x6ce558;                                        // 0x006ce514: b 0x6ce558
    a2 = 0x8f;                                                  // 0x006ce518: addiu $a2, $zero, 0x8f
label_0x6ce51c:
    a1 = s3;                                                    // 0x006ce51c: move $a1, $s3
    a2 = s4;                                                    // 0x006ce520: move $a2, $s4
    func_006e6480();  // 6e6480                                 // 0x006ce524: jal 0x6e6480
    a0 = 0;                                                     // 0x006ce528: move $a0, $zero
    goto label_0x6ce548;                                        // 0x006ce52c: b 0x6ce548
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006ce530: sw $v0, 0xc($s0)
label_0x6ce534:
    a1 = s3;                                                    // 0x006ce534: move $a1, $s3
    a2 = s4;                                                    // 0x006ce538: move $a2, $s4
    func_006ce968();  // 6ce968                                 // 0x006ce53c: jal 0x6ce968
    a0 = 0;                                                     // 0x006ce540: move $a0, $zero
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006ce544: sw $v0, 0xc($s0)
label_0x6ce548:
    if (v0 != 0) goto label_0x6ce56c;                           // 0x006ce548: bnez $v0, 0x6ce56c
    a0 = 0xd;                                                   // 0x006ce54c: addiu $a0, $zero, 0xd
    a1 = 0x9c;                                                  // 0x006ce550: addiu $a1, $zero, 0x9c
    a2 = 0x80d;                                                 // 0x006ce554: addiu $a2, $zero, 0x80d
label_0x6ce558:
    a3 = 0;                                                     // 0x006ce558: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ce55c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ce560: move $t0, $zero
    goto label_0x6ce57c;                                        // 0x006ce564: b 0x6ce57c
    /* nop */                                                   // 0x006ce568: nop 
label_0x6ce56c:
    if (s1 != 0) { *(uint32_t*)(s1) = s0; goto label_0x6ce574; }  // 0x006ce56c: bnezl $s1, 0x6ce574
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce570: sw $s0, 0($s1)
label_0x6ce574:
    goto label_0x6ce59c;                                        // 0x006ce574: b 0x6ce59c
    v0 = s0;                                                    // 0x006ce578: move $v0, $s0
label_0x6ce57c:
    if (s1 == 0) goto label_0x6ce590;                           // 0x006ce57c: beqz $s1, 0x6ce590
    /* nop */                                                   // 0x006ce580: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006ce584: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x6ce59c;                          // 0x006ce588: beq $v0, $s0, 0x6ce59c
    v0 = 0;                                                     // 0x006ce58c: move $v0, $zero
label_0x6ce590:
    func_006d9eb0();  // 6d9eb0                                 // 0x006ce590: jal 0x6d9eb0
    a0 = s0;                                                    // 0x006ce594: move $a0, $s0
    v0 = 0;                                                     // 0x006ce598: move $v0, $zero
label_0x6ce59c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ce59c: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ce5a0: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ce5a4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ce5a8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ce5ac: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ce5b0: ld $s0, 0($sp)
    return;                                                     // 0x006ce5b4: jr $ra
    sp = sp + 0x60;                                             // 0x006ce5b8: addiu $sp, $sp, 0x60
}