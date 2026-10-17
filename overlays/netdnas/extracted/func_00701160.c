void func_00701160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00701160: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00701164: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x00701168: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x0070116c: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00701170: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x00701174: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x00701178: sd $s3, 0x40($sp)
    if (s1 != 0) goto label_0x70118c;                           // 0x0070117c: bnez $s1, 0x70118c
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00701180: sd $s0, 0x10($sp)
    goto label_0x701208;                                        // 0x00701184: b 0x701208
    v0 = 0;                                                     // 0x00701188: move $v0, $zero
label_0x70118c:
    a0 = *(int32_t*)(s1);                                       // 0x0070118c: lw $a0, 0($s1)
    func_006bec98();  // 6bec98                                 // 0x00701190: jal 0x6bec98
    a1 = 0;                                                     // 0x00701194: move $a1, $zero
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00701198: lw $a0, 4($s1)
    s0 = v0;                                                    // 0x0070119c: move $s0, $v0
    func_006bec98();  // 6bec98                                 // 0x007011a0: jal 0x6bec98
    a1 = 0;                                                     // 0x007011a4: move $a1, $zero
    s0 = s0 + v0;                                               // 0x007011a8: addu $s0, $s0, $v0
    a0 = 1;                                                     // 0x007011ac: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x007011b0: move $a1, $s0
    func_006bf418();  // 6bf418                                 // 0x007011b4: jal 0x6bf418
    a2 = 0x10;                                                  // 0x007011b8: addiu $a2, $zero, 0x10
    if (s2 == 0) goto label_0x701208;                           // 0x007011bc: beqz $s2, 0x701208
    s3 = v0;                                                    // 0x007011c0: move $s3, $v0
    v0 = *(int32_t*)(s2);                                       // 0x007011c4: lw $v0, 0($s2)
    a2 = s0;                                                    // 0x007011c8: move $a2, $s0
    a0 = sp;                                                    // 0x007011cc: move $a0, $sp
    a1 = 1;                                                     // 0x007011d0: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x007011d4: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x007011d8: addiu $a3, $zero, 0x10
    func_006bf270();  // 6bf270                                 // 0x007011dc: jal 0x6bf270
    t0 = 0;                                                     // 0x007011e0: move $t0, $zero
    a0 = *(int32_t*)(s1);                                       // 0x007011e4: lw $a0, 0($s1)
    func_006bec98();  // 6bec98                                 // 0x007011e8: jal 0x6bec98
    a1 = sp;                                                    // 0x007011ec: move $a1, $sp
    a0 = *(int32_t*)((s1) + 4);                                 // 0x007011f0: lw $a0, 4($s1)
    func_006bec98();  // 6bec98                                 // 0x007011f4: jal 0x6bec98
    a1 = sp;                                                    // 0x007011f8: move $a1, $sp
    v1 = *(int32_t*)(sp);                                       // 0x007011fc: lw $v1, 0($sp)
    v0 = s3;                                                    // 0x00701200: move $v0, $s3
    *(uint32_t*)(s2) = v1;                                      // 0x00701204: sw $v1, 0($s2)
label_0x701208:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00701208: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x0070120c: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00701210: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x00701214: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00701218: ld $s0, 0x10($sp)
    return;                                                     // 0x0070121c: jr $ra
    sp = sp + 0x60;                                             // 0x00701220: addiu $sp, $sp, 0x60
}