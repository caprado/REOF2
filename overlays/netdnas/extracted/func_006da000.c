void func_006da000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006da000: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006da004: sd $s4, 0x70($sp)
    *(uint64_t*)((sp) + 0x80) = s5;                             // 0x006da008: sd $s5, 0x80($sp)
    s4 = a2;                                                    // 0x006da00c: move $s4, $a2
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006da010: sd $s3, 0x60($sp)
    s5 = a1;                                                    // 0x006da014: move $s5, $a1
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006da018: sd $s2, 0x50($sp)
    s3 = a3;                                                    // 0x006da01c: move $s3, $a3
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006da020: sd $s1, 0x40($sp)
    s2 = 0;                                                     // 0x006da024: move $s2, $zero
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006da028: sd $s0, 0x30($sp)
    s1 = a0;                                                    // 0x006da02c: move $s1, $a0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006da030: sd $ra, 0x90($sp)
    func_006d4458();  // 6d4458                                 // 0x006da034: jal 0x6d4458
    *(uint32_t*)(s4) = 0;                                       // 0x006da038: sw $zero, 0($s4)
    s0 = v0;                                                    // 0x006da03c: move $s0, $v0
    if (s0 == 0) goto label_0x6da134;                           // 0x006da040: beqz $s0, 0x6da134
    v0 = 0;                                                     // 0x006da044: move $v0, $zero
    a0 = s0;                                                    // 0x006da048: move $a0, $s0
    func_006d4518();  // 6d4518                                 // 0x006da04c: jal 0x6d4518
    a1 = s1;                                                    // 0x006da050: move $a1, $s1
    a0 = s0;                                                    // 0x006da054: move $a0, $s0
    a1 = sp;                                                    // 0x006da058: move $a1, $sp
    func_006d1b80();  // 6d1b80                                 // 0x006da05c: jal 0x6d1b80
    a2 = sp + 0x20;                                             // 0x006da060: addiu $a2, $sp, 0x20
    a1 = *(int32_t*)(s1);                                       // 0x006da064: lw $a1, 0($s1)
    v0 = *(int32_t*)((a1) + 0x20);                              // 0x006da068: lw $v0, 0x20($a1)
    if (v0 == 0) goto label_0x6da0a8;                           // 0x006da06c: beqz $v0, 0x6da0a8
    v1 = 0;                                                     // 0x006da070: move $v1, $zero
    goto label_0x6da09c;                                        // 0x006da074: b 0x6da09c
    a0 = *(int32_t*)(s3);                                       // 0x006da078: lw $a0, 0($s3)
    /* nop */                                                   // 0x006da07c: nop 
label_0x6da080:
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x006da080: slti $v0, $v1, 4
    if (v0 == 0) goto label_0x6da0a8;                           // 0x006da084: beqz $v0, 0x6da0a8
    v0 = v1 << 2;                                               // 0x006da088: sll $v0, $v1, 2
    v0 = a1 + v0;                                               // 0x006da08c: addu $v0, $a1, $v0
    v0 = *(int32_t*)((v0) + 0x20);                              // 0x006da090: lw $v0, 0x20($v0)
    if (v0 == 0) goto label_0x6da0a8;                           // 0x006da094: beqz $v0, 0x6da0a8
    /* nop */                                                   // 0x006da098: nop 
label_0x6da09c:
    if (a0 != v0) { v1 = v1 + 1; goto label_0x6da080; }         // 0x006da09c: bnel $a0, $v0, 0x6da080
    /* (delay slot executed only when the branch above is taken) */  // 0x006da0a0: addiu $v1, $v1, 1
    s2 = 1;                                                     // 0x006da0a4: addiu $s2, $zero, 1
label_0x6da0a8:
    if (s2 != 0) { v0 = *(int32_t*)((a1) + 0x18); goto label_0x6da0d0; }  // 0x006da0a8: bnezl $s2, 0x6da0d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006da0ac: lw $v0, 0x18($a1)
    a0 = 6;                                                     // 0x006da0b0: addiu $a0, $zero, 6
    a1 = 0x7a;                                                  // 0x006da0b4: addiu $a1, $zero, 0x7a
    a2 = 0x7a;                                                  // 0x006da0b8: addiu $a2, $zero, 0x7a
    a3 = 0;                                                     // 0x006da0bc: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006da0c0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006da0c4: move $t0, $zero
    goto label_0x6da120;                                        // 0x006da0c8: b 0x6da120
    /* nop */                                                   // 0x006da0cc: nop 
label_0x6da0d0:
    if (v0 == 0) goto label_0x6da10c;                           // 0x006da0d0: beqz $v0, 0x6da10c
    a0 = 6;                                                     // 0x006da0d4: addiu $a0, $zero, 6
    func_006d44d0();  // 6d44d0                                 // 0x006da0d8: jal 0x6d44d0
    a0 = s0;                                                    // 0x006da0dc: move $a0, $s0
    v1 = *(int32_t*)(s1);                                       // 0x006da0e0: lw $v1, 0($s1)
    a3 = s5;                                                    // 0x006da0e4: move $a3, $s5
    t1 = *(int32_t*)((s3) + 0xc);                               // 0x006da0e8: lw $t1, 0xc($s3)
    t0 = s4;                                                    // 0x006da0ec: move $t0, $s4
    a0 = *(int32_t*)(v1);                                       // 0x006da0f0: lw $a0, 0($v1)
    a1 = sp;                                                    // 0x006da0f4: move $a1, $sp
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x006da0f8: lw $v0, 0x18($v1)
    /* call function at address in v0 */                        // 0x006da0fc: jalr $v0
    a2 = *(int32_t*)((sp) + 0x20);                              // 0x006da100: lw $a2, 0x20($sp)
    goto label_0x6da138;                                        // 0x006da104: b 0x6da138
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006da108: ld $ra, 0x90($sp)
label_0x6da10c:
    a1 = 0x7a;                                                  // 0x006da10c: addiu $a1, $zero, 0x7a
    a2 = 0x76;                                                  // 0x006da110: addiu $a2, $zero, 0x76
    a3 = 0;                                                     // 0x006da114: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006da118: jal 0x6d2f80
    t0 = 0;                                                     // 0x006da11c: move $t0, $zero
label_0x6da120:
    if (s0 == 0) goto label_0x6da134;                           // 0x006da120: beqz $s0, 0x6da134
    v0 = 0;                                                     // 0x006da124: move $v0, $zero
    func_006d44d0();  // 6d44d0                                 // 0x006da128: jal 0x6d44d0
    a0 = s0;                                                    // 0x006da12c: move $a0, $s0
    v0 = 0;                                                     // 0x006da130: move $v0, $zero
label_0x6da134:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006da134: ld $ra, 0x90($sp)
label_0x6da138:
    s5 = *(int64_t*)((sp) + 0x80);                              // 0x006da138: ld $s5, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006da13c: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006da140: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006da144: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006da148: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006da14c: ld $s0, 0x30($sp)
    return;                                                     // 0x006da150: jr $ra
    sp = sp + 0xa0;                                             // 0x006da154: addiu $sp, $sp, 0xa0
}