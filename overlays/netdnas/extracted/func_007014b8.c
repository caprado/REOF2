void func_007014b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007014b8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x007014bc: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x007014c0: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x007014c4: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x007014c8: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x007014cc: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x007014d0: sd $s3, 0x40($sp)
    if (s1 != 0) goto label_0x7014e4;                           // 0x007014d4: bnez $s1, 0x7014e4
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x007014d8: sd $s0, 0x10($sp)
    goto label_0x70157c;                                        // 0x007014dc: b 0x70157c
    v0 = 0;                                                     // 0x007014e0: move $v0, $zero
label_0x7014e4:
    a0 = *(int32_t*)((s1) + 4);                                 // 0x007014e4: lw $a0, 4($s1)
    func_006fe8b8();  // 6fe8b8                                 // 0x007014e8: jal 0x6fe8b8
    a1 = 0;                                                     // 0x007014ec: move $a1, $zero
    a0 = *(int32_t*)((s1) + 8);                                 // 0x007014f0: lw $a0, 8($s1)
    s0 = v0;                                                    // 0x007014f4: move $s0, $v0
    func_006fe540();  // 6fe540                                 // 0x007014f8: jal 0x6fe540
    a1 = 0;                                                     // 0x007014fc: move $a1, $zero
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x00701500: lw $a0, 0xc($s1)
    s0 = s0 + v0;                                               // 0x00701504: addu $s0, $s0, $v0
    func_006bcdd0();  // 6bcdd0                                 // 0x00701508: jal 0x6bcdd0
    a1 = 0;                                                     // 0x0070150c: move $a1, $zero
    s0 = s0 + v0;                                               // 0x00701510: addu $s0, $s0, $v0
    a0 = 1;                                                     // 0x00701514: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x00701518: move $a1, $s0
    func_006bf418();  // 6bf418                                 // 0x0070151c: jal 0x6bf418
    a2 = 0x10;                                                  // 0x00701520: addiu $a2, $zero, 0x10
    if (s2 == 0) goto label_0x70157c;                           // 0x00701524: beqz $s2, 0x70157c
    s3 = v0;                                                    // 0x00701528: move $s3, $v0
    v0 = *(int32_t*)(s2);                                       // 0x0070152c: lw $v0, 0($s2)
    a2 = s0;                                                    // 0x00701530: move $a2, $s0
    a0 = sp;                                                    // 0x00701534: move $a0, $sp
    a1 = 1;                                                     // 0x00701538: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x0070153c: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x00701540: addiu $a3, $zero, 0x10
    func_006bf270();  // 6bf270                                 // 0x00701544: jal 0x6bf270
    t0 = 0;                                                     // 0x00701548: move $t0, $zero
    a0 = *(int32_t*)((s1) + 4);                                 // 0x0070154c: lw $a0, 4($s1)
    func_006fe8b8();  // 6fe8b8                                 // 0x00701550: jal 0x6fe8b8
    a1 = sp;                                                    // 0x00701554: move $a1, $sp
    a0 = *(int32_t*)((s1) + 8);                                 // 0x00701558: lw $a0, 8($s1)
    func_006fe540();  // 6fe540                                 // 0x0070155c: jal 0x6fe540
    a1 = sp;                                                    // 0x00701560: move $a1, $sp
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x00701564: lw $a0, 0xc($s1)
    func_006bcdd0();  // 6bcdd0                                 // 0x00701568: jal 0x6bcdd0
    a1 = sp;                                                    // 0x0070156c: move $a1, $sp
    v1 = *(int32_t*)(sp);                                       // 0x00701570: lw $v1, 0($sp)
    v0 = s3;                                                    // 0x00701574: move $v0, $s3
    *(uint32_t*)(s2) = v1;                                      // 0x00701578: sw $v1, 0($s2)
label_0x70157c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0070157c: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x00701580: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00701584: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x00701588: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070158c: ld $s0, 0x10($sp)
    return;                                                     // 0x00701590: jr $ra
    sp = sp + 0x60;                                             // 0x00701594: addiu $sp, $sp, 0x60
}